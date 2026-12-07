/*
 * XREFs of HalpAuditQuerySlicAddresses
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     ExAllocatePool2
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpAuditQuerySlicAddresses(PHYSICAL_ADDRESS *a1)
{
  unsigned int v1; // esi
  _DWORD *v3; // rax
  unsigned __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  PHYSICAL_ADDRESS *Pool2; // r13
  unsigned int v10; // ebx
  __int64 v11; // r12
  __int64 v12; // r15
  PHYSICAL_ADDRESS v13; // rbx
  _DWORD *v14; // rax

  v1 = 4096 - (a1->LowPart & 0xFFF);
  if ( v1 < 0x24 )
  {
    v1 = 36;
  }
  while ( 1 )
  {
    v3 = MmMapIoSpaceEx(*a1, v1, 0x204u);
    v4 = (unsigned __int64)v3;
    if ( !v3 )
    {
      return (unsigned int)-1073741823;
    }
    v5 = v3[1];
    if ( v1 >= v5 )
    {
      v6 = (unsigned int)v3[1];
      v7 = 36LL;
      if ( (a1[1].HighPart & 4) != 0 )
      {
        if ( (unsigned int)v6 < 0x24 )
        {
          v7 = v6;
        }
        v8 = (unsigned __int64)(v6 - v7) >> 3;
      }
      else
      {
        if ( (unsigned int)v6 < 0x24 )
        {
          v7 = v6;
        }
        v8 = (unsigned __int64)(v6 - v7) >> 2;
      }
      if ( (_DWORD)v8 )
      {
        Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v8, 'AlaH');
        if ( !Pool2 )
        {
          v10 = -1073741801;
LABEL_27:
          MiUnmapContiguousMemory(v4, v1, 1);
          return v10;
        }
        v11 = 0LL;
        v12 = 0LL;
        do
        {
          if ( (a1[1].HighPart & 4) != 0 )
          {
            v13 = *(PHYSICAL_ADDRESS *)(v4 + 8 * v12 + 36);
          }
          else
          {
            v13.QuadPart = *(unsigned int *)(v4 + 4 * v12 + 36);
          }
          v14 = MmMapIoSpaceEx(v13, 0x24uLL, 0x204u);
          if ( v14 )
          {
            if ( *v14 == 1128877139 )
            {
              Pool2[v11] = v13;
              v11 = (unsigned int)(v11 + 1);
            }
            MiUnmapContiguousMemory((unsigned __int64)v14, 0x24uLL, 1);
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (unsigned int)v12 < (unsigned int)v8 );
        a1[3].QuadPart = (LONGLONG)Pool2;
        a1[2].LowPart = v11;
      }
      v10 = 0;
      goto LABEL_27;
    }
    MiUnmapContiguousMemory((unsigned __int64)v3, v1, 1);
    v1 = v5;
  }
}

/*
 * XREFs of HalpMcaExtendedLogInitialize
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     HalpMcaExtendedLogGetL1DirectoryBase
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 HalpMcaExtendedLogInitialize()
{
  PHYSICAL_ADDRESS v0; // rbx
  unsigned __int64 v1; // rsi
  PVOID v2; // rax
  unsigned __int64 v3; // rdi
  unsigned int v4; // ebx
  SIZE_T v5; // rbp
  PHYSICAL_ADDRESS *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+50h] [rbp+8h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  if ( HalpMcaExtendedLogGetL1DirectoryBase(&PhysicalAddress) < 0 || (v0 = PhysicalAddress, !PhysicalAddress.QuadPart) )
  {
    v4 = -1073741637;
    goto LABEL_18;
  }
  v1 = 4096LL;
  v2 = MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 0x204u);
  v3 = (unsigned __int64)v2;
  if ( v2 )
  {
    if ( *(_DWORD *)v2 != 256 )
    {
      goto LABEL_6;
    }
    if ( *((_DWORD *)v2 + 1) != 64 )
    {
      goto LABEL_6;
    }
    v5 = *((_QWORD *)v2 + 1);
    if ( v5 <= 0x40 )
    {
      goto LABEL_6;
    }
    MiUnmapContiguousMemory((unsigned __int64)v2, 0x1000uLL, 1);
    v6 = (PHYSICAL_ADDRESS *)MmMapIoSpaceEx(v0, v5, 0x204u);
    v3 = (unsigned __int64)v6;
    if ( !v6 )
    {
      goto LABEL_4;
    }
    qword_140E3EE70 = (__int64)v6;
    v1 = v5;
    dword_140E3EE80 = v6[6].LowPart;
    qword_140E3EE78 = (v6[1].QuadPart - (unsigned __int64)(unsigned int)v6->HighPart) >> 3;
    if ( qword_140E3EE78 >= (unsigned __int64)(unsigned int)dword_140E3EE80 )
    {
      qword_140E3EE90 = (__int64)MmMapIoSpaceEx(v6[2], v6[3].QuadPart, 0x204u);
      if ( qword_140E3EE90 )
      {
        qword_140E3EE88 = *(_QWORD *)(v3 + 16);
        qword_140E3EE98 = *(_QWORD *)(v3 + 24);
        *(_DWORD *)(v3 + 32) |= 1u;
        return 0;
      }
      v4 = -1073741670;
    }
    else
    {
LABEL_6:
      v4 = -1073741637;
    }
    HalpMcaExtendedLoggingSupported = 0;
    if ( qword_140E3EE90 )
    {
      MiUnmapContiguousMemory(qword_140E3EE90, *(_QWORD *)(v3 + 24), 1);
    }
    MiUnmapContiguousMemory(v3, v1, 1);
    goto LABEL_19;
  }
LABEL_4:
  v4 = -1073741670;
LABEL_18:
  HalpMcaExtendedLoggingSupported = 0;
LABEL_19:
  v7 = 48LL;
  v8 = &qword_140E3EE70;
  do
  {
    *(_BYTE *)v8 = 0;
    v8 = (__int64 *)((char *)v8 + 1);
    --v7;
  }
  while ( v7 );
  return v4;
}

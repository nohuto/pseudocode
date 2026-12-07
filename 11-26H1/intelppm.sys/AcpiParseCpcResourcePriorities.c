/*
 * XREFs of AcpiParseCpcResourcePriorities
 * Callers:
 *     <none>
 * Callees:
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall AcpiParseCpcResourcePriorities(__int64 a1, PVOID **a2, unsigned int a3)
{
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // ebp
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r8d
  _DWORD *Pool2; // rax
  PVOID *v13; // r14
  unsigned int v14; // esi
  _WORD *v15; // rbx
  __int64 v16; // rax
  USHORT v18; // r9
  unsigned int i; // ebx
  PVOID v20; // rcx

  if ( a3 >= 8 )
  {
    v5 = 0;
    *a2 = 0LL;
    v6 = *(unsigned __int16 *)(a1 + 2);
    if ( (unsigned __int16)v6 >= 4u )
    {
      v7 = 0;
      v8 = a1 + v6 + 4;
      v9 = a1 + 4;
      if ( v9 < v8 )
      {
        do
        {
          v10 = *(unsigned __int16 *)(v9 + 2);
          v11 = v7;
          if ( (unsigned __int16)v10 < 4u )
          {
            v10 = 4LL;
          }
          v9 += v10 + 4;
          ++v7;
        }
        while ( v9 < v8 );
        if ( v7 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (int)(104 * v11 + 112), (ULONG)1919119952);
          v13 = (PVOID *)Pool2;
          if ( Pool2 )
          {
            v14 = 0;
            *Pool2 = v7;
            v15 = (_WORD *)(a1 + 4);
            while ( *v15 == 3 )
            {
              v5 = AcpiParseCpcResourcePriorityRegisterDescriptor((__int64)v15, &v13[13 * v14 + 1]);
              if ( v5 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_24;
                }
                v18 = 85;
                goto LABEL_23;
              }
              v16 = (unsigned __int16)v15[1];
              ++v14;
              if ( (unsigned __int16)v16 < 4u )
              {
                v16 = 4LL;
              }
              v15 = (_WORD *)((char *)v15 + v16 + 4);
              if ( v14 >= v7 )
              {
                *a2 = v13;
                return (unsigned int)v5;
              }
            }
            v5 = -1072431096;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_24;
            }
            v18 = 84;
LABEL_23:
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              v18,
              (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
              v14);
LABEL_24:
            for ( i = 0; i < v14; ++i )
            {
              v20 = v13[13 * i + 1];
              if ( v20 )
              {
                ExFreePoolWithTag(v20, (ULONG)1919119952);
              }
            }
            ExFreePoolWithTag(v13, (ULONG)1919119952);
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}

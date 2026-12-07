/*
 * XREFs of RtlpModuleEnumeratorCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtLockVirtualMemory
 */

void __fastcall RtlpModuleEnumeratorCallback(
        PCLDR_DATA_TABLE_ENTRY DataTableEntry,
        PVOID Context,
        BOOLEAN *StopEnumeration)
{
  int *DllBase; // rcx
  __int64 v6; // rax
  __int16 v7; // dx
  unsigned int v8; // r11d
  unsigned int *v9; // rdx
  unsigned int i; // r8d
  char *v11; // r10
  unsigned int *v12; // rax
  unsigned __int64 v13; // r9

  DllBase = (int *)DataTableEntry->DllBase;
  if ( *(_WORD *)DllBase == 23117 )
  {
    v6 = DllBase[15];
    if ( *(int *)((char *)DllBase + v6) == 17744 )
    {
      v7 = *(_WORD *)((char *)DllBase + v6 + 20);
      if ( v7 )
      {
        v8 = *(unsigned __int16 *)((char *)DllBase + v6 + 6);
        if ( (_WORD)v8 )
        {
          if ( v7 == 240 )
          {
            v9 = (unsigned int *)((char *)DllBase + v6 + 264);
            for ( i = 0; i < v8; ++i )
            {
              v11 = (char *)DllBase + v9[3];
              v12 = v9 + 2;
              if ( !v9[2] )
              {
                v12 = v9 + 4;
              }
              if ( *(_QWORD *)Context >= (unsigned __int64)v11 )
              {
                v13 = (unsigned __int64)&v11[*v12 + 4095] & 0xFFFFFFFFFFFFF000uLL;
                if ( *(_QWORD *)Context < v13 )
                {
                  *((_QWORD *)Context + 2) = v11;
                  *((_QWORD *)Context + 3) = v13 - (_QWORD)v11;
                  *((_DWORD *)Context + 2) = NtLockVirtualMemory(
                                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                               (PVOID *)Context + 2,
                                               (PSIZE_T)Context + 3,
                                               1u);
                  *StopEnumeration = 1;
                  return;
                }
              }
              v9 += 10;
            }
          }
        }
      }
    }
  }
}

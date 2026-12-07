/*
 * XREFs of DrvDbUnloadDatabaseNode
 * Callers:
 *     DrvDbDestroyDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ZwClose
 */

__int64 __fastcall DrvDbUnloadDatabaseNode(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // eax
  NTSTATUS v6; // ebx
  unsigned int v7; // eax
  __int64 v9; // rbp
  void *v10; // rcx

  v2 = *(_QWORD *)(a2 + 80);
  if ( v2 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a2 + 24), 2LL);
    v6 = v5;
    if ( v5 == -1073741822 )
    {
      v2 = 0LL;
    }
    else if ( v5 < 0 )
    {
LABEL_6:
      v7 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a2 + 24), 2LL);
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741822 && !v6 )
      {
        return v7;
      }
      return (unsigned int)v6;
    }
  }
  v6 = 0;
  if ( *(_QWORD *)(a2 + 96) )
  {
    if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(a2 + 8 * v9 + 104);
        if ( v10 )
        {
          v6 = ZwClose(v10);
          if ( v6 < 0 )
          {
            goto LABEL_5;
          }
          *(_QWORD *)(a2 + 8 * v9 + 104) = 0LL;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < 6 );
    }
    v6 = ZwClose(*(HANDLE *)(a2 + 96));
    if ( v6 >= 0 )
    {
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
LABEL_5:
  if ( v2 )
  {
    goto LABEL_6;
  }
  return (unsigned int)v6;
}

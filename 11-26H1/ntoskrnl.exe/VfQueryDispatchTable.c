/*
 * XREFs of VfQueryDispatchTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void *__fastcall VfQueryDispatchTable(int a1, unsigned int a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *v10; // rax

  if ( !(_QWORD)ViVerifierDriverAddedThunkListHead && !VfClearanceFlag )
  {
    return 0LL;
  }
  v4 = 0LL;
  if ( !a1 )
  {
    v10 = &VfWdmDispatchTable;
    if ( a2 > dword_140E01F44 )
    {
      return 0LL;
    }
    return v10;
  }
  v5 = a1 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      if ( a2 <= dword_140E01F24 )
      {
        return &VfXdvDispatchTable;
      }
      return (void *)v4;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 && a2 <= dword_140E01EEC )
          {
            return &VfDomainDispatchTable;
          }
        }
        else if ( a2 <= dword_140E01F04 )
        {
          return &VfBiosDispatchTable;
        }
      }
      else if ( a2 <= dword_140E01F14 )
      {
        return &DifIovDispatchTable;
      }
      return (void *)v4;
    }
    if ( ViFnXdvQueryDispatchTable )
    {
      return (void *)guard_dispatch_icall_no_overrides(4LL, a2);
    }
  }
  else if ( ViFnXdvQueryDispatchTable )
  {
    return (void *)guard_dispatch_icall_no_overrides(2LL, a2);
  }
  return (void *)v4;
}

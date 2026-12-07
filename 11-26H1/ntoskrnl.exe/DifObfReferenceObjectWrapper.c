/*
 * XREFs of DifObfReferenceObjectWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ObfReferenceObjectWithTag
 */

LONG_PTR __fastcall DifObfReferenceObjectWrapper(PVOID Object)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v3; // rsi
  int v5; // eax
  BOOLEAN v6; // di
  __int128 *i; // rbx
  BOOLEAN v8; // di
  _QWORD **v9; // rsi
  _QWORD *j; // rbx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  LONG_PTR v12; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v11 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(196);
  v3 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v5 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v5 & 0x18) != 0 )
    {
      *(_QWORD *)&v11 = retaddr;
    }
    else if ( (v5 & 4) != 0 )
    {
      *(_QWORD *)&v11 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v11 + 1) = Object;
    if ( !VfDifRunningWithoutReboot && (v6 = 0, (VfOptionFlags & 0x800) == 0)
      || (v6 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v3 + 4); i != v3 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v6 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  v12 = ObfReferenceObjectWithTag(Object, 'tlfD');
  if ( v3 )
  {
    if ( !VfDifRunningWithoutReboot && (v8 = 0, (VfOptionFlags & 0x800) == 0)
      || (v8 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v9 = (_QWORD **)(v3 + 3);
      for ( j = *v9; j != v9; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v11);
        }
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v12;
}

/*
 * XREFs of DifExEnterPriorityRegionAndAcquireResourceSharedWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExReleaseRundownProtection_0
 */

PVOID __fastcall DifExEnterPriorityRegionAndAcquireResourceSharedWrapper(ULONG_PTR BugCheckParameter2)
{
  __int128 *APIThunkContextById; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _SINGLE_LIST_ENTRY *v5; // r9
  __int128 *v6; // rsi
  int v7; // eax
  BOOLEAN v8; // di
  __int128 *i; // rbx
  BOOLEAN v10; // di
  _QWORD **v11; // rsi
  _QWORD *j; // rbx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  PVOID v15; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(401);
  v6 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v7 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v7 & 0x18) != 0 )
    {
      *(_QWORD *)&v14 = retaddr;
    }
    else if ( (v7 & 4) != 0 )
    {
      *(_QWORD *)&v14 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v14 + 1) = BugCheckParameter2;
    if ( !VfDifRunningWithoutReboot && (v8 = 0, (VfOptionFlags & 0x800) == 0)
      || (v8 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v6 + 4); i != v6 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v14);
        }
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  v15 = ExEnterPriorityRegionAndAcquireResourceShared(BugCheckParameter2, v3, v4, v5);
  if ( v6 )
  {
    if ( !VfDifRunningWithoutReboot && (v10 = 0, (VfOptionFlags & 0x800) == 0)
      || (v10 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v11 = (_QWORD **)(v6 + 3);
      for ( j = *v11; j != v11; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v14);
        }
      }
      if ( v10 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v15;
}

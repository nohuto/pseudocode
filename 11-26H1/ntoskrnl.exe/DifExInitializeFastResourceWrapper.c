/*
 * XREFs of DifExInitializeFastResourceWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExInitializeFastResource2
 *     ExReleaseRundownProtection_0
 */

void __fastcall DifExInitializeFastResourceWrapper(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  unsigned int v3; // r14d
  __int128 *APIThunkContextById; // rax
  __int128 *v5; // rsi
  int v6; // eax
  BOOLEAN v7; // bp
  __int128 *i; // rbx
  BOOLEAN v9; // di
  _QWORD **v10; // rsi
  _QWORD *j; // rbx
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR v13; // [rsp+30h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v3 = BugCheckParameter3;
  v12 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(445);
  v5 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v6 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v6 & 0x18) != 0 )
    {
      *(_QWORD *)&v12 = retaddr;
    }
    else if ( (v6 & 4) != 0 )
    {
      *(_QWORD *)&v12 = DifGetReturnAddressForWrappers();
    }
    v13 = BugCheckParameter2;
    DWORD2(v12) = v3;
    if ( !VfDifRunningWithoutReboot && (v7 = 0, (VfOptionFlags & 0x800) == 0)
      || (v7 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v5 + 4); i != v5 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v12);
        }
      }
      if ( v7 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  ExInitializeFastResource2(BugCheckParameter2, v3, -1);
  if ( v5 )
  {
    if ( !VfDifRunningWithoutReboot && (v9 = 0, (VfOptionFlags & 0x800) == 0)
      || (v9 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v10 = (_QWORD **)(v5 + 3);
      for ( j = *v10; j != v10; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v12);
        }
      }
      if ( v9 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}

/*
 * XREFs of DifExDeleteFastResourceWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExpIsFastResourceOwned
 *     ExReleaseRundownProtection_0
 */

void __fastcall DifExDeleteFastResourceWrapper(ULONG_PTR BugCheckParameter2)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v3; // rsi
  int v4; // eax
  BOOLEAN v5; // bp
  __int128 *i; // rdi
  unsigned __int8 CurrentIrql; // al
  BOOLEAN v8; // di
  _QWORD **v9; // rsi
  _QWORD *j; // rbx
  _OWORD v11[3]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v11[0] = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(448);
  v3 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      *(_QWORD *)&v11[0] = retaddr;
    }
    else if ( (v4 & 4) != 0 )
    {
      *(_QWORD *)&v11[0] = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v11[0] + 1) = BugCheckParameter2;
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v3 + 4); i != v3 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v11);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( ExpIsFastResourceOwned((__int64 *)BugCheckParameter2) )
  {
    KeBugCheckEx(0x1C6u, 4uLL, BugCheckParameter2, 0LL, 0LL);
  }
  *(_WORD *)(BugCheckParameter2 + 26) &= 0xFFBEu;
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
          guard_dispatch_icall_no_overrides((__int64)v11);
        }
      }
      if ( v8 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}

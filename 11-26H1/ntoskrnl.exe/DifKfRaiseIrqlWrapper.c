/*
 * XREFs of DifKfRaiseIrqlWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall DifKfRaiseIrqlWrapper(unsigned __int8 a1)
{
  unsigned __int64 v1; // rdi
  __int128 *APIThunkContextById; // rax
  int v3; // edx
  __int128 *v4; // rsi
  int v5; // eax
  BOOLEAN v6; // bp
  __int128 *i; // rbx
  unsigned __int8 CurrentIrql; // r11
  BOOLEAN v9; // di
  _QWORD **v10; // rsi
  _QWORD *j; // rbx
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v1 = a1;
  v13[0] = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(239);
  v4 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v5 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v5 & 0x18) != 0 )
    {
      *(_QWORD *)&v13[0] = retaddr;
    }
    else if ( (v5 & 4) != 0 )
    {
      *(_QWORD *)&v13[0] = DifGetReturnAddressForWrappers();
    }
    BYTE8(v13[0]) = v1;
    if ( !VfDifRunningWithoutReboot && (v6 = 0, (VfOptionFlags & 0x800) == 0)
      || (v6 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v4 + 4); i != v4 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v13);
        }
      }
      if ( v6 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)v1 )
  {
    __writecr8(v1);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = v1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  BYTE9(v13[0]) = CurrentIrql;
  if ( v4 )
  {
    if ( !VfDifRunningWithoutReboot && (v9 = 0, (VfOptionFlags & 0x800) == 0)
      || (v9 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v10 = (_QWORD **)(v4 + 3);
      for ( j = *v10; j != v10; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v13);
        }
      }
      if ( v9 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return BYTE9(v13[0]);
}

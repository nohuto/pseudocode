/*
 * XREFs of DifExRaiseStatusWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     RtlRaiseStatus
 */

void __fastcall __noreturn DifExRaiseStatusWrapper(NTSTATUS Status)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v3; // rbx
  int v4; // edx
  BOOLEAN v5; // di
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(391);
  v3 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v4 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v4 & 0x18) != 0 )
    {
      *(_QWORD *)&v8 = retaddr;
    }
    else if ( (v4 & 4) != 0 )
    {
      *(_QWORD *)&v8 = DifGetReturnAddressForWrappers();
    }
    DWORD2(v8) = Status;
    if ( !VfDifRunningWithoutReboot && (v5 = 0, (VfOptionFlags & 0x800) == 0)
      || (v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v6 = v3 + 2;
      for ( i = (_QWORD *)*((_QWORD *)v3 + 4); i != v6; i = (_QWORD *)*i )
      {
        if ( i != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v8);
        }
      }
      if ( v5 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  RtlRaiseStatus(Status);
}

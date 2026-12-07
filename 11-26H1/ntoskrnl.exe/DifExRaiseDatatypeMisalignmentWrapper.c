/*
 * XREFs of DifExRaiseDatatypeMisalignmentWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 */

void __noreturn DifExRaiseDatatypeMisalignmentWrapper()
{
  __int128 *APIThunkContextById; // rax
  __int128 *v1; // rbx
  int v2; // eax
  PVOID v3; // rax
  BOOLEAN v4; // di
  _QWORD *v5; // rsi
  _QWORD *i; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PVOID v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(392);
  v1 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v2 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v2 & 0x18) != 0 )
    {
      v3 = retaddr;
    }
    else
    {
      v3 = (v2 & 4) != 0 ? DifGetReturnAddressForWrappers() : 0LL;
    }
    if ( (v8 = v3, !VfDifRunningWithoutReboot) && (v4 = 0, (VfOptionFlags & 0x800) == 0)
      || (v4 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v5 = v1 + 2;
      for ( i = (_QWORD *)*((_QWORD *)v1 + 4); i != v5; i = (_QWORD *)*i )
      {
        if ( i != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v8);
        }
      }
      if ( v4 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  ExRaiseDatatypeMisalignment();
}

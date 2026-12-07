/*
 * XREFs of PipSetGuestAssignedProperty
 * Callers:
 *     PiUpdateGuestAssignedState
 *     PnpDeleteLockedDeviceNodes
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PipSetGuestAssignedProperty(__int64 a1, char a2)
{
  bool v2; // zf
  const wchar_t *v3; // rdx
  char v5; // [rsp+68h] [rbp+10h] BYREF

  v2 = a2 == 0;
  v3 = *(const wchar_t **)(a1 + 48);
  if ( v2 )
  {
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v3,
      1u,
      0LL,
      0LL,
      (__int64)&DEVPKEY_Device_AssignedToGuest,
      0,
      0LL,
      0,
      0);
    return 0LL;
  }
  else
  {
    v5 = -1;
    return PnpSetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             v3,
             1u,
             0LL,
             0LL,
             (__int64)&DEVPKEY_Device_AssignedToGuest,
             17,
             (__int64)&v5,
             1u,
             0);
  }
}

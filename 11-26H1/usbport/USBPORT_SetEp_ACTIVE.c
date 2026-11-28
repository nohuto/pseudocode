/*
 * XREFs of USBPORT_SetEp_ACTIVE @ 0x18002D320
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_SetEndpointState @ 0x1800237F0 (MPf_SetEndpointState.c)
 */

__int64 __fastcall USBPORT_SetEp_ACTIVE(__int64 a1, _DWORD *a2)
{
  int *v4; // rbx
  __int64 result; // rax

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  result = (unsigned int)a2[24];
  if ( a2[19] == 2 )
  {
    if ( (a2[8] & 2) == 0 )
      MPf_SetEndpointState((__int64)v4, (__int64)a2, 3u);
    result = 4LL;
    a2[20] = 3;
    a2[24] = 4;
    a2[19] = 3;
  }
  return result;
}

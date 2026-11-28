/*
 * XREFs of USBPORT_SetEp_REMOVE @ 0x180023684
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_iEndpointInsertStateList @ 0x18001DD24 (USBPORT_iEndpointInsertStateList.c)
 *     MPf_SetEndpointState @ 0x1800237F0 (MPf_SetEndpointState.c)
 *     MPf_InterruptNextSOF @ 0x18002389C (MPf_InterruptNextSOF.c)
 *     USBPORT_SignalEpStateEvent @ 0x180027B98 (USBPORT_SignalEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_REMOVE(__int64 a1, ULONG_PTR a2)
{
  int *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v11; // edx

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( a2 != -128LL )
    KeResetEvent((PRKEVENT)(a2 + 128));
  v5 = *(unsigned int *)(a2 + 76);
  v6 = *(_DWORD *)(a2 + 96);
  if ( !(_DWORD)v5 )
    goto LABEL_13;
  v7 = v5 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v5 = (unsigned int)(v9 - 1);
        if ( (unsigned int)v5 >= 2 )
          return v6;
LABEL_13:
        USBPORT_SignalEpStateEvent(v5, a2, 4LL);
        return v6;
      }
    }
  }
  v6 = 2;
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 16);
    v6 = 7;
    *(_DWORD *)(a2 + 96) = 7;
    *(_DWORD *)(a2 + 80) = 4;
    *(_DWORD *)(a2 + 76) = 4;
    USBPORT_AssertSig(a2, v11, 0x50456368u);
    if ( a2 != -128LL )
      KeSetEvent((PRKEVENT)(a2 + 128), 0, 0);
  }
  else
  {
    MPf_SetEndpointState(v4, a2, 4LL);
    *(_DWORD *)(a2 + 84) = MPf_Get32BitFrameNumber((__int64)v4);
    *(_DWORD *)(a2 + 76) = 0;
    *(_DWORD *)(a2 + 80) = 4;
    USBPORT_iEndpointInsertStateList(a1, a2);
    MPf_InterruptNextSOF(v4);
    *(_DWORD *)(a2 + 96) = 2;
  }
  return v6;
}

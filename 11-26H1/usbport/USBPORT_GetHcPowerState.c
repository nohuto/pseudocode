/*
 * XREFs of USBPORT_GetHcPowerState @ 0x180036F90
 * Callers:
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x180036464 (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_MapPowerStateInformation @ 0x180041000 (USBPORT_MapPowerStateInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetHcPowerState(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r10
  unsigned int i; // r9d
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = 0LL;
  for ( i = 0; i < 5; ++i )
  {
    if ( *(_DWORD *)(a2 + 12LL * i) == a3 )
    {
      v6 = a2 + 12LL * i;
      break;
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v10 = *(_QWORD *)(v8 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 1348692071;
    *(_QWORD *)(v9 + v10 + 8) = 0LL;
    *(_QWORD *)(v9 + v10 + 16) = v6;
    *(_QWORD *)(v9 + v10 + 24) = 0LL;
  }
  return v6;
}

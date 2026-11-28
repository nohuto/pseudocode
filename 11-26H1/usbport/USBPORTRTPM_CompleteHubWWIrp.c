/*
 * XREFs of USBPORTRTPM_CompleteHubWWIrp @ 0x180043884
 * Callers:
 *     USBPORTRTPM_CompletingHubWaitWakeOnRequired @ 0x180044D00 (USBPORTRTPM_CompletingHubWaitWakeOnRequired.c)
 *     USBPORTRTPM_InD0Idle @ 0x180044D70 (USBPORTRTPM_InD0Idle.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 */

void __fastcall USBPORTRTPM_CompleteHubWWIrp(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32);
    v4 = *(_QWORD *)(v1 + 40);
    v3 *= 32LL;
    *(_DWORD *)(v3 + v4) = 1464366194;
    *(_QWORD *)(v3 + v4 + 8) = 0LL;
    *(_QWORD *)(v3 + v4 + 16) = 0LL;
    *(_QWORD *)(v3 + v4 + 24) = 0LL;
  }
  USBPORT_Ev_Rh_IntrEp_Invalidate(a1);
}

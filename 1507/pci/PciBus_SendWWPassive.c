/*
 * XREFs of PciBus_SendWWPassive @ 0x1C000EAAC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C000F0FC (WPP_RECORDER_SF_D_ea_1C000F0FC.c)
 */

void __fastcall PciBus_SendWWPassive(__int64 Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d

  WPP_RECORDER_SF_D(
    *(_QWORD *)(Context + 720),
    4,
    5,
    23,
    (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids,
    *(_DWORD *)(Context + 244));
  v2 = *(_QWORD *)(Context + 360);
  *(_BYTE *)(Context + 376) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 240) == 3
         && (*(_DWORD *)(*(_QWORD *)(Context + 88) + 72LL) & 4) != 0
         && *(_QWORD *)(Context + 96) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(Context + 340);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(Context + 216),
    0,
    v3,
    PciBus_WaitWakeCompletion,
    (PVOID)Context,
    (PIRP *)(Context + 368));
  PciBus_WakeStateM(Context, 3, v4);
}

/*
 * XREFs of ?_GetMatchingPowerMonitor@CTimedTileEventDispatcher@@AEAAPEAVCTTEDPowerMonitor@@AEBU_GUID@@@Z @ 0x180114860
 * Callers:
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 *     ?_SimulatePowerSetting@CTimedTileEventDispatcher@@AEAAJAEBU_GUID@@PEAH@Z @ 0x18059AC04 (-_SimulatePowerSetting@CTimedTileEventDispatcher@@AEAAJAEBU_GUID@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

struct CTTEDPowerMonitor *__fastcall CTimedTileEventDispatcher::_GetMatchingPowerMonitor(
        CTimedTileEventDispatcher *this,
        const struct _GUID *a2)
{
  unsigned __int64 v2; // rax
  char *v3; // r9
  __int64 v4; // r8

  v2 = 0LL;
  v3 = (char *)this + 88;
  do
  {
    v4 = *(_QWORD *)&a2->Data1 - **(_QWORD **)v3;
    if ( *(_QWORD *)&a2->Data1 == **(_QWORD **)v3 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)(*(_QWORD *)v3 + 8LL);
    if ( !v4 )
      break;
    ++v2;
    v3 += 24;
  }
  while ( v2 < 3 );
  return (CTimedTileEventDispatcher *)((char *)this + 24 * v2 + 88);
}

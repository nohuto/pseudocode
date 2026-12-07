/*
 * XREFs of KiObjTrkTimerPend
 * Callers:
 *     KeSetTimerEx
 *     KiSetTimerEx
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 */

char __fastcall KiObjTrkTimerPend(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned int v2; // r10d
  char v3; // bl

  if ( !DifObjTrkIsKvEnabledForPlugin(0x31u, a1) )
  {
    return 0;
  }
  v3 = 1;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(v1 + 59), 1, 0) )
  {
    return 0;
  }
  DifObjTrkInsertItem(v2, v1, 0, 0LL);
  return v3;
}

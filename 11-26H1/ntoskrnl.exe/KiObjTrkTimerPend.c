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

char KiObjTrkTimerPend()
{
  unsigned __int64 v0; // rdx
  unsigned int v1; // r10d
  char v2; // bl

  if ( !DifObjTrkIsKvEnabledForPlugin(0x31u) )
  {
    return 0;
  }
  v2 = 1;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(v0 + 59), 1, 0) )
  {
    return 0;
  }
  DifObjTrkInsertItem(v1, v0, 0);
  return v2;
}

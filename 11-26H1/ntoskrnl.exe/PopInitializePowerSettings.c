/*
 * XREFs of PopInitializePowerSettings
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

const _WNF_STATE_NAME *PopInitializePowerSettings()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *v2; // rax
  const _WNF_STATE_NAME *result; // rax

  v0 = 0LL;
  do
  {
    v1 = v0++;
    v2 = (_QWORD *)((char *)&PopSessionSpecificLists + 16 * v1);
    v2[1] = v2;
    *v2 = v2;
  }
  while ( v0 != 2 );
  PopPendingPowerSettingUpdateLock = 0LL;
  PopSettingLock.Event.Header.WaitListHead.Blink = &PopSettingLock.Event.Header.WaitListHead;
  PopSettingLock.Event.Header.WaitListHead.Flink = &PopSettingLock.Event.Header.WaitListHead;
  qword_140F121C8 = (__int64)&PopRegisteredPowerSettingCallbacks;
  PopRegisteredPowerSettingCallbacks = (__int64)&PopRegisteredPowerSettingCallbacks;
  qword_140F12208 = (__int64)&PopPowerSettings;
  PopPowerSettings = &PopPowerSettings;
  result = &WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE;
  PopPrimaryDisplayVisibleStateErratum = (__int64)&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE;
  PopSettingLock.Count = 1;
  PopSettingLock.Owner = 0LL;
  PopSettingLock.Contention = 0;
  LOWORD(PopSettingLock.Event.Header.Lock) = 1;
  PopSettingLock.Event.Header.Size = 6;
  PopSettingLock.Event.Header.SignalState = 0;
  xmmword_140F13368 = 0LL;
  qword_140F13378 = 0LL;
  return result;
}

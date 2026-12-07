/*
 * XREFs of WdipSemLogInflightLimitExceededInformation
 * Callers:
 *     WdipSemReserveInstanceTableEntry
 * Callees:
 *     EtwEventEnabled
 *     memset_0
 *     WdipSemFastFree
 *     WdipSemSqmEnabled
 *     WdipSemUpdateFrequentScenarioTable
 *     WdipSemUpdateInflightScenarioTable
 *     WdipSemWriteInflightLimitExceededEvent
 */

__int64 __fastcall WdipSemLogInflightLimitExceededInformation(ULONGLONG a1, __int16 a2, const GUID *a3)
{
  int updated; // ebx
  __int64 i; // rdi
  _SLIST_ENTRY *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 j; // rdi
  _QWORD v14[125]; // [rsp+20h] [rbp-408h] BYREF
  unsigned int v15; // [rsp+408h] [rbp-20h]
  _SLIST_ENTRY *v16; // [rsp+430h] [rbp+8h] BYREF

  v16 = 0LL;
  memset_0(v14, 0, 0x3F0uLL);
  if ( a1 && a3 )
  {
    updated = 0;
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) || WdipSemSqmEnabled() )
    {
      for ( i = WdipSemEnabledInstanceTable; &WdipSemEnabledInstanceTable != (__int64 *)i; i = *(_QWORD *)i )
      {
        updated = WdipSemUpdateInflightScenarioTable(
                    *(_SLIST_ENTRY ***)(i + 32),
                    *(_WORD *)(*(_QWORD *)(i + 32) + 16LL),
                    (__int64)v14,
                    (__int64)&v16);
        if ( updated < 0 )
        {
          goto LABEL_16;
        }
      }
      v8 = v16;
      if ( v16 )
      {
        if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_INFLIGHT_MAX) )
        {
          WdipSemWriteInflightLimitExceededEvent(a1, a2, a3, (__int64)v14);
        }
        if ( WdipSemSqmEnabled() )
        {
          WdipSemUpdateFrequentScenarioTable(v8, v9, v10, v11);
        }
      }
      else
      {
        updated = -1073741823;
      }
    }
  }
  else
  {
    updated = -1073741811;
  }
LABEL_16:
  for ( j = 0LL; (unsigned int)j < v15; j = (unsigned int)(j + 1) )
  {
    WdipSemFastFree(5, (_SLIST_ENTRY *)v14[j]);
  }
  return (unsigned int)updated;
}

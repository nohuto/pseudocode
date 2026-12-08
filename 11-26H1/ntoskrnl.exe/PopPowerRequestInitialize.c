/*
 * XREFs of PopPowerRequestInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     memset_0
 *     ObCreateObjectType
 *     PopInitializeTimer
 *     PopInitializeWorkItem
 *     PopPowerRequestStatsInitialize
 *     RtlInitUnicodeString
 *     TtmIsEnabled
 */

__int64 PopPowerRequestInitialize()
{
  __int64 result; // rax
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(); // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v6[3]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v7; // [rsp+4Ch] [rbp-1Dh]
  int v8; // [rsp+5Ch] [rbp-Dh]
  int v9; // [rsp+64h] [rbp-5h]
  int v10; // [rsp+6Ch] [rbp+3h]
  void (__fastcall *v11)(__int64, _BYTE *, __int64, __int64); // [rsp+80h] [rbp+17h]
  void (__fastcall *v12)(__int64); // [rsp+88h] [rbp+1Fh]

  DestinationString = 0LL;
  memset_0(v6, 0, 0x78uLL);
  RtlInitUnicodeString(&DestinationString, L"PowerRequest");
  LOWORD(v6[0]) = 120;
  v11 = PopPowerRequestClose;
  v9 = 512;
  v12 = PopPowerRequestDelete;
  v10 = 168;
  v6[2] = 402;
  v7 = PopPowerRequestMapping;
  v8 = 2031616;
  BYTE2(v6[0]) = 20;
  result = ObCreateObjectType(&DestinationString, v6, 0LL, &PopPowerRequestObjectType);
  if ( (int)result >= 0 )
  {
    qword_140F143F8 = 0LL;
    PopPowerRequestLock = 0LL;
    PopPowerRequestSpinLock = 0LL;
    PopInitializeWorkItem(
      (__int64)&PopPowerRequestUpdateWorkItem,
      (__int64)PopPowerRequestCallbackWorker,
      (__int64)&PopPowerRequestUpdateQueue);
    qword_140F143D8 = v1;
    PopPowerRequestUpdateQueue = v1;
    qword_140F14388 = (__int64)&PopPowerRequestObjectList;
    PopPowerRequestObjectList = &PopPowerRequestObjectList;
    memset_0(&PopPowerRequestTable, 0, sizeof(PopPowerRequestTable));
    PopPowerRequestTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&PopPowerRequestTable;
    PopPowerRequestTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))PopPowerRequestTableCompare;
    PopPowerRequestTable.TableContext = 0LL;
    PopPowerRequestTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))PopPowerRequestTableAllocate;
    v2 = 0LL;
    PopPowerRequestTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))PopPowerRequestTableFree;
    do
    {
      v3 = 3 * v2++;
      v3 *= 16LL;
      v4 = (__int64 (__fastcall *)())((char *)&PopPowerRequestAttributes + v3 + 32);
      *(_WORD *)((char *)&PopPowerRequestAttributes + v3 + 24) = 0;
      *((_BYTE *)&PopPowerRequestAttributes + v3 + 26) = 6;
      *(_DWORD *)((char *)&PopPowerRequestAttributes + v3 + 28) = 1;
      *(__int64 (__fastcall **)())((char *)&PopPowerRequestAttributes + v3 + 40) = v4;
      *(__int64 (__fastcall **)())((char *)&PopPowerRequestAttributes + v3 + 32) = v4;
    }
    while ( v2 != 6 );
    PopExecutionRequiredContext = 0LL;
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestExecutionRequiredTimeoutTimer,
      (__int64)PopPowerRequestExecutionRequiredTimeoutCallback,
      0LL,
      (__int64)PopPowerRequestExecutionRequiredTimeoutWorker,
      0LL);
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestDebounceTimer,
      (__int64)PopPowerRequestDebounceTimerCallback,
      0LL,
      (__int64)PopPowerRequestDebounceTimerWorker,
      0LL);
    PopPowerRequestStatsInitialize();
    if ( TtmIsEnabled() )
    {
      PopPowerRequestGlobalOverrideMask = 1;
    }
    return 0LL;
  }
  return result;
}

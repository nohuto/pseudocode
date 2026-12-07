/*
 * XREFs of PnpSaveGlobalsToMinidump
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall PnpSaveGlobalsToMinidump(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // r8
  SIZE_T v5; // r9
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9

  IoAddTriageDumpDataBlock((__int64)&PnpDeviceActionThread, (PVOID)8, a3, a4);
  IoAddTriageDumpDataBlock((__int64)&PnpDeviceEventThread, (PVOID)8, v4, v5);
  IoAddTriageDumpDataBlock((__int64)&PnpDelayedRemoveWorkerThread, (PVOID)8, v6, v7);
  return IoAddTriageDumpDataBlock((__int64)&PnpDeviceCompletionQueue, (PVOID)0x50, v8, v9);
}

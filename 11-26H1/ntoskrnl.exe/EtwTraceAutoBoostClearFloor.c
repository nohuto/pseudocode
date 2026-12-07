/*
 * XREFs of EtwTraceAutoBoostClearFloor
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledWithReporting
 *     MmGetMinWsPagePriority
 */

void __fastcall EtwTraceAutoBoostClearFloor(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  int IsEnabledWithReporting; // eax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+3Ch] [rbp-2Ch]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 1296);
  v7 = a2;
  v8 = v3;
  v10 = 0LL;
  v9 = a3;
  MmGetMinWsPagePriority();
  IsEnabledWithReporting = Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledWithReporting(0);
  v6 = *(_QWORD *)(a1 + 544);
  *((_QWORD *)&v10 + 1) = 16LL;
  *(_QWORD *)&v10 = &v7;
  EtwTraceSiloKernelEvent(
    *(_QWORD *)(v6 + 1520),
    (int)&v10,
    1,
    0xA0001000,
    1347,
    (IsEnabledWithReporting != 0 ? 0x400 : 0) | 0x601A02);
}

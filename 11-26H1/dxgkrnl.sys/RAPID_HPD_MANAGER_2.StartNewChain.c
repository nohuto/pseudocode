/*
 * XREFs of ?StartNewChain@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@W4RAPID_HPD_TRIGGER@@@Z
 * Callers:
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     ?CreateNewActivityId@RAPID_HPD_MANAGER_2@@AEAAXXZ
 */

void __fastcall RAPID_HPD_MANAGER_2::StartNewChain(__int64 a1, __int64 a2, int a3)
{
  RAPID_HPD_MANAGER_2::CreateNewActivityId((RAPID_HPD_MANAGER_2 *)a1);
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_DWORD *)(a1 + 40) = 1;
}

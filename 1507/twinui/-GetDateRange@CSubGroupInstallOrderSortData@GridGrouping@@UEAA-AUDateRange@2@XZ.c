/*
 * XREFs of ?GetDateRange@CSubGroupInstallOrderSortData@GridGrouping@@UEAA?AUDateRange@2@XZ @ 0x1801537F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GridGrouping::CSubGroupInstallOrderSortData::GetDateRange(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // xmm1_8

  result = a2;
  v3 = *(_QWORD *)(a1 + 32);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 16) = v3;
  return result;
}

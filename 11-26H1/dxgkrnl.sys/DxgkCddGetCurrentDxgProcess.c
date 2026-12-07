/*
 * XREFs of ?DxgkCddGetCurrentDxgProcess@@YAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

struct DXGPROCESS *__fastcall DxgkCddGetCurrentDxgProcess(__int64 a1, __int64 a2)
{
  return DXGPROCESS::GetCurrent(a1, a2);
}

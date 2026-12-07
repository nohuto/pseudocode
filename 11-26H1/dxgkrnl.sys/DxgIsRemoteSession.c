/*
 * XREFs of ?DxgIsRemoteSession@@YAHXZ
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 */

DXGPROCESS *__fastcall DxgIsRemoteSession(__int64 a1, __int64 a2)
{
  DXGPROCESS *result; // rax

  result = DXGPROCESS::GetCurrent(a1, a2);
  if ( result )
  {
    return (DXGPROCESS *)DXGPROCESS::IsRemoteConnection(result);
  }
  return result;
}

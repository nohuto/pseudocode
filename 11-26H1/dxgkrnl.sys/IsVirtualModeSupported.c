/*
 * XREFs of ?IsVirtualModeSupported@@YAEAEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?IsValidCloneGroup@@YAEPEAUD3DKMT_GETPATHSMODALITY@@I@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsVirtualModeSupported(struct D3DKMT_PATHMODALITY_DESCRIPTOR *a1)
{
  return _bittest64((const signed __int64 *)a1, 0x33u) && *((_BYTE *)a1 + 129);
}

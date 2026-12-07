/*
 * XREFs of _lambda_d63c6bf95140f8fcb5646e9cb4f63db9_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?SetDisableProcessingDisplayBatchesStatus@DISPLAY_MUX_MGR@@QEAAX_N@Z
 *     DpiGdiAsyncDisplayCallout
 */

_OWORD **__fastcall lambda_d63c6bf95140f8fcb5646e9cb4f63db9_::operator()(__int64 a1)
{
  int *v2; // rbx
  __int64 v3; // rdx
  _OWORD **result; // rax
  _OWORD *v5; // rcx

  DISPLAY_MUX_MGR::SetDisableProcessingDisplayBatchesStatus(qword_14016B518, 0);
  v2 = *(int **)a1;
  *v2 = DpiGdiAsyncDisplayCallout(0x200000000LL);
  CheckFailed(**(_DWORD **)a1, 1043, *(_QWORD *)(a1 + 8) + 92LL, 0x291u);
  v3 = *(_QWORD *)(a1 + 8);
  result = *(_OWORD ***)(a1 + 16);
  v5 = *result;
  *v5 = *(_OWORD *)(v3 + 148);
  v5[1] = *(_OWORD *)(v3 + 164);
  v5[2] = *(_OWORD *)(v3 + 180);
  v5[3] = *(_OWORD *)(v3 + 196);
  v5[4] = *(_OWORD *)(v3 + 212);
  v5[5] = *(_OWORD *)(v3 + 228);
  v5[6] = *(_OWORD *)(v3 + 244);
  v5[7] = *(_OWORD *)(v3 + 260);
  v5[8] = *(_OWORD *)(v3 + 276);
  v5[9] = *(_OWORD *)(v3 + 292);
  return result;
}

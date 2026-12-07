/*
 * XREFs of ?OnAngleYChanged@?$CSkewTransformGeneratedT@VCSkewTransform@@VCTransform@@@@IEAAXXZ
 * Callers:
 *     ?SetAngleY@?$CSkewTransformGeneratedT@VCSkewTransform@@VCTransform@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSkewTransformGeneratedT<CSkewTransform,CTransform>::OnAngleYChanged(_QWORD *a1)
{
  if ( a1[6] )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)a1, 2u);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 80LL))(a1, 0LL, 0LL);
}

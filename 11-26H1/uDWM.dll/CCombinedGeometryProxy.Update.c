/*
 * XREFs of ?Update@CCombinedGeometryProxy@@QEAAJW4Enum@MilCombineMode@@PEBVCBaseGeometryProxy@@1@Z
 * Callers:
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCombinedGeometryProxy::Update(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 480LL))(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 24),
           1LL);
}

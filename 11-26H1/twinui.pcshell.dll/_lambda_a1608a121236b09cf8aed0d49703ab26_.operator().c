/*
 * XREFs of _lambda_a1608a121236b09cf8aed0d49703ab26_::operator()
 * Callers:
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_a1608a121236b09cf8aed0d49703ab26___
 * Callees:
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_a1608a121236b09cf8aed0d49703ab26_::operator()(__int64 a1, _QWORD *a2)
{
  const struct Geometry::CRect *v2; // rdi
  unsigned int v3; // ebx
  SnapRectHelpers *v4; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(const struct Geometry::CRect **)a1;
  v3 = **(_DWORD **)(a1 + 8);
  v4 = (SnapRectHelpers *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 56LL))(*a2, v6);
  return SnapLayoutHelpers::DoSnapRegionsOverlap(1, v4, v2, (const char *)v3);
}

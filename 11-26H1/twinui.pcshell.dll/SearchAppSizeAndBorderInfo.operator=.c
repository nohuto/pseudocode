/*
 * XREFs of ??4SearchAppSizeAndBorderInfo@@QEAAAEAU0@$$QEAU0@@Z
 * Callers:
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall SearchAppSizeAndBorderInfo::operator=(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  std::vector<Windows::Foundation::Rect>::operator=((void **)(a1 + 72), (void **)(a2 + 72));
  return a1;
}

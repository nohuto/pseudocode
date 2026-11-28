/*
 * XREFs of ?ReleaseResources@CSubtile@@UEAAXXZ @ 0x180316D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSubtile::ReleaseResources(CSubtile *this)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((char *)this + 88);
}

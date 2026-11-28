/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1801BF29C
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IApplicationFrame__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame_______::operator[]_::_1_::dtor$1 @ 0x180166171 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IApplicationFrame__std--less_unsigne_ea_180166171.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}

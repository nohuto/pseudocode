/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1801BF300
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection_______::operator[]_::_1_::dtor$1 @ 0x180163F42 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollection__std--less_unsigne_ea_180163F42.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}

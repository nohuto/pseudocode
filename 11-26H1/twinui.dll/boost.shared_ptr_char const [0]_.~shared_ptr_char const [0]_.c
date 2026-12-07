/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::sp_counted_base **)(a1 + 8));
}

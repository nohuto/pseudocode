/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18023F898
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x18023F3CC (--1-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0 @ 0x1803C4490 (_bond--blob--blob_char_const__std--shared_ptr__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}

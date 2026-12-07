/*
 * XREFs of ??1shared_count@detail@boost@@QEAA@XZ
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

void __fastcall boost::detail::shared_count::~shared_count(boost::detail::sp_counted_base **this)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    boost::detail::sp_counted_base::release(v1);
  }
}

/*
 * XREFs of ??1shared_count@detail@boost@@QEAA@XZ @ 0x18023FDEC
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180239BA0 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2@V-$cloud_sto.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F70C (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 *     ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x18023F898 (--1-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x180244E8C (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

void __fastcall boost::detail::shared_count::~shared_count(boost::detail::sp_counted_base **this)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = *this;
  if ( v1 )
    boost::detail::sp_counted_base::release(v1);
}

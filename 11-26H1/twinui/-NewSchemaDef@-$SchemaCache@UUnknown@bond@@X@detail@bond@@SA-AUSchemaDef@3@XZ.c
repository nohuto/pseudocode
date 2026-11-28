/*
 * XREFs of ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x18022D044
 * Callers:
 *     _dynamic_initializer_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x1800093C0 (_dynamic_initializer_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??0SchemaDef@bond@@QEAA@XZ @ 0x180081214 (--0SchemaDef@bond@@QEAA@XZ.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022A774 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void *bond::detail::SchemaCache<bond::Unknown,void>::NewSchemaDef()
{
  bond::SchemaDef::SchemaDef((bond::SchemaDef *)&bond::detail::SchemaCache<bond::Unknown,void>::schema);
  dword_1804E1138 = 10;
  std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>();
  return &bond::detail::SchemaCache<bond::Unknown,void>::schema;
}

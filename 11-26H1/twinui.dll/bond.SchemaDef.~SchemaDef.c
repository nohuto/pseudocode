/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXXZ
 */

void __fastcall bond::SchemaDef::~SchemaDef(void **this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 5);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 4);
  std::vector<bond::StructDef>::_Tidy((__int64)this);
}

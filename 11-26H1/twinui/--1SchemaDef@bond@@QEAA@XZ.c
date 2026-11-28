/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x1800A7938
 * Callers:
 *     _bond::detail::SchemaCache_bond::Unknown_void_::NewSchemaDef_::_1_::dtor$0 @ 0x1803C3F12 (_bond--detail--SchemaCache_bond--Unknown_void_--NewSchemaDef_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__bond::detail::SchemaCache_bond::Unknown_void_::schema__ @ 0x1803CB630 (_dynamic_atexit_destructor_for__bond--detail--SchemaCache_bond--Unknown_void_--schema__.c)
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FFCA0 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 40);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 32);
  std::vector<bond::StructDef>::_Tidy(this);
}

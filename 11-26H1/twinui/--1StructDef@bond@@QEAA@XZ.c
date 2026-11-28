/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ @ 0x1800FFC04
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022A46C (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 * Callees:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1800FFC38 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FFCA0 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void __fastcall bond::StructDef::~StructDef(bond::StructDef *this)
{
  std::vector<bond::FieldDef>::_Tidy((char *)this + 192);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 184);
  bond::Metadata::~Metadata(this);
}

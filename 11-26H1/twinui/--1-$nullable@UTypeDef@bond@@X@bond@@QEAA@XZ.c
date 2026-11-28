/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FFCA0
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x1800A7938 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1800BC1F4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1800FFC04 (--1StructDef@bond@@QEAA@XZ.c)
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$2 @ 0x1803C3B59 (_std--_Uninitialized_copy_bond--StructDef___bond--StructDef___std--allocator_bond--_ea_1803C3B59.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x1803C3DC5 (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1800BC1F4 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(bond::TypeDef **a1)
{
  bond::TypeDef *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(v2);
    result = std::_Deallocate<16>(*a1, 32LL);
    *a1 = 0LL;
  }
  return result;
}

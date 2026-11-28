/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022AB28
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022A810 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x18022A264 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022A46C (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z @ 0x18022AD9C (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18022B064 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bond::Metadata *__fastcall std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
        struct bond::Metadata **a1,
        struct bond::Metadata **a2,
        bond::Metadata *a3)
{
  struct bond::Metadata **v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 25;
    do
    {
      bond::Metadata::Metadata(a3, (const struct bond::Metadata *)(v5 - 25));
      bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>((char *)a3 + 184, v5 - 2);
      *((_QWORD *)a3 + 24) = 0LL;
      *((_QWORD *)a3 + 25) = 0LL;
      *((_QWORD *)a3 + 26) = 0LL;
      std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        (_QWORD *)a3 + 24,
        0x6DB6DB6DB6DB6DB7LL * ((*v5 - *(v5 - 1)) >> 5),
        v5 - 1);
      a3 = (bond::Metadata *)((char *)a3 + 216);
      v5 += 27;
    }
    while ( v5 - 25 != a2 );
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(a3, a3);
  return a3;
}

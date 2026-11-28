/*
 * XREFs of ??$_Uninitialized_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18022AA8C
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x18022A264 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18022A430 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18022B064 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18022B108 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_WORD *__fastcall std::_Uninitialized_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        _WORD *a3)
{
  struct bond::Metadata *i; // rdi

  for ( i = a1; i != a2; i = (struct bond::Metadata *)((char *)i + 224) )
  {
    bond::Metadata::Metadata((bond::Metadata *)a3, i);
    a3[92] = *((_WORD *)i + 92);
    bond::TypeDef::TypeDef((bond::TypeDef *)(a3 + 96), (struct bond::Metadata *)((char *)i + 192));
    a3 += 112;
  }
  std::_Destroy_range<std::allocator<bond::FieldDef>>((bond::FieldDef *)a3, (bond::FieldDef *)a3);
  return a3;
}

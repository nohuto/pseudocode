/*
 * XREFs of ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023C1A8
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023BC9C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18023BDF0 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18023C2FC (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x18023A770 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023DF1C (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x180242080 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<18>(bond::InputBuffer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v2 = *((unsigned int *)this + 6);
  if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v2 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(this, &v6);
  }
  else
  {
    v3 = *(_QWORD *)this;
    v7 = *(_QWORD *)this + v2;
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v7, &v6);
    v4 = (unsigned int)(v7 - v3);
    *((_DWORD *)this + 6) = v4;
  }
  LOBYTE(v4) = 2;
  v5 = bond::detail::checked_multiply<unsigned int>(v6, v4);
  bond::InputBuffer::Skip(this, v5);
}

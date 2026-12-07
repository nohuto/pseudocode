/*
 * XREFs of ??$SkipType@$0N@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<13>(bond::InputBuffer *this)
{
  __int64 v2; // rdi
  char v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v3);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(this, &v4, &v5);
  v2 = v4;
  if ( v4 )
  {
    do
    {
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(this);
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(this);
      --v2;
    }
    while ( v2 );
  }
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v3);
}

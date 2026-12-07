/*
 * XREFs of ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(bond::InputBuffer *this)
{
  int v2; // eax
  char v3; // [rsp+38h] [rbp+10h] BYREF
  __int16 v4; // [rsp+40h] [rbp+18h] BYREF
  int v5; // [rsp+48h] [rbp+20h] BYREF

  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v3);
  do
  {
    bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(this, 0);
    v4 = 0;
    v5 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v5, &v4);
    v2 = v5;
    if ( !v5 )
    {
      break;
    }
    do
    {
      if ( v2 == 1 )
      {
        break;
      }
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(this);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v5, &v4);
      v2 = v5;
    }
    while ( v5 );
  }
  while ( v2 );
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v3);
}

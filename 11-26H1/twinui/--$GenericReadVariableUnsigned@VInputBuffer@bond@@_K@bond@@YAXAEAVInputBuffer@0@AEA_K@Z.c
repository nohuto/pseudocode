/*
 * XREFs of ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x18023A7CC
 * Callers:
 *     ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z @ 0x18023BD48 (--$SkipElements@V-$value@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@b.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18023BDF0 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@$03@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023BFCC (--$SkipType@$03@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023C048 (--$SkipType@$05@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x18024226C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

unsigned __int64 __fastcall bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(
        bond::InputBuffer *this,
        _QWORD *a2)
{
  int v2; // ebx
  char v5; // cl
  unsigned __int64 result; // rax
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v7 = 0;
  do
  {
    bond::InputBuffer::Read(this, &v7);
    v5 = v2;
    v2 += 7;
    result = (unsigned __int64)(v7 & 0x7F) << v5;
    *a2 += result;
  }
  while ( v7 >= 0x80u );
  return result;
}

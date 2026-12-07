/*
 * XREFs of ?UnknownDataTypeException@bond@@YAXXZ
 * Callers:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 *     ??0CoreException@bond@@QEAA@PEBD@Z
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn bond::UnknownDataTypeException(bond *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  const char *v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF

  v1 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>((__int64)v4);
  v2 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v1, "Unknown data type found");
  v3 = (const char *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->(v2);
  bond::CoreException::CoreException((bond::CoreException *)pExceptionObject, v3);
  throw (bond::CoreException *)pExceptionObject;
}

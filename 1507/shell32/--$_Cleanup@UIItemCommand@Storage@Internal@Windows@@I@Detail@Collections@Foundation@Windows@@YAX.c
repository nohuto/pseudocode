/*
 * XREFs of ??$_Cleanup@UIItemCommand@Storage@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIItemCommand@Storage@Internal@3@I@Z @ 0x18046F644
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x18046F878 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Foundation@Windows@@PEAUIItemCommand@Storage@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@123@IIPEAPEAUIItemCommand@Storage@Internal@3@PEAI@Z @ 0x18046F964 (--$_VectorGetMany@U-$IVector_impl@PEAUIItemCommand@Storage@Internal@Windows@@$00@Collections@Fou.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Storage::IItemCommand,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rbp
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}

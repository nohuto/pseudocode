/*
 * XREFs of ??$_Cleanup@UIContact@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContact@Contacts@ApplicationModel@3@I@Z @ 0x1803B3D38
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactField@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactField@Contacts@ApplicationModel@3@PEAI@Z @ 0x1802683B8 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@C.c)
 *     ??$_VectorGetMany@U?$IVector_impl@U?$AggregateType@PEAVContact@Contacts@ApplicationModel@Windows@@PEAUIContact@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIContact@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@U?$AggregateType@PEAVContact@Contacts@ApplicationModel@Windows@@PEAUIContact@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIContact@Contacts@ApplicationModel@3@PEAI@Z @ 0x1803B51CC (--$_VectorGetMany@U-$IVector_impl@U-$AggregateType@PEAVContact@Contacts@ApplicationModel@Windows.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::IContact,unsigned int>(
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

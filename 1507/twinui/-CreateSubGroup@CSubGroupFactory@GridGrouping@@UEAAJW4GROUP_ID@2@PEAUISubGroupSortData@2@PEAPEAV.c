/*
 * XREFs of ?CreateSubGroup@CSubGroupFactory@GridGrouping@@UEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAPEAVCSubGroup@2@@Z @ 0x1802BE3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GenerateSubGroupId@CSubGroupFactory@GridGrouping@@AEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAI@Z @ 0x1802BE988 (-_GenerateSubGroupId@CSubGroupFactory@GridGrouping@@AEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PE.c)
 *     ?Create@CSubGroup@GridGrouping@@SAJPEAUISubGroupSortData@2@IPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAPEAV12@@Z @ 0x1802C3EB8 (-Create@CSubGroup@GridGrouping@@SAJPEAUISubGroupSortData@2@IPEAUIItemSorter@2@PEAUIDataExtractor.c)
 */

__int64 __fastcall GridGrouping::CSubGroupFactory::CreateSubGroup(
        __int64 a1,
        __int64 a2,
        struct GridGrouping::ISubGroupSortData *a3,
        struct GridGrouping::CSubGroup **a4)
{
  int v7; // ebx
  int v8; // eax
  struct GridGrouping::IDataExtractor *v10; // [rsp+30h] [rbp-10h] BYREF
  struct GridGrouping::IItemSorter *v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  v7 = GridGrouping::CSubGroupFactory::_GenerateSubGroupId(a1, a2, a3, &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, struct GridGrouping::ISubGroupSortData *, struct GridGrouping::IItemSorter **))(*(_QWORD *)a1 + 40LL))(
           a1,
           a3,
           &v11);
    v10 = 0LL;
    v7 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v7 = (*(__int64 (__fastcall **)(__int64, struct GridGrouping::ISubGroupSortData *, struct GridGrouping::IDataExtractor **))(*(_QWORD *)a1 + 48LL))(
             a1,
             a3,
             &v10);
      if ( v7 >= 0 )
        v7 = GridGrouping::CSubGroup::Create(a3, v12, v11, v10, a4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)v7;
}

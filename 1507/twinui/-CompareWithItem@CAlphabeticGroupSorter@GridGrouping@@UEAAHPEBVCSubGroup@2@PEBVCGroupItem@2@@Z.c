/*
 * XREFs of ?CompareWithItem@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@PEBVCGroupItem@2@@Z @ 0x1802C2540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetFirstItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C3FE4 (-GetFirstItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ.c)
 *     ?GetLastItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C4094 (-GetLastItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ.c)
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 */

__int64 __fastcall GridGrouping::CAlphabeticGroupSorter::CompareWithItem(
        GridGrouping::CAlphabeticGroupSorter *this,
        const struct GridGrouping::CSubGroup *a2,
        const struct GridGrouping::CGroupItem *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rsi
  const unsigned __int16 *v8; // rdi
  const WCHAR *v9; // rax
  unsigned int v10; // r14d
  struct GridGrouping::ISubGroupSortData *FirstItemSubGroupSortData; // rdi
  struct GridGrouping::ISubGroupSortData *LastItemSubGroupSortData; // rdi
  __int64 v13; // rsi
  const unsigned __int16 *v14; // rdi
  const WCHAR *v15; // rax
  __int64 v16; // rsi
  const unsigned __int16 *v17; // rdi
  const WCHAR *v18; // rax
  __int64 v20[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  v20[0] = 0LL;
  v21 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  (**v4)(v4, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, v20);
  v6 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  (**v6)(v6, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, &v21);
  v7 = v20[0];
  v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v10 = CompareUIString(v9, v8);
  if ( v10 )
  {
    v23 = 0LL;
    v22 = 0LL;
    FirstItemSubGroupSortData = GridGrouping::CSubGroup::GetFirstItemSubGroupSortData(a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))FirstItemSubGroupSortData)(
      FirstItemSubGroupSortData,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v23);
    LastItemSubGroupSortData = GridGrouping::CSubGroup::GetLastItemSubGroupSortData(a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))LastItemSubGroupSortData)(
      LastItemSubGroupSortData,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v22);
    v13 = v22;
    v14 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
    v15 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
    if ( (int)CompareUIString(v15, v14) >= 0 )
    {
      v16 = v23;
      v17 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
      v18 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 40LL))(v16);
      if ( (int)CompareUIString(v18, v17) > 0 )
        v10 = 1;
    }
    else
    {
      v10 = -1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  return v10;
}

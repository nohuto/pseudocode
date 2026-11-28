/*
 * XREFs of ?Compare@CAlphabeticGroupSorter@GridGrouping@@UEAAHPEBVCSubGroup@2@0@Z @ 0x1802C1BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetFirstItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C3FE4 (-GetFirstItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ.c)
 *     ?GetLastItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ @ 0x1802C4094 (-GetLastItemSubGroupSortData@CSubGroup@GridGrouping@@QEBAPEAUISubGroupSortData@2@XZ.c)
 *     ?IsStringInStringRange@GridGrouping@@YA_NPEBG00@Z @ 0x1802C40B4 (-IsStringInStringRange@GridGrouping@@YA_NPEBG00@Z.c)
 *     ?CompareUIString@@YAHPEBG0@Z @ 0x180544B48 (-CompareUIString@@YAHPEBG0@Z.c)
 */

__int64 __fastcall GridGrouping::CAlphabeticGroupSorter::Compare(
        GridGrouping::CAlphabeticGroupSorter *this,
        const struct GridGrouping::CSubGroup *a2,
        const struct GridGrouping::CSubGroup *a3)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rsi
  const unsigned __int16 *v8; // rdi
  const WCHAR *v9; // rax
  unsigned int v10; // ebx
  struct GridGrouping::ISubGroupSortData *FirstItemSubGroupSortData; // rdi
  struct GridGrouping::ISubGroupSortData *LastItemSubGroupSortData; // rdi
  struct GridGrouping::ISubGroupSortData *v13; // rdi
  struct GridGrouping::ISubGroupSortData *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r15
  const unsigned __int16 *v17; // r14
  const unsigned __int16 *v18; // rdi
  const WCHAR *v19; // rax
  const unsigned __int16 *v20; // r9
  __int64 v21; // rsi
  __int64 v22; // r15
  const unsigned __int16 *v23; // r14
  const unsigned __int16 *v24; // rdi
  const WCHAR *v25; // rax
  const unsigned __int16 *v26; // r9
  __int64 v27; // rsi
  const unsigned __int16 *v28; // rdi
  const WCHAR *v29; // rax
  __int64 v31; // [rsp+20h] [rbp-20h] BYREF
  __int64 v32; // [rsp+28h] [rbp-18h] BYREF
  __int64 v33[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v34; // [rsp+88h] [rbp+48h] BYREF
  __int64 v35; // [rsp+90h] [rbp+50h] BYREF
  __int64 v36; // [rsp+98h] [rbp+58h] BYREF

  v33[0] = 0LL;
  v32 = 0LL;
  v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
  (**v4)(v4, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, v33);
  v6 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  (**v6)(v6, &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e, &v32);
  v7 = v33[0];
  v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 32LL))(v32);
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v10 = CompareUIString(v9, v8);
  if ( v10 )
  {
    v36 = 0LL;
    v31 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    FirstItemSubGroupSortData = GridGrouping::CSubGroup::GetFirstItemSubGroupSortData(a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))FirstItemSubGroupSortData)(
      FirstItemSubGroupSortData,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v36);
    LastItemSubGroupSortData = GridGrouping::CSubGroup::GetLastItemSubGroupSortData(a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))LastItemSubGroupSortData)(
      LastItemSubGroupSortData,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v31);
    v13 = GridGrouping::CSubGroup::GetFirstItemSubGroupSortData(a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))v13)(
      v13,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v34);
    v14 = GridGrouping::CSubGroup::GetLastItemSubGroupSortData(a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (**(void (__fastcall ***)(struct GridGrouping::ISubGroupSortData *, GUID *, __int64 *))v14)(
      v14,
      &GUID_e79d60e1_fa5a_4f2e_aa9d_49423501429e,
      &v35);
    v15 = v34;
    v16 = v36;
    v17 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 40LL))(v35);
    v18 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
    v19 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 40LL))(v16);
    if ( !GridGrouping::IsStringInStringRange(v19, v18, v17, v20) )
    {
      v21 = v34;
      v22 = v31;
      v23 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 40LL))(v35);
      v24 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
      v25 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
      GridGrouping::IsStringInStringRange(v25, v24, v23, v26);
    }
    v27 = v36;
    v28 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 40LL))(v34);
    v29 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
    v10 = CompareUIString(v29, v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
  return v10;
}

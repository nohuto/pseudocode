/*
 * XREFs of _lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_::operator() @ 0x18023BBF4
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IIterator@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x18023960C (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationMod.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1802317C8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235ED8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // edi
  IAgileReference *v6; // rdi
  HSTRING v7; // r12
  HSTRING v8; // r13
  HSTRING_HEADER *v9; // rax
  IAgileReference *v10; // rdi
  HSTRING Reserved1; // r15
  IAgileReference_vtbl *v12; // rax
  HSTRING v13; // rsi
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // r14
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  IAgileReference **v20; // [rsp+68h] [rbp-41h]
  const WCHAR *v21; // [rsp+70h] [rbp-39h] BYREF
  HSTRING v22; // [rsp+78h] [rbp-31h]
  IAgileReference_vtbl *v23; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  HSTRING v25; // [rsp+A0h] [rbp-9h]
  HSTRING_HEADER v26; // [rsp+A8h] [rbp-1h] BYREF

  v20 = a1;
  v17 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v17);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v17, &string);
    if ( v5 >= 0 )
    {
      v6 = *a1;
      v18 = 0LL;
      v21 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v6->__vftable[3].Resolve)(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v23 = (*a1)[13].__vftable;
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszStr1, 1u, 0);
      v7 = v25;
      v8 = v17;
      v22 = string;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v21);
      v10 = *a1;
      Reserved1 = (HSTRING)v9[1].Reserved.Reserved1;
      v12 = (*a1)->__vftable;
      v13 = (HSTRING)(*a1)[7].__vftable;
      v14 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v10[12].__vftable;
      v15 = ((__int64 (__fastcall *)(IAgileReference *))v12[3].Release)(v10);
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v15,
             v14,
             v13,
             Reserved1,
             v22,
             v8,
             v7,
             (IUnknown *)v23,
             v20[1],
             &v18);
      if ( v5 >= 0 && v18 )
        v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*v20)[10].QueryInterface + 13))(
               (*v20)[10].__vftable,
               v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}

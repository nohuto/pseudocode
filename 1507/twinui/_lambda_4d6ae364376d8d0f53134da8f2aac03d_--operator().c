/*
 * XREFs of _lambda_4d6ae364376d8d0f53134da8f2aac03d_::operator() @ 0x18023B5F0
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4d6ae364376d8d0f53134da8f2aac03d_@@@Z @ 0x180239758 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationMod.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1802317C8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235ED8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_4d6ae364376d8d0f53134da8f2aac03d_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int64 v6; // rax
  IAgileReference *v7; // rdi
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r13
  HSTRING Reserved1; // r12
  HSTRING_HEADER *v11; // rax
  IAgileReference *v12; // rdi
  HSTRING v13; // r15
  IAgileReference_vtbl *v14; // rax
  HSTRING v15; // rsi
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // r14
  int v17; // eax
  HSTRING v19; // [rsp+50h] [rbp-69h] BYREF
  __int64 v20; // [rsp+58h] [rbp-61h] BYREF
  HSTRING string; // [rsp+60h] [rbp-59h] BYREF
  int v22; // [rsp+68h] [rbp-51h] BYREF
  IAgileReference **v23; // [rsp+70h] [rbp-49h]
  HSTRING v24; // [rsp+78h] [rbp-41h]
  const WCHAR *v25; // [rsp+80h] [rbp-39h] BYREF
  IAgileReference_vtbl *v26; // [rsp+88h] [rbp-31h]
  HSTRING_HEADER v27; // [rsp+90h] [rbp-29h] BYREF
  HSTRING_HEADER v28; // [rsp+B0h] [rbp-9h] BYREF

  v2 = *a2;
  v23 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v22);
  if ( v5 >= 0 && v22 == 1 )
  {
    v19 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a2;
    v19 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v19);
    if ( v5 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v19, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v20 = 0LL;
        v25 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v7->__vftable[3].Resolve)(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v26 = (*a1)[13].__vftable;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1806870A0);
        v9 = v19;
        Reserved1 = (HSTRING)v8[1].Reserved.Reserved1;
        v24 = string;
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v25);
        v12 = *a1;
        v13 = (HSTRING)v11[1].Reserved.Reserved1;
        v14 = (*a1)->__vftable;
        v15 = (HSTRING)(*a1)[7].__vftable;
        v16 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[12].__vftable;
        v17 = ((__int64 (__fastcall *)(IAgileReference *))v14[3].Release)(v12);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v17,
               v16,
               v15,
               v13,
               v24,
               v9,
               Reserved1,
               (IUnknown *)v26,
               v23[1],
               &v20);
        if ( v5 >= 0 && v20 )
          v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*v23)[10].QueryInterface + 13))(
                 (*v23)[10].__vftable,
                 v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v19);
  }
  return (unsigned int)v5;
}

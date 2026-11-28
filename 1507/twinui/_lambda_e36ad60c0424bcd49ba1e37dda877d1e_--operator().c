/*
 * XREFs of _lambda_e36ad60c0424bcd49ba1e37dda877d1e_::operator() @ 0x18023B924
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@ApplicationModel@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@@YAJPEAU?$IIterator@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e36ad60c0424bcd49ba1e37dda877d1e_@@@Z @ 0x1802397F8 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactPhone@Contacts@A_ea_1802397F8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180231360 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1802317C8 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235ED8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_e36ad60c0424bcd49ba1e37dda877d1e_::operator()(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  int v9; // eax
  IAgileReference *v10; // rdi
  HSTRING v11; // r12
  HSTRING v12; // r15
  HSTRING v13; // rsi
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // r14
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-90h] BYREF
  IAgileReference_vtbl *v22; // [rsp+88h] [rbp-78h]
  const WCHAR *v23; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v24; // [rsp+98h] [rbp-68h]
  HSTRING Reserved1; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING v27; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v28; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v29; // [rsp+E8h] [rbp-18h] BYREF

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
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v20);
      if ( v5 >= 0 )
      {
        v6 = -1LL;
        v7 = -1;
        if ( v20 )
        {
          if ( v20 == 1 )
          {
            v7 = 11303;
          }
          else if ( v20 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(sourceString, 0, sizeof(sourceString));
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (unsigned __int16 **)sourceString,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v9 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)sourceString,
                 (HINSTANCE)&_ImageBase,
                 v7,
                 StringRawBuffer);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v10 = *a1;
          v19 = 0LL;
          v23 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v10->__vftable[3].Resolve)(v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v22 = (*a1)[13].__vftable;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                 &v28,
                                 (const WCHAR **)&off_1806870A0)[1].Reserved.Reserved1;
          v24 = v17;
          v27 = 0LL;
          do
            ++v6;
          while ( sourceString[0][v6] );
          if ( v6 > 0xFFFFFFFF )
          {
            RaiseException(0x80070216, 1u, 0, 0LL);
            __debugbreak();
          }
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, sourceString[0], v6 + 1, v6);
          v11 = v27;
          v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23)[1].Reserved.Reserved1;
          v13 = (HSTRING)(*a1)[7].__vftable;
          v14 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[12].__vftable;
          v15 = ((__int64 (__fastcall *)(IAgileReference *))(*a1)->__vftable[3].Release)(*a1);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v15,
                 v14,
                 v13,
                 v12,
                 v11,
                 v24,
                 Reserved1,
                 (IUnknown *)v22,
                 a1[1],
                 &v19);
          if ( v5 >= 0 && v19 )
            v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*a1)[10].QueryInterface + 13))(
                   (*a1)[10].__vftable,
                   v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}

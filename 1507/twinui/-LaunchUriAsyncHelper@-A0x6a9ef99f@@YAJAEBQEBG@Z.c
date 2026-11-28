/*
 * XREFs of ?LaunchUriAsyncHelper@?A0x6a9ef99f@@YAJAEBQEBG@Z @ 0x18044C6E4
 * Callers:
 *     _lambda_00cf9b5e2489aafa2a44dd392708fca2_::operator() @ 0x18044C064 (_lambda_00cf9b5e2489aafa2a44dd392708fca2_--operator().c)
 *     _lambda_80aab0b46e7541934910792bde887f8c_::operator() @ 0x18044C104 (_lambda_80aab0b46e7541934910792bde887f8c_--operator().c)
 *     _lambda_d1608c6b8326c68e04aa1b2cbf86810e_::operator() @ 0x18044C1A4 (_lambda_d1608c6b8326c68e04aa1b2cbf86810e_--operator().c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801E07F0 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803D17A4 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall `anonymous namespace'::LaunchUriAsyncHelper(const WCHAR **this, const unsigned __int16 *const *a2)
{
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  HSTRING v8; // rbx
  int ActivationFactory; // eax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v18[1] = -2LL;
  v18[0] = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])a2);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v3,
         v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v6 = v18[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, *this);
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, string[0], &v16);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v8 = *Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      ActivationFactory = RoGetActivationFactory(v8, &GUID_00000035_0000_0000_c000_000000000046, &v14);
      v5 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v10 = (**v14)(v14, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v15);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v17 = 0LL;
          v11 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v16, &v17);
          v5 = v12;
          if ( v12 >= 0 )
            v5 = 0;
          else
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x4E,
              (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
              (const char *)(unsigned int)v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4B,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)(unsigned int)v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          (const char *)(unsigned int)ActivationFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return v5;
}

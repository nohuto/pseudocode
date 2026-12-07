/*
 * XREFs of _lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_::operator()
 * Callers:
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_e90f7fb63f91f5eae6e0bd0e5eeab4fe_::operator()(__int64 a1)
{
  __int64 (__fastcall ****v1)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, __int64 *); // rbx
  int ClassID; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h] BYREF
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  GUID v22; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v1 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1;
  v21 = 0LL;
  v3 = *v1;
  v4 = ***v1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v21);
  v5 = v4(v3, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v21;
    v18 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v21 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v9 = v8(v7, &v18);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
      v19 = 0LL;
      v11 = **v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v12 = v11(v10, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v19);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v13 = v19;
        v20 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 40LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        ClassID = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v20);
        v6 = ClassID;
        if ( ClassID >= 0 )
        {
          v22 = GUID_NULL;
          ClassID = IUnknown_GetClassID(v20, (__int64)&v22);
          v6 = ClassID;
          if ( ClassID >= 0 )
          {
            ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(
              (int *)(*(_QWORD *)(a1 + 8) + 4LL),
              (__int128 *)&v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v6 = 0;
            goto LABEL_15;
          }
          v16 = 239LL;
        }
        else
        {
          v16 = 236LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
          (const char *)(unsigned int)ClassID);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          233LL,
          (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        230LL,
        (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      227LL,
      (__int64)"shell\\lib\\dui\\cpnavlinks.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v21);
  return v6;
}

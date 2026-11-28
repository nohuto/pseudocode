/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803623A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800AD798 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     swscanf_s @ 0x180107270 (swscanf_s.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ @ 0x180361F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NX.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x180363010 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 *     wcscmp_0 @ 0x1803BD450 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  wil::details::in1diag3 *v8; // rcx
  int v10; // eax
  bool v11; // bl
  __int64 v12; // rcx
  TabletModeControllerTelemetry *v13; // rcx
  HRESULT v14; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rdx
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  int v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl)
    && *a3 )
  {
    v20 = 0;
    v19 = 0;
    if ( swscanf_s(a3, L"%u %u %u", &v19, (char *)this + 56, &v20) != 3 )
      return 2147500037LL;
    if ( a5 == 1 )
    {
      if ( a4 )
      {
        if ( !wcscmp_0(*a4, L"setting") && !wcscmp_0(a4[1], L"neverPrompt") )
        {
          v10 = SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                  L"ConvertibleSlateModePromptPreference",
                  v19 != 0 ? 2 : 0);
          v8 = retaddr;
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8A,
              (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
              (const char *)(unsigned int)v10);
        }
      }
    }
    v11 = v19 != 0;
    if ( TabletModeControllerTelemetry::IsEnabled((__int64)v8) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TMCPromptActivated_(v13, *((_DWORD *)this + 14), v11);
    }
    if ( v19 )
    {
      v22[0] = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v14 = CoCreateInstance(
              &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
              0LL,
              0x404u,
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &ppv);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v17 = ppv;
        v18 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
        v14 = v18(v17, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, v22);
        v15 = v14;
        if ( v14 >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22[0] + 32LL))(
                  v22[0],
                  *((unsigned int *)this + 14),
                  (unsigned int)v20);
          v15 = v14;
          if ( v14 >= 0 )
          {
LABEL_21:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
            return v15;
          }
          v16 = 159LL;
        }
        else
        {
          v16 = 158LL;
        }
      }
      else
      {
        v16 = 157LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_21;
    }
  }
  return 0LL;
}

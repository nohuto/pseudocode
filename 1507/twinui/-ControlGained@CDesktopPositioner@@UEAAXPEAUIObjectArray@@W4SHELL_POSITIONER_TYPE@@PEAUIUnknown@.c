/*
 * XREFs of ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804948D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180032548 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180078798 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800787E4 (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18025B888 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ResultFromException@V_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@wil@@YAJ$$QEAV_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@Z @ 0x180494520 (--$ResultFromException@V_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@wil@@YAJ$$QEAV_lambda_3b88f3.c)
 *     ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180496644 (-DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDesktopPositioner::ControlGained(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  volatile int *v7; // rdx
  __int64 v8; // rdi
  int v9; // eax
  volatile int *v10; // rdx
  const struct _GUID *v11; // rcx
  int Instance; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  volatile int *v16; // rdx
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned int i; // esi
  const char *v21; // r9
  IUnknown *v22; // rcx
  ApplicationViewOperation *v23; // rax
  volatile int *v24; // rdx
  ApplicationViewOperation *v25; // rcx
  volatile int *v26; // rdx
  ApplicationViewOperation *v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  struct IApplicationViewTitlebarConfiguration *v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  CAppLayout *v32[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v33[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v35; // [rsp+B8h] [rbp+48h] BYREF
  int v36; // [rsp+C8h] [rbp+58h] BYREF

  v32[1] = (CAppLayout *)-2LL;
  v32[0] = 0LL;
  v31 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    if ( (**a4)(a4, &GUID_0480d776_b053_4a1f_945d_fac2debae8e6, &v31) >= 0 )
    {
      v30 = 0LL;
      v8 = v31;
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v30, v7);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewTitlebarConfiguration **, int *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &v30,
             &v36);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v9);
LABEL_18:
        Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v30, v10);
        goto LABEL_19;
      }
      if ( v36 )
        goto LABEL_18;
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Instance = DesktopOperation_CreateInstance(v11, (void **)&v28);
      v13 = retaddr;
      if ( Instance < 0 )
      {
        v14 = 307LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v13,
          (void *)v14,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)Instance);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_18;
      }
      (*(void (__fastcall **)(ApplicationViewOperation *, struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v28 + 24LL))(
        v28,
        v30);
      Instance = (*(__int64 (__fastcall **)(ApplicationViewOperation *))(*(_QWORD *)v28 + 40LL))(v28);
      v13 = retaddr;
      if ( Instance < 0 )
      {
        v14 = 310LL;
        goto LABEL_10;
      }
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v29);
      v15 = (**(__int64 (__fastcall ***)(ApplicationViewOperation *, GUID *, __int64 *))v28)(
              v28,
              &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
              &v29);
      v17 = retaddr;
      if ( v15 >= 0 )
      {
        v19 = v29;
        Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v32, v16);
        v15 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v19 + 48LL))(v19, v32);
        v17 = retaddr;
        if ( v15 >= 0 )
        {
LABEL_16:
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v29);
          goto LABEL_17;
        }
        v18 = 315LL;
      }
      else
      {
        v18 = 313LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v17,
        (void *)v18,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_16;
    }
  }
LABEL_19:
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v35);
  for ( i = 0; i < v35; ++i )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    (*(void (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
      a2,
      i,
      &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
      &v29);
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v28);
    if ( !v28 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        331LL,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        v21);
    v30 = 0LL;
    if ( v28 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v30);
      if ( (int)CDesktopPositioner::_CreateTitlebarConfiguration(v22, &v30) >= 0 )
      {
        v23 = v28;
        *((_DWORD *)v28 + 21) = 7;
        *((_DWORD *)v23 + 22) = 1;
        *((_DWORD *)v28 + 31) = 1;
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
          (ApplicationViewTitlebarConfiguration **)v28 + 16,
          v30);
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 192LL))(v29, &v36) >= 0 && v36 )
          *((_DWORD *)v28 + 20) = 1;
        v33[0] = a1 - 88;
        v33[1] = &v29;
        v33[2] = v32;
        v33[3] = &v28;
        wil::ResultFromException<_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_>((__int64)v33);
        (*(void (__fastcall **)(__int64, ApplicationViewOperation *))(*(_QWORD *)v29 + 296LL))(v29, v28);
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&v30);
    v25 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v25,
        v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v32, v26);
}

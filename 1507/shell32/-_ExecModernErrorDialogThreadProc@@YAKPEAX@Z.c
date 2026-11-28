/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x180242440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180153CD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Z @ 0x180240E6C (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@D.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180240EFC (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     IsDesktopBandWindow @ 0x180242FC0 (IsDesktopBandWindow.c)
 */

__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // r15d
  __int64 v5; // rcx
  HINSTANCE v6; // rax
  unsigned int v7; // esi
  __int64 v8; // rdi
  HINSTANCE v9; // rax
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  HMODULE v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v24[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited < 0 )
    {
LABEL_28:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_29;
    }
    inited = DirectUI::RichText::Create(0LL, 0LL, &v19);
    if ( inited < 0 )
    {
LABEL_27:
      UnInitThread(v5);
      goto LABEL_28;
    }
    DirectUI::Element::SetAccessible(v19, 1);
    DirectUI::Element::SetAccRole(v19, 41);
    DirectUI::Element::SetID(v19, L"ExecModernErrorDialogContentElement");
    DirectUI::RichText::SetConstrainLayout(v19, 1);
    DirectUI::Element::SetContentAlign(v19, 12);
    v16 = 0LL;
    v6 = Shell32Instance::get((Shell32Instance *)&v16);
    LoadStringW(v6, a1[6], Buffer, 256);
    DirectUI::Element::SetContentString(v19, Buffer);
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    inited = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)SecuritySet);
    if ( inited < 0 )
    {
LABEL_24:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Shell32Instance::~Shell32Instance(&v16);
      goto LABEL_27;
    }
    v7 = 1;
    if ( !*((_QWORD *)a1 + 1) || (unsigned int)IsDesktopBandWindow() )
      v7 = 9;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v7);
    v20 = 0LL;
    v8 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               *((_QWORD *)a1 + 1),
               &v20);
    if ( inited < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      goto LABEL_24;
    }
    inited = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v20 + 344LL))(v20, v19);
    if ( inited >= 0 )
    {
      v19 = 0LL;
      v9 = Shell32Instance::get((Shell32Instance *)&v16);
      LoadStringW(v9, a1[5], v24, 128);
      (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v20 + 32LL))(v20, v24);
      v22 = a1;
      v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_e376bf4a5c25ca9132d6c33065db3338_,2>,_lambda_e376bf4a5c25ca9132d6c33065db3338_ &>(
              &v17,
              (__int64 *)&v22);
      v12 = *v10;
      *v10 = 0LL;
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v13,
          v11);
      }
      if ( v12 )
      {
        v18 = v12;
        LODWORD(v22) = 9740;
        Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v23, (int *)&v22, &v18);
        v14 = v23;
        if ( v23 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, 1LL, &v23);
          if ( inited >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 88LL))(v20, 0LL);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 120LL))(v20, 0LL);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          inited = -2147024882;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20);
          if ( inited >= 0 )
            goto LABEL_22;
        }
      }
      else
      {
        inited = -2147024882;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 296LL))(v20);
LABEL_22:
    StartMessagePump();
    goto LABEL_23;
  }
LABEL_29:
  a1[7] = inited;
  return 0LL;
}

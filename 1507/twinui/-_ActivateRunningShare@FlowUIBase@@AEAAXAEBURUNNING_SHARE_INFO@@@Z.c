/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180489130
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ??$QueueTask@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_8763025f70fdb02602b74632fdd14dda_@@@Z @ 0x18048602C (--$QueueTask@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_8763025f70fdb02602b74632fdd14dda_::_lambda_8763025f70fdb02602b74632fdd14dda_ @ 0x1804862A4 (_lambda_8763025f70fdb02602b74632fdd14dda_--_lambda_8763025f70fdb02602b74632fdd14dda_.c)
 *     _lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_ @ 0x18048644C (_lambda_8763025f70fdb02602b74632fdd14dda_--__lambda_8763025f70fdb02602b74632fdd14dda_.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180488F68 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x180489C38 (WPP_SF_s_ea_180489C38.c)
 */

void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct _GUID *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  volatile int *v7; // rdx
  int v8; // esi
  __int64 v9; // rdi
  volatile int *v10; // rdx
  __int64 v11; // r8
  volatile int *v12; // rdx
  AgileGitPtr *v13; // rax
  __int64 v14; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v5, v4);
  }
  v16 = 0LL;
  v6 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v16);
  if ( v8 < 0 )
    goto LABEL_16;
  if ( a2[1].Data1 == 2 )
  {
    pUnk = 0LL;
    v9 = v16;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&pUnk, v7);
    if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 176LL))(v9, &pUnk) >= 0 )
      v8 = CoAllowSetForegroundWindow(pUnk, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&pUnk, v10);
  }
  if ( v8 < 0 )
    goto LABEL_16;
  v11 = *((_QWORD *)this + 28);
  pUnk = 0LL;
  v8 = CMarshaledInterface::Marshal((__int64 *)&pUnk, (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, v11, 1);
  if ( v8 >= 0 )
  {
    v13 = lambda_8763025f70fdb02602b74632fdd14dda_::_lambda_8763025f70fdb02602b74632fdd14dda_(
            (AgileGitPtr *)v15,
            (const struct AgileGitPtr *)&pUnk,
            &v16);
    v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8763025f70fdb02602b74632fdd14dda_>(v14, (__int64)v13);
    lambda_8763025f70fdb02602b74632fdd14dda_::__lambda_8763025f70fdb02602b74632fdd14dda_((__int64)v15);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&pUnk, v12);
  if ( v8 < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_5c2a0c3dbd2ec897f082ca4c6a388e6d_Traceguids,
        v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}

/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1800AD958 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1800ADF98 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x180234480 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x180234CE0 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x180235124 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x18024ED6C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z @ 0x1805925C0 (--$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA-AV01@$$QEAPEBG$$QEA.c)
 *     ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x180592980 (-GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x1805929A8 (-GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180592D2C (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rdi
  const unsigned __int16 *Action1; // r14
  HWND v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rdi
  const unsigned __int16 *Action2; // r14
  HWND v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  int v22; // eax
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25[3]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v26[336]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *((_QWORD *)this + 26) = a2;
  v25[0] = *(unsigned int *)a2;
  v24 = *((_DWORD *)a2 + 51);
  *(__int64 *)((char *)&v25[1] + 4) = *((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v26,
    (__int64)v25);
  v3 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 56LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 89LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_27;
    }
  }
  v8 = StrToID(L"BannerDescription");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  v10 = v9;
  if ( v9 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v9);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v11);
    v5 = DirectUI::Element::SetContentString(v10, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 96LL;
      goto LABEL_9;
    }
  }
  v12 = StrToID(L"BannerButton1");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  if ( v13 )
  {
    Action1 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action1 )
    {
      v15 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v13 + 360LL))(v13);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v15);
      v5 = DirectUI::Element::SetContentString(v13, Action1);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 106LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0);
    }
  }
  v16 = StrToID(L"BannerButton2");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  if ( v17 )
  {
    Action2 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action2 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v17 + 360LL))(v17);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19);
      v5 = DirectUI::Element::SetContentString(v17, Action2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 121LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v17, 0);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages((Microsoft::Windows::FileExplorer::Banners::BannerData **)this);
  v20 = StrToID(L"eltCloseBannerButton");
  v21 = DirectUI::Element::FindDescendent(this, v20);
  if ( v21 )
    DirectUI::Element::SetVisible(v21, *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0);
  v22 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v22);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v24 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v24);
    v6 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible(this, 1);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v6 = 0;
  }
LABEL_27:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v26);
  return v6;
}

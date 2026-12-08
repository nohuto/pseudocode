/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 *     ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ
 *     ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // ax
  __int64 v13; // rdi
  const unsigned __int16 *Action1; // r14
  HWND v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rdi
  const unsigned __int16 *Action2; // r14
  HWND v19; // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+34h] [rbp-CCh] BYREF
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v29[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *((_QWORD *)this + 26) = a2;
  v27 = *(unsigned int *)a2;
  v26 = *((_DWORD *)a2 + 51);
  v28 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v29,
    &v28,
    &v26,
    (int *)&v27 + 1,
    (unsigned int *)&v27);
  v3 = StrToID((__int64)L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v5 = DirectUI::Element::SetContentString(Descendent, *(_QWORD *)(*((_QWORD *)this + 26) + 56LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 89LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_27;
    }
  }
  v8 = StrToID((__int64)L"BannerDescription");
  v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v9);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v11);
    }
    v5 = DirectUI::Element::SetContentString(v10, *(_QWORD *)(*((_QWORD *)this + 26) + 80LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 96LL;
      goto LABEL_9;
    }
  }
  v12 = StrToID((__int64)L"BannerButton1");
  v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
  if ( v13 )
  {
    Action1 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action1 )
    {
      v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v15);
      v5 = DirectUI::Element::SetContentString(v13, (__int64)Action1);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 106LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0LL);
    }
  }
  v16 = StrToID((__int64)L"BannerButton2");
  v17 = DirectUI::Element::FindDescendent((__int64)this, v16);
  if ( v17 )
  {
    Action2 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(*((Microsoft::Windows::FileExplorer::Banners::BannerData **)this
                                                                                + 26));
    if ( Action2 )
    {
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v19);
      v5 = DirectUI::Element::SetContentString(v17, (__int64)Action2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 121LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v17, 0LL);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
  v20 = StrToID((__int64)L"eltCloseBannerButton");
  v21 = DirectUI::Element::FindDescendent((__int64)this, v20);
  if ( v21 )
  {
    LOBYTE(v22) = *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0;
    DirectUI::Element::SetVisible(v21, v22);
  }
  v23 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0, 0);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v23);
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v29);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v26 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((struct tagSIZE *)&v26);
    v6 = -2147023728;
  }
  else
  {
    LOBYTE(v24) = 1;
    DirectUI::Element::SetVisible((__int64)this, v24);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v6 = 0;
  }
LABEL_27:
  BannerTelemetry::BannerEvent::~BannerEvent(v29);
  return v6;
}

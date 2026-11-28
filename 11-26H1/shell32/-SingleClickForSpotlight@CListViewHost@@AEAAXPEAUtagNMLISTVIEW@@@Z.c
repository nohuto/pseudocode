/*
 * XREFs of ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x180279FC4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IListView_GetSelectedCount @ 0x18016B3EC (IListView_GetSelectedCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ??$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_N2$$QEAI003@Z @ 0x18027A668 (--$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x180490B98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 *     IListView_GetItemState @ 0x180545988 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::SingleClickForSpotlight(
        CListViewHost *this,
        struct tagNMLISTVIEW *a2,
        __int64 a3,
        const char *a4)
{
  HWND v6; // rcx
  int v7; // eax
  int v8; // eax
  bool v9; // [rsp+50h] [rbp-30h] BYREF
  char v10; // [rsp+51h] [rbp-2Fh] BYREF
  char v11; // [rsp+52h] [rbp-2Eh] BYREF
  char v12; // [rsp+53h] [rbp-2Dh] BYREF
  char v13; // [rsp+54h] [rbp-2Ch] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  int v15; // [rsp+5Ch] [rbp-24h] BYREF
  int v16; // [rsp+60h] [rbp-20h] BYREF
  struct IListControlHost *v17; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB95,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      a4);
  if ( (*((_BYTE *)this + 888) & 2) == 0 )
  {
    v6 = (HWND)*((_QWORD *)this + 108);
    if ( v6 )
      SendMessageW(v6, 0x1Fu, 0LL, 0LL);
    v17 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v17) >= 0
      && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0
       || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), (unsigned int)a2->iItem)) )
    {
      if ( (*((_DWORD *)this + 258) & 0x8000000) != 0 )
      {
        if ( *((_BYTE *)this + 1145) )
          SetTimer(*((HWND *)this + 108), 0xDuLL, 0xFAu, 0LL);
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, 0LL);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
        {
          v7 = SpotlightHotspotHandler_Action(L"OnSingleClick");
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xBBA,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v7);
        }
        v14 = -2;
        v8 = *((_DWORD *)this + 258);
        v9 = (v8 & 0x8000000) != 0;
        v10 = 0;
        v15 = v8;
        v11 = 0;
        v12 = 1;
        v13 = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long const &,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          (unsigned int)&v13,
          (unsigned int)&v12,
          (unsigned int)&v16,
          (unsigned int)&v11,
          (__int64)this + 1144,
          (__int64)this + 1145,
          (__int64)&v15,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v14);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
}

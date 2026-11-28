/*
 * XREFs of ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802050E4
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1801FEA08 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1801FEEF0 (--1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802046EC (-RawJson@-$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUd.c)
 *     ?ReportBusyInteractionForV2Async@@YA?AUfire_and_forget@winrt@@Uhstring@2@000@Z @ 0x1802053E8 (-ReportBusyInteractionForV2Async@@YA-AUfire_and_forget@winrt@@Uhstring@2@000@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z @ 0x180329A08 (-GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUCreativeMetadata@2.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall ReportBusyInteractionForV2(struct udk::WnfCreativeIdData *a1, __int64 **a2)
{
  winrt::hstring *v3; // rax
  const unsigned __int16 *v4; // rdx
  winrt::hstring *v5; // rbx
  winrt::hstring *v6; // rdi
  winrt::hstring *v7; // rsi
  winrt::hstring *v8; // rax
  const char *v9; // r9
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  winrt::impl *v11; // [rsp+28h] [rbp-70h] BYREF
  winrt::impl *v12; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-50h] BYREF
  winrt::impl *v16; // [rsp+50h] [rbp-48h] BYREF
  winrt::impl *v17; // [rsp+58h] [rbp-40h] BYREF
  winrt::impl *v18[6]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  winrt::impl *v20; // [rsp+B0h] [rbp+18h] BYREF
  winrt::impl *v21; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    v3 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                             a2,
                             &v10);
    v4 = winrt::hstring::c_str(v3);
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadata(&v16, v4);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    winrt::hstring::hstring((winrt::hstring *)&v12, (const unsigned __int16 *)a1);
    winrt::hstring::hstring((winrt::hstring *)&v11, &v16);
    winrt::hstring::hstring((winrt::hstring *)&v21, &v17);
    winrt::hstring::hstring((winrt::hstring *)&v20, v18);
    v18[2] = (winrt::impl *)&v10;
    v5 = winrt::hstring::hstring((winrt::hstring *)&v10, &v20);
    v18[3] = (winrt::impl *)v13;
    v6 = winrt::hstring::hstring((winrt::hstring *)v13, &v21);
    v18[4] = (winrt::impl *)v14;
    v7 = winrt::hstring::hstring((winrt::hstring *)v14, &v11);
    v8 = winrt::hstring::hstring((winrt::hstring *)v15, &v12);
    ReportBusyInteractionForV2Async(v8, v7, v6, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((Windows::Internal::UI::WindowsTip::CreativeMetadata *)&v16);
  }
  catch ( ... )
  {
    v9 = (const char *)*(unsigned int *)winrt::to_hresult(&v20);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EE,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v9);
  }
}

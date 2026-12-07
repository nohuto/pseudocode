/*
 * XREFs of ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportBusyInteractionForV2Async@@YA?AUfire_and_forget@winrt@@Uhstring@2@000@Z
 */

// Hidden C++ exception states: #wind=10
void __fastcall ReportBusyInteractionForV2(struct udk::WnfCreativeIdData *a1, __int64 **a2)
{
  winrt::hstring *v3; // rax
  Windows::Internal::UI::WindowsTip *v4; // rdx
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 **v6; // rdi
  volatile signed __int32 **v7; // rsi
  volatile signed __int32 **v8; // rax
  const char *v9; // r9
  volatile signed __int32 *v10; // [rsp+20h] [rbp-78h] BYREF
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
    v4 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str(v3);
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadata((__int64)&v16, v4);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    winrt::hstring::hstring((winrt::hstring *)&v12, (const unsigned __int16 *)a1);
    winrt::hstring::hstring((winrt::hstring *)&v11, &v16);
    winrt::hstring::hstring((winrt::hstring *)&v21, &v17);
    winrt::hstring::hstring((winrt::hstring *)&v20, v18);
    v18[2] = (winrt::impl *)&v10;
    v5 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v10, &v20);
    v18[3] = (winrt::impl *)v13;
    v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v13, &v21);
    v18[4] = (winrt::impl *)v14;
    v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v14, &v11);
    v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)v15, &v12);
    ReportBusyInteractionForV2Async(v8, v7, v6, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
    Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((volatile signed __int32 **)&v16);
  }
  catch ( ... )
  {
    v9 = (const char *)*(unsigned int *)winrt::to_hresult(&v20);
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        750LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v9);
    }
  }
}

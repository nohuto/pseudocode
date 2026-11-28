/*
 * XREFs of ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180059BCC
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18005959C (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x180059CB0 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 *     ?InternalRelease@?$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A228 (-InternalRelease@-$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ChromeManager_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v4; // eax
  int CanCastTo; // esi
  _DWORD *v6; // r10
  const GUID *v7; // rdx
  const GUID *v8; // r10
  __int64 v10; // r9
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  void *v13; // rbx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v16; // [rsp+30h] [rbp+8h] BYREF
  void *v17; // [rsp+38h] [rbp+10h] BYREF

  v16 = a1;
  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&v17);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ChromeManager,ChromeManager,IUnknown * &>(&v17, &v16);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    v11 = (unsigned int)v4;
    v12 = 122LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      (const char *)v11,
      v14);
    goto LABEL_6;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d9a46771_b4e4_4a04_a1ed_d397de86726f, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v17;
    *a3 = v17;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  (__int64)v17,
                  v6,
                  a3);
    if ( CanCastTo >= 0 )
    {
LABEL_4:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v8, v7) )
    {
      *a3 = (void *)(v10 + 16);
      CanCastTo = 0;
      goto LABEL_4;
    }
    CanCastTo = -2147467262;
  }
LABEL_5:
  if ( CanCastTo < 0 )
  {
    v11 = (unsigned int)CanCastTo;
    v12 = 123LL;
    goto LABEL_13;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&v17);
  return (unsigned int)CanCastTo;
}

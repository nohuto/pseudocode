/*
 * XREFs of ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800591E8
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x180059634 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x1804BF9B8 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1804C0948 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18006111C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800F2880 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x1800F3480 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositioner::CreateEmptyAppLayout(
        const struct LAYOUT_ENVIRONMENT_DETAILS *a1,
        struct IAppLayout **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  void (__fastcall *v8)(void *, _QWORD, const struct LAYOUT_ENVIRONMENT_DETAILS *); // rdi
  void (__fastcall *v9)(void *, __int64, const struct LAYOUT_ENVIRONMENT_DETAILS *); // rdi
  __int64 (__fastcall ***v10)(void *, GUID *, struct IAppLayout **); // rbx
  __int64 (__fastcall *v11)(void *, void *, _QWORD, _QWORD); // rdi
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  void *v18; // [rsp+58h] [rbp+38h] BYREF
  void *v19; // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = CAppLayout_CreateInstance(a1, v4, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = CAppLayoutItem::s_CreateInstance_Buffer(&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v18);
    v6 = v7;
    if ( v7 < 0 )
    {
      v13 = 1164LL;
    }
    else
    {
      v8 = *(void (__fastcall **)(void *, _QWORD, const struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v18 + 96LL);
      if ( (char *)v8 == (char *)CAppLayoutItem::SetRect )
        CAppLayoutItem::SetRect(v18, 0LL, a1);
      else
        v8(v18, 0LL, a1);
      v9 = *(void (__fastcall **)(void *, __int64, const struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v18 + 96LL);
      if ( (char *)v9 == (char *)CAppLayoutItem::SetRect )
        CAppLayoutItem::SetRect(v18, 1LL, a1);
      else
        v9(v18, 1LL, a1);
      v10 = (__int64 (__fastcall ***)(void *, GUID *, struct IAppLayout **))v19;
      v11 = *(__int64 (__fastcall **)(void *, void *, _QWORD, _QWORD))(*(_QWORD *)v19 + 208LL);
      if ( (char *)v11 == (char *)CAppLayout::AddItem )
        v12 = CAppLayout::AddItem(v19, v18, 0LL, 0LL);
      else
        v12 = v11(v19, v18, 0LL, 0LL);
      v6 = v12;
      if ( v12 < 0 )
      {
        v14 = (unsigned int)v12;
        v13 = 1167LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)v14,
          savedregs);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_22;
      }
      v7 = (**v10)(v10, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, a2);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_21;
      }
      v13 = 1170LL;
    }
    v14 = (unsigned int)v7;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x488,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v5,
    savedregs);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v6;
}

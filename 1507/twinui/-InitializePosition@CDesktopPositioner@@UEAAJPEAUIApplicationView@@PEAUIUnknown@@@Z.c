/*
 * XREFs of ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180033350
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180032F80 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopPositioner::InitializePosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int DetailsForActivation; // eax
  PositionerPropertySetHelpers *v9; // rcx
  __int64 v10; // r8
  struct PositionerPropertySetHelpers::ViewSizePreferences *v11; // rsi
  __int64 v12; // rsi
  __int64 v14; // rdx
  struct PositionerPropertySetHelpers::ViewSizePreferences *v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+38h] [rbp-8h]
  int v18; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IUnknown v20; // [rsp+78h] [rbp+38h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v15[1] = (struct PositionerPropertySetHelpers::ViewSizePreferences *)-2LL;
  v21 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA7,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v6,
      (int)v15[0]);
    goto LABEL_8;
  }
  v15[0] = 0LL;
  DetailsForActivation = (*(__int64 (__fastcall **)(__int64, struct PositionerPropertySetHelpers::ViewSizePreferences **))(*(_QWORD *)v21 + 24LL))(
                           v21,
                           v15);
  v7 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v14 = 170LL;
  }
  else
  {
    v16 = 0LL;
    v17 = 0;
    v18 = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             v9,
                             (struct IApplicationView *)a3,
                             &v20,
                             (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v16,
                             v15[0]);
    v7 = DetailsForActivation;
    if ( DetailsForActivation < 0 )
    {
      v14 = 174LL;
    }
    else
    {
      DetailsForActivation = CDesktopPositioner::_RestorePosition(
                               (CDesktopPositioner *)((char *)this - 88),
                               a2,
                               v10,
                               &v16);
      v7 = DetailsForActivation;
      if ( DetailsForActivation >= 0 )
      {
        v7 = 0;
        goto LABEL_6;
      }
      v14 = 176LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation,
    (int)v15[0]);
LABEL_6:
  v11 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(struct PositionerPropertySetHelpers::ViewSizePreferences *))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_8:
  v12 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v7;
}

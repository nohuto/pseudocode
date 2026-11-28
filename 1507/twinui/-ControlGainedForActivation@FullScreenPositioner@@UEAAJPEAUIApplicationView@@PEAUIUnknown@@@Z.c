/*
 * XREFs of ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180266A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall FullScreenPositioner::ControlGainedForActivation(
        FullScreenPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v10; // [rsp+48h] [rbp+20h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v10,
                           0LL);
  v5 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v6 = 270LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v5;
  }
  if ( ((__int64)v10.__vftable & 1) == 0 )
  {
    if ( ((__int64)v10.__vftable & 2) == 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( v8 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v8);
    }
    DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 200LL))(
                             a2,
                             1LL);
    v5 = DetailsForActivation;
    if ( DetailsForActivation < 0 )
    {
      v6 = 281LL;
      goto LABEL_3;
    }
    DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 328LL))(a2);
    v5 = DetailsForActivation;
    if ( DetailsForActivation < 0 )
    {
      v6 = 282LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}

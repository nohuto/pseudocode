/*
 * XREFs of ?GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SurfaceHubPositioner::GetChromeConfigurationForView(
        SurfaceHubPositioner *this,
        struct IApplicationView *a2,
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  int TitlebarConfiguration; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 472) )
  {
    TitlebarConfiguration = -2147418113;
    v5 = 204LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)TitlebarConfiguration);
    return (unsigned int)TitlebarConfiguration;
  }
  *a4 = 0LL;
  *a3 = 1;
  TitlebarConfiguration = SurfaceHubPositioner::_CreateTitlebarConfiguration(this, a4);
  if ( TitlebarConfiguration < 0 )
  {
    v5 = 208LL;
    goto LABEL_3;
  }
  return 0LL;
}

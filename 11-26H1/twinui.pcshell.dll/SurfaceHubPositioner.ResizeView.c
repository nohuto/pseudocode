/*
 * XREFs of ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callers:
 *     ?_OnSizeConstraintsChanged@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SurfaceHubPositioner::ResizeView(
        SurfaceHubPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  SurfaceHubPositioner *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (SurfaceHubPositioner *)((char *)this - 104);
  if ( !*((_BYTE *)v4 + 576) )
  {
    v5 = -2147418113;
    v6 = 193LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = SurfaceHubPositioner::_SetDefaultLayout(v4, a2, 0);
  if ( v5 < 0 )
  {
    v6 = 194LL;
    goto LABEL_3;
  }
  return 0LL;
}

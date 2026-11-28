/*
 * XREFs of ?PublishServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B4520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::PublishServices(
        XamlLauncher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this == (XamlLauncher *)48 )
    v3 = 0LL;
  else
    v3 = (char *)this - 8;
  v4 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
         a3,
         &SID_ImmersiveLauncher,
         v3,
         (char *)this + 64);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18D,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}

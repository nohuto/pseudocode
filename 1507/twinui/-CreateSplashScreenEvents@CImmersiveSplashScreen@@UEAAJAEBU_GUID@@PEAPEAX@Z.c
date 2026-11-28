/*
 * XREFs of ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004F8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveSplashScreen::CreateSplashScreenEvents(
        CImmersiveSplashScreen *this,
        const struct _GUID *a2,
        void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 5) )
  {
    v3 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(
           *((_QWORD *)this + 5),
           a2,
           a3);
    v4 = v3;
    if ( v3 >= 0 )
      return v4;
    v6 = 117LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v3,
      v7);
    return v4;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 6) + 64LL))(
         *((_QWORD *)this + 6),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 121LL;
    goto LABEL_7;
  }
  return v4;
}

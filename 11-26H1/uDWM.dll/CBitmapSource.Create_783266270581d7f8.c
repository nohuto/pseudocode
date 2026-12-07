/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 * Callers:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CBitmapSource::Create(HINSTANCE a1, void *a2, __int64 a3, struct CBitmapSource **a4)
{
  int ThemeStream; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  void *v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v11 = 0;
  ThemeStream = GetThemeStream(a2, 0, 0, 213, &v9, &v11, a1);
  if ( ThemeStream < 0 )
  {
    v7 = 61LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)ThemeStream);
    return (unsigned int)ThemeStream;
  }
  ThemeStream = CBitmapSource::Create((__int64)v9, v11, a4, v6);
  if ( ThemeStream < 0 )
  {
    v7 = 64LL;
    goto LABEL_3;
  }
  return 0LL;
}

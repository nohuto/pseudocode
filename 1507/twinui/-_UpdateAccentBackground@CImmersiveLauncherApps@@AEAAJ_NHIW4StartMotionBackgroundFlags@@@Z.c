/*
 * XREFs of ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z @ 0x1802914B0 (-SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?ResetLastPosition@CAccentBackground@@QEAAXXZ @ 0x180299510 (-ResetLastPosition@CAccentBackground@@QEAAXXZ.c)
 *     ?SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z @ 0x180299584 (-SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_UpdateAccentBackground(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // esi
  char v10; // al
  int v11; // ebx
  HWND HWND; // r14
  __int64 v13; // rcx
  DirectUI::Element *v14; // rcx
  HWND v15; // rsi
  __int64 v16; // rcx
  int v17; // eax
  DirectUI::Element *v18; // rbx
  unsigned int Color; // eax
  int v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+28h] [rbp-28h]
  int v23; // [rsp+30h] [rbp-20h]
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]

  v6 = a5;
  if ( *(_BYTE *)(a1 + 1733) )
  {
    v6 = a5 | 2;
    *(_BYTE *)(a1 + 1733) = 0;
  }
  v10 = (unsigned int)SHWindowsPolicy(&POLID_NoChangingStartMenuBackground) != 0;
  if ( v10 != *(_BYTE *)(a1 + 1735) )
  {
    *(_BYTE *)(a1 + 1735) = v10;
    RefreshImmersiveColorPolicyState();
    v6 &= ~2u;
  }
  v11 = -2147467259;
  if ( !IsCompositionActive() )
    goto LABEL_21;
  if ( (unsigned int)IsHighContrast() )
    goto LABEL_21;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
  if ( !HWND )
    goto LABEL_21;
  v13 = *(_QWORD *)(a1 + 520);
  if ( !v13 )
    goto LABEL_21;
  if ( a2 )
    a4 = 217;
  v11 = CAccentBackground::SetMotionBackground(v13, a4, a3, v6);
  if ( v11 < 0 )
    goto LABEL_21;
  if ( a3 == 4 )
    CAccentBackground::ResetLastPosition(*(CAccentBackground **)(a1 + 520));
  if ( (v6 & 2) != 0 )
  {
LABEL_17:
    if ( v11 < 0 )
      goto LABEL_21;
    goto LABEL_18;
  }
  v24 = 0x100000001LL;
  LODWORD(v25) = CImmersiveColor::GetColor(9u);
  v22 = &v24;
  HIDWORD(v25) = a3;
  v21 = 19;
  v23 = 16;
  if ( !(unsigned int)SetWindowCompositionAttribute(HWND, &v21) )
  {
    v11 = -2147467259;
    goto LABEL_17;
  }
LABEL_18:
  v14 = *(DirectUI::Element **)(a1 + 536);
  if ( v14 )
  {
    v11 = DirectUI::Element::SetBackgroundColor(v14, 0);
    if ( v11 >= 0 )
      return (unsigned int)v11;
  }
  else
  {
    v11 = -2147467259;
  }
LABEL_21:
  if ( *(_QWORD *)(a1 + 536) )
  {
    v15 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    if ( v15 )
    {
      v25 = 0LL;
      v24 = 0x100000001LL;
      LODWORD(v25) = CImmersiveColor::GetColor(9u);
      v21 = 19;
      v22 = &v24;
      v23 = 16;
      v11 = (unsigned int)SetWindowCompositionAttribute(v15, &v21)
          ? DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 536), 0)
          : -2147467259;
      v16 = *(_QWORD *)(a1 + 520);
      if ( v16 )
      {
        v17 = CAccentBackground::SetMotionBackground(v16, 217LL, a3, 0LL);
        if ( v17 < 0 )
          v11 = v17;
      }
    }
    if ( v11 < 0 )
    {
      v18 = *(DirectUI::Element **)(a1 + 536);
      Color = CImmersiveColor::GetColor(9u);
      return (unsigned int)DirectUI::Element::SetBackgroundColor(v18, Color);
    }
  }
  return (unsigned int)v11;
}

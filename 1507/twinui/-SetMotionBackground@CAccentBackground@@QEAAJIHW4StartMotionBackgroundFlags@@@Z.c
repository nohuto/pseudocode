/*
 * XREFs of ?SetMotionBackground@CAccentBackground@@QEAAJIHW4StartMotionBackgroundFlags@@@Z @ 0x180299584
 * Callers:
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FireAnimation@CAccentBackground@@AEAAJW4TA_TRANSFORM_TYPE@@KKKMM@Z @ 0x180299CC0 (-_FireAnimation@CAccentBackground@@AEAAJW4TA_TRANSFORM_TYPE@@KKKMM@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_SetContentOpacity@CAccentBackground@@AEAAJM_N@Z @ 0x18029A720 (-_SetContentOpacity@CAccentBackground@@AEAAJM_N@Z.c)
 */

__int64 __fastcall CAccentBackground::SetMotionBackground(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // r13d
  __int64 v9; // rsi
  int v10; // eax
  int v11; // ecx
  int ThemeHandle; // esi
  __int64 v13; // rdi
  unsigned int *v14; // r12
  HDC ICW; // rax
  HDC v16; // rbx
  float v17; // xmm6_4
  float v18; // xmm0_4
  _BYTE v20[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v23; // [rsp+C0h] [rbp+50h] BYREF

  v4 = 0;
  if ( a3 != 6 )
  {
LABEL_5:
    if ( a3 - 2 > 4 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)(a1 + 248);
  if ( v9 && !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 80LL))(*(_QWORD *)(a1 + 248), 6LL) )
  {
    a2 = 219;
    goto LABEL_5;
  }
LABEL_6:
  *(_BYTE *)(a1 + 404) = 0;
LABEL_7:
  if ( *(_BYTE *)(a1 + 404) )
    a2 &= ~4u;
  v10 = CAccentBackground::_RebuildScene(a1, a2, a4);
  v11 = 217;
  ThemeHandle = v10;
  if ( v10 >= 0 )
    v11 = a2;
  *(_DWORD *)(a1 + 352) = v11;
  if ( v10 >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 248);
    if ( v13 )
    {
      if ( *(_BYTE *)(a1 + 348) && ((a4 & 4) == 0 || *(_BYTE *)(a1 + 404)) )
      {
        if ( a3 - 2 <= 4
          && (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 80LL))(*(_QWORD *)(a1 + 248), a3) )
        {
          if ( a3 == 4 )
            CAccentBackground::_SetContentOpacity((CAccentBackground *)a1, 0.0, 1);
          ThemeHandle = GetThemeHandle(L"animations", &v21);
          if ( ThemeHandle >= 0 )
          {
            LODWORD(v23) = 4;
            ThemeHandle = GetThemeAnimationProperty(v21, 75LL, a3, 1LL, &v22, 4, v20);
            while ( ThemeHandle >= 0 )
            {
              if ( v4 >= v22 )
                return (unsigned int)ThemeHandle;
              ThemeHandle = GetThemeAnimationTransform(v21, 75LL, a3, v4, 0LL, 0, &v23);
              if ( ThemeHandle == -2147024662 )
              {
                v14 = (unsigned int *)operator new[]((unsigned int)v23, (const struct std::nothrow_t *)&std::nothrow);
                if ( v14 )
                {
                  ThemeHandle = GetThemeAnimationTransform(v21, 75LL, a3, v4, v14, v23, v20);
                  if ( ThemeHandle >= 0 )
                  {
                    if ( *v14 == 2 )
                    {
                      ThemeHandle = CAccentBackground::_FireAnimation(a1, 2LL, v14[1], v14[2], v14[3], v14[6], v14[5]);
                      goto LABEL_36;
                    }
                    if ( *v14 )
                      goto LABEL_36;
                    ICW = CreateICW(L"DISPLAY", 0LL, 0LL, 0LL);
                    v16 = ICW;
                    if ( ICW )
                    {
                      v17 = (float)GetDeviceCaps(ICW, 88) / 96.0;
                      if ( DirectUI::Element::IsRTL((DirectUI::Element *)a1) )
                        v18 = FLOAT_N1_0;
                      else
                        v18 = FLOAT_1_0;
                      ThemeHandle = CAccentBackground::_FireAnimation(
                                      a1,
                                      *v14,
                                      v14[1],
                                      v14[2],
                                      v14[3],
                                      (float)(v18 * v17) * 81.0,
                                      0);
                      DeleteDC(v16);
LABEL_36:
                      if ( ThemeHandle >= 0 )
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 64LL))(*(_QWORD *)(a1 + 248));
                    }
                    else
                    {
                      ThemeHandle = -2147467259;
                    }
                  }
                  operator delete(v14);
                  goto LABEL_39;
                }
                ThemeHandle = -2147024882;
              }
LABEL_39:
              ++v4;
            }
          }
        }
      }
      else
      {
        return (unsigned int)CAccentBackground::_SetContentOpacity((CAccentBackground *)a1, 1.0, 1);
      }
    }
  }
  return (unsigned int)ThemeHandle;
}

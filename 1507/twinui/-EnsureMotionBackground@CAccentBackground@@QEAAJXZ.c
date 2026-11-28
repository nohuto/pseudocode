/*
 * XREFs of ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C
 * Callers:
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z @ 0x180299984 (-_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z.c)
 *     ?_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z @ 0x180299ADC (-_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_TearDownScene@CAccentBackground@@AEAAXXZ @ 0x18029A89C (-_TearDownScene@CAccentBackground@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CAccentBackground::EnsureMotionBackground(CAccentBackground *this)
{
  int v2; // esi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v7; // [rsp+78h] [rbp+48h] BYREF
  __int64 v8; // [rsp+80h] [rbp+50h] BYREF
  __int64 v9; // [rsp+88h] [rbp+58h] BYREF

  v2 = CAccentBackground::_EnsureDCompDevice(this, (bool *)&v7);
  if ( v2 >= 0 )
  {
    if ( (_BYTE)v7 )
    {
      CAccentBackground::_RebuildScene(this, *((unsigned int *)this + 88), 1LL);
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 47);
      v9 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      if ( (unsigned int)GetGadgetVisual(0LL, DisplayNode, &v9, &v7, &v8) )
      {
        v4 = *((_QWORD *)this + 32);
        if ( v4 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 136LL))(
                 *((_QWORD *)this + 32),
                 *((_QWORD *)this + 33));
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 32);
          if ( v2 < 0 )
            goto LABEL_12;
        }
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 128LL))(
               v7,
               *((_QWORD *)this + 33),
               0LL,
               0LL);
        if ( v2 < 0
          || (Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((char *)this + 256, &v7),
              v5 = *((_QWORD *)this + 31),
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 40),
              v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 24LL))(v5, (char *)this + 320),
              v2 < 0)
          || (v2 = CAccentBackground::_AddVisualSceneToDCompTree(this, *((_BYTE *)this + 356)), v2 < 0) )
        {
LABEL_12:
          CAccentBackground::_TearDownScene(this);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31));
        }
      }
      else
      {
        v2 = -2147467259;
      }
      ReleaseSRWLockExclusive((PSRWLOCK)this + 47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
    }
  }
  return (unsigned int)v2;
}

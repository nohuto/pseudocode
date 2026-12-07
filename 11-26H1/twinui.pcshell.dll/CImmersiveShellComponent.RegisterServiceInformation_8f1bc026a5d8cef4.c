/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPerMonitorDesktopVisibilityService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCSwitchController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VEmulatedFullScreenManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VImmersiveShellStressTool@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VRemoteLauncherForegroundHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VTaskFlowImmersiveShellBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@CFullScreenManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CLauncherTipContextMenu@@QEAAJXZ
 *     ?RuntimeClassInitialize@CortanaStoreAppExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CustomShellManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@QEAAJXZ
 *     ?RuntimeClassInitialize@FullScreenPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@JointResize@@QEAAJXZ
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@PeoplePaneViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@PerMonitorShellPositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@RetailDemoExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@ShellPositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@TabletModePositionerManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TabletModeViewManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@ViewPresentationMediator@@QEAAJXZ
 *     ?RuntimeClassInitialize@VoiceAssistantPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowingEnvironmentManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        const struct _GUID *a2)
{
  __int128 v2; // xmm0
  int v3; // edx
  int i; // ebp
  unsigned __int64 v6; // r8
  __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // rcx
  _OWORD *v14; // r8
  char *v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rax

  v2 = (__int128)*a2;
  v3 = 0;
  for ( i = 0; !i; i = 1 )
  {
    v6 = *((_QWORD *)this + 6);
    v3 = 0;
    v7 = *((_QWORD *)this + 4);
    if ( v7 != v6 )
    {
      goto LABEL_15;
    }
    v8 = v7 + 1;
    v3 = -2147024774;
    if ( v8 > 0xFFFFFFFE || (v3 = 0, v8 <= v6) )
    {
      if ( v3 >= 0 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v9 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
      {
        goto LABEL_13;
      }
      v10 = v6 + 4096;
      if ( *((_QWORD *)this + 6) <= 0x1000uLL )
      {
        v10 = v9;
      }
      if ( v8 <= v10 )
      {
        v8 = v10;
        if ( v10 > 0xFFFFFFFE )
        {
          v8 = 4294967294LL;
        }
      }
      v11 = 32 * v8;
      if ( is_mul_ok(v8, 0x20uLL) )
      {
        v16 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 3), 32 * v8);
        v17 = v16;
        if ( v16 )
        {
          v18 = CTCoAllocPolicy::_CoTaskMemSize(v16);
          if ( v18 > v11 )
          {
            memset_0(&v17[v11], 0, v18 - v11);
          }
          *((_QWORD *)this + 6) = v8;
          v3 = 0;
          *((_QWORD *)this + 3) = v17;
LABEL_15:
          v12 = *((_QWORD *)this + 3);
          v13 = *((_QWORD *)this + 4) + 1LL;
          *((_QWORD *)this + 4) = v13;
          v14 = (_OWORD *)(32 * v13 + v12 - 32);
          if ( v14 )
          {
            *v14 = v2;
            v14[1] = 0LL;
          }
          goto LABEL_17;
        }
        v3 = -2147024882;
      }
      else
      {
LABEL_13:
        v3 = -2147024362;
      }
    }
LABEL_17:
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 */

__int64 __fastcall CWindowBorder::SetBorderParameters(
        __int64 a1,
        const struct tagRECT *a2,
        float a3,
        int a4,
        float *a5,
        int a6,
        int a7)
{
  int v9; // ecx
  __int128 v10; // xmm0
  struct CBorderSprite *v11; // rdx
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v9 = *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 17) != 0 ? a7 : 0;
  if ( a3 == *(float *)(a1 + 248)
    && a4 == *(_DWORD *)(a1 + 252)
    && *a5 == *(float *)(a1 + 260)
    && a5[1] == *(float *)(a1 + 264)
    && a5[2] == *(float *)(a1 + 268)
    && a5[3] == *(float *)(a1 + 272)
    && a6 == *(_DWORD *)(a1 + 276)
    && v9 == *(_DWORD *)(a1 + 256) )
  {
    goto LABEL_10;
  }
  *(float *)(a1 + 248) = a3;
  *(_DWORD *)(a1 + 252) = a4;
  v10 = *(_OWORD *)a5;
  *(_DWORD *)(a1 + 256) = v9;
  *(_DWORD *)(a1 + 276) = a6;
  *(_OWORD *)(a1 + 260) = v10;
  CWindowBorder::SetBorderModeForContentClip((CWindowBorder *)a1);
  v11 = *(struct CBorderSprite **)(a1 + 208);
  if ( !v11 || (v13 = CWindowBorder::CreateAndAttachBorderBrush((CWindowBorder *)a1, v11), v14 = v13, v13 >= 0) )
  {
LABEL_10:
    CWindowBorder::SetBorderRect((CWindowBorder *)a1, a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      671LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
}

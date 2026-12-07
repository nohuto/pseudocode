/*
 * XREFs of ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateBrush@CSystemBackdropVisual@@QEAAJ_N0000@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateSystemBackdropVisual(CTopLevelWindow *this)
{
  int v1; // eax
  CBaseObject ****v3; // rbx
  int inserted; // esi
  __int64 v5; // rdx
  int EffectiveSystemBackdropType; // esi
  CBaseObject **v7; // rcx
  CBaseObject ***v9; // rcx
  char IsHighContrastMode; // al
  __int64 v11; // rdx
  char v12; // cl
  char v13; // r10
  int updated; // eax
  unsigned int v15; // ebx
  struct _MARGINS v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_DWORD *)this + 190);
  if ( v1 == 2 || (unsigned int)(v1 - 3) <= 1 )
  {
    EffectiveSystemBackdropType = CTopLevelWindow::GetEffectiveSystemBackdropType((__int64)this);
    if ( EffectiveSystemBackdropType == 3 )
    {
      CWindowBackgroundTreatmentVisual::EnableTreatment(*((CWindowBackgroundTreatmentVisual **)this + 25));
    }
    v3 = (CBaseObject ****)((char *)this + 264);
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 33) )
    {
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v7);
      inserted = CSystemBackdropVisual::Create(EffectiveSystemBackdropType, (CSystemBackdropVisual **)this + 33);
      if ( inserted < 0 )
      {
        v5 = 307LL;
        goto LABEL_16;
      }
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), *v3, 0LL);
      if ( inserted < 0 )
      {
        v5 = 310LL;
        goto LABEL_16;
      }
    }
  }
  else
  {
    v3 = (CBaseObject ****)((char *)this + 264);
    if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 33) )
    {
      inserted = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 29), (struct CVisualProxy **)*v3);
      if ( inserted < 0 )
      {
        v5 = 317LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease((CBaseObject **)v3);
    }
  }
  if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v3) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 190) == 4 )
  {
    inserted = CTopLevelWindow::ResizeVisualToTitlebar(this, (LONG *)*v3);
    if ( inserted < 0 )
    {
      v5 = 326LL;
      goto LABEL_16;
    }
  }
  else
  {
    v9 = *v3;
    v16 = 0LL;
    CVisual::SetInsetFromParent((CVisual *)v9, &v16);
  }
  IsHighContrastMode = CDesktopManager::IsHighContrastMode();
  updated = CSystemBackdropVisual::UpdateBrush(
              (CSystemBackdropVisual *)*v3,
              (*(_BYTE *)(v11 + 736) & 2) != 0,
              *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL),
              IsHighContrastMode,
              v12,
              v13);
  v15 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    339LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)updated);
  return v15;
}

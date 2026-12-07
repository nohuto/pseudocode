/*
 * XREFs of ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$GetFirstNonNull@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?Create@CLegacyNonClientBackground@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaBackground(CTopLevelWindow *this)
{
  char v2; // dl
  CBaseObject ****v3; // rdi
  CBaseObject **v4; // rcx
  __int64 v5; // rcx
  int inserted; // esi
  __int64 v7; // rdx
  CBaseObject ***FirstNon; // rax
  CBaseObject ***v10; // rcx
  __int64 v11; // rax
  CBaseObject ***v12; // rcx
  int v13; // xmm1_4
  int v14; // xmm2_4
  __int64 v15; // rax
  CBaseObject ***v16; // rcx
  int v17; // xmm1_4
  int v18; // xmm2_4
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // ebx
  CBaseObject **v23; // rcx
  struct _MARGINS v24; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  if ( (*(_BYTE *)(*((_QWORD *)this + 87) + 736LL) & 8) != 0
    && !AreAllMarginsZero((const struct _MARGINS *)((char *)this + 588))
    && v2 )
  {
    v3 = (CBaseObject ****)((char *)this + 256);
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 32) )
    {
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v4);
      inserted = CLegacyNonClientBackground::Create(
                   *((struct CWindowData **)this + 87),
                   (struct CLegacyNonClientBackground **)this + 32);
      if ( inserted < 0 )
      {
        v7 = 3644LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
      if ( *((_DWORD *)this + 190) == 4 )
      {
        inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), *v3, 0LL);
        if ( inserted < 0 )
        {
          v7 = 3650LL;
          goto LABEL_7;
        }
      }
      else
      {
        FirstNon = (CBaseObject ***)CTopLevelWindow::GetFirstNonNull<CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                      v5,
                                      *((_QWORD *)this + 34),
                                      *((_QWORD *)this + 30),
                                      *((_QWORD *)this + 33));
        inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), *v3, FirstNon);
        if ( inserted < 0 )
        {
          v7 = 3655LL;
          goto LABEL_7;
        }
      }
      v10 = *v3;
      v24 = 0LL;
      CVisual::SetInsetFromParent((CVisual *)v10, &v24);
    }
    inserted = CTopLevelWindow::UpdateNCAreaGeometry(this);
    if ( inserted < 0 )
    {
      v7 = 3663LL;
      goto LABEL_7;
    }
    inserted = CTopLevelWindow::UpdateColorizationColor(this);
    if ( inserted < 0 )
    {
      v7 = 3666LL;
      goto LABEL_7;
    }
    if ( CTopLevelWindow::IsSheetOfGlass(this) )
    {
      v11 = *((_QWORD *)this + 70);
    }
    else
    {
      v11 = *((_QWORD *)this + 69);
    }
    v12 = *v3;
    *(float *)&v13 = *(float *)(v11 + 32) * *(float *)(v11 + 20);
    *(float *)&v14 = *(float *)(v11 + 32) * *(float *)(v11 + 24);
    *(float *)&v24.cxLeftWidth = *(float *)(v11 + 32) * *(float *)(v11 + 16);
    v24.cyBottomHeight = *(_DWORD *)(v11 + 28);
    v24.cxRightWidth = v13;
    v24.cyTopHeight = v14;
    inserted = CLegacyNonClientBackground::SetBorderColor((CWindowData **)v12, (const struct _D3DCOLORVALUE *)&v24);
    if ( inserted < 0 )
    {
      v7 = 3684LL;
      goto LABEL_7;
    }
    v15 = *((_QWORD *)this + 70);
    v16 = *v3;
    *(float *)&v17 = *(float *)(v15 + 32) * *(float *)(v15 + 20);
    *(float *)&v18 = *(float *)(v15 + 32) * *(float *)(v15 + 24);
    *(float *)&v24.cxLeftWidth = *(float *)(v15 + 32) * *(float *)(v15 + 16);
    v24.cyBottomHeight = *(_DWORD *)(v15 + 28);
    v24.cxRightWidth = v17;
    v24.cyTopHeight = v18;
    v19 = CLegacyNonClientBackground::SetCaptionColor(
            (CLegacyNonClientBackground *)v16,
            (const struct _D3DCOLORVALUE *)&v24);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3685LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v19);
      return v20;
    }
    v21 = CTopLevelWindow::AdjustNonClientBackgroundTreePosition(this);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3687LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  else
  {
    v23 = (CBaseObject **)*((_QWORD *)this + 32);
    if ( v23 )
    {
      CLegacyNonClientBackground::ClearAll(v23);
    }
  }
  return 0LL;
}

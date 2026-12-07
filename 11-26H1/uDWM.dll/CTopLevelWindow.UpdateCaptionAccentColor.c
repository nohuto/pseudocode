/*
 * XREFs of ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ??$GetBrush@UICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTopLevelWindow::UpdateCaptionAccentColor(CTopLevelWindow *this)
{
  struct CSpriteVisual **v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rcx
  int v6; // eax
  int inserted; // edi
  int CaptionColor; // eax
  CBaseObject **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char *i; // rax
  CBaseObject ***v13; // r8
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  _QWORD v17[2]; // [rsp+20h] [rbp-10h] BYREF
  char vars0; // [rsp+30h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v20; // [rsp+50h] [rbp+20h]
  __int64 **v21; // [rsp+58h] [rbp+28h] BYREF

  v2 = (struct CSpriteVisual **)((char *)this + 272);
  v3 = *((_DWORD *)this + 190) == 3;
  v4 = (_QWORD *)((char *)this + 272);
  if ( v3 )
  {
    if ( !std::operator==<CWindowBorder::CCachedBorderBrush>(v4) )
    {
      goto LABEL_3;
    }
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v9);
    inserted = CSpriteVisual::Create(v2);
    if ( inserted >= 0 )
    {
      v17[0] = *((_QWORD *)this + 30);
      v17[1] = *((_QWORD *)this + 33);
      for ( i = (char *)v17; i != &vars0; i += 8 )
      {
        v13 = *(CBaseObject ****)i;
        if ( *(_QWORD *)i )
        {
          goto LABEL_25;
        }
      }
      v13 = 0LL;
LABEL_25:
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 29), (CBaseObject ***)*v2, v13);
      if ( inserted >= 0 )
      {
LABEL_3:
        if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v2) )
        {
          return 0LL;
        }
        v21 = 0LL;
        v6 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionColorBrush>((__int64)*v2, (__int64 *)&v21);
        inserted = v6;
        if ( v6 < 0 )
        {
          v11 = 381LL;
        }
        else
        {
          if ( v21 )
          {
            goto LABEL_7;
          }
          v14 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
          v15 = *v14;
          v21 = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v15 + 56))(v14, &v21);
          inserted = v6;
          if ( v6 >= 0 )
          {
            v6 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)*v2, v21, v16);
            inserted = v6;
            if ( v6 >= 0 )
            {
LABEL_7:
              CaptionColor = CTopLevelWindow::GetCaptionColor(this);
              *(_WORD *)((char *)&v20 + 1) = CaptionColor;
              HIBYTE(v20) = BYTE2(CaptionColor);
              LOBYTE(v20) = -1;
              v6 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v21)[7])(v21, v20);
              inserted = v6;
              if ( v6 < 0 )
              {
                v11 = 397LL;
              }
              else
              {
                v6 = CTopLevelWindow::ResizeVisualToTitlebar(this, (LONG *)*v2);
                inserted = v6;
                if ( v6 >= 0 )
                {
                  if ( v21 )
                  {
                    ((void (__fastcall *)(__int64 **))(*v21)[2])(v21);
                  }
                  return 0LL;
                }
                v11 = 399LL;
              }
              goto LABEL_18;
            }
            v11 = 386LL;
          }
          else
          {
            v11 = 385LL;
          }
        }
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v6);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v21);
        return (unsigned int)inserted;
      }
      v10 = 363LL;
    }
    else
    {
      v10 = 351LL;
    }
  }
  else
  {
    if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v4) )
    {
      goto LABEL_3;
    }
    inserted = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 29), (struct CVisualProxy **)*v2);
    if ( inserted >= 0 )
    {
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v2);
      goto LABEL_3;
    }
    v10 = 370LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)inserted);
  return (unsigned int)inserted;
}

/*
 * XREFs of ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0AutoClipRect@DirectUI@@QEAA@PEAUHDC__@@PEBUtagRECT@@1@Z @ 0x18034E4F8 (--0AutoClipRect@DirectUI@@QEAA@PEAUHDC__@@PEBUtagRECT@@1@Z.c)
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 *     ?_GetCachedStartViewBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@W4TILE_CACHE_VALID_CONTENTS@@PEAHPEAPEAUHBITMAP__@@@Z @ 0x180352B00 (-_GetCachedStartViewBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@W4TILE_CACHE_VALID_CO.c)
 *     ?_GetCachedTickleBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@W4TILE_CACHE_VALID_CONTENTS@@IPEAHPEAPEAUHBITMAP__@@@Z @ 0x180352BB4 (-_GetCachedTickleBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@W4TILE_CACHE_VALID_CONTENTS.c)
 *     ?_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z @ 0x180352CD0 (-_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z.c)
 *     ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C (-_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_.c)
 *     ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC (-_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z.c)
 *     ?GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ @ 0x180360FC8 (-GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CAppSpaceElement::Paint(
        DirectUI::Element **this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  char left; // si
  bool v11; // zf
  bool Visible; // al
  int v13; // ecx
  DirectUI::Element *v14; // rdi
  int v15; // eax
  int v16; // eax
  DirectUI::Element *v17; // rdi
  struct tagRECT *SecondaryImage; // rax
  DirectUI::Element *v19; // rbx
  int Height; // esi
  LONG v21; // esi
  int Width; // edi
  LONG v23; // edi
  LONG v24; // ebx
  int v25; // eax
  int v26; // eax
  DirectUI::Element *v27; // rdi
  __int64 v28; // r8
  int CachedStartViewBitmap; // eax
  DirectUI::Element *v30; // rdi
  HDC v31; // rbx
  HGDIOBJ v32; // rdi
  HGDIOBJ v33; // rbx
  HRGN v34; // rdx
  struct tagRECT v35; // [rsp+60h] [rbp-89h] BYREF
  struct tagRECT *v36; // [rsp+70h] [rbp-79h] BYREF
  BLENDFUNCTION ftn[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v38; // [rsp+80h] [rbp-69h] BYREF
  void **v39; // [rsp+88h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+90h] [rbp-59h] BYREF
  _BYTE v41[8]; // [rsp+98h] [rbp-51h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-49h]
  HDC v43; // [rsp+A8h] [rbp-41h] BYREF
  HGDIOBJ ho; // [rsp+B0h] [rbp-39h]
  int v45; // [rsp+B8h] [rbp-31h]
  RECT rcSrc2; // [rsp+C0h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-19h] BYREF

  v36 = a5;
  if ( a6 )
  {
    DirectUI::Element::Paint((DirectUI::Element *)this, a2, a3, a4, a5, a6);
    return;
  }
  DirectUI::AutoClipRect::AutoClipRect((DirectUI::AutoClipRect *)&v43, a2, a3, a4);
  CAppSpaceElement::_PaintBackground((CAppSpaceElement *)this, 0, a2, a3, a4, a5, 0LL);
  left = 0;
  v11 = this[27] == 0LL;
  LOBYTE(v35.left) = 0;
  if ( !v11 && this[52] && (unsigned int)(*((_DWORD *)this + 52) - 1) <= 2 )
  {
    if ( !*((_BYTE *)this + 390) || (Visible = DirectUI::Element::GetVisible(this[58]), BYTE1(v35.left) = 1, !Visible) )
      BYTE1(v35.left) = 0;
    v13 = *((_DWORD *)this + 52);
    *(_QWORD *)&v35.right = 0LL;
    v14 = this[27];
    if ( (unsigned int)(v13 - 1) <= 1 )
    {
      if ( v13 == 1 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.right);
        v15 = (*(__int64 (__fastcall **)(DirectUI::Element *, LONG *))(*(_QWORD *)v14 + 56LL))(v14, &v35.right);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.right);
        v15 = (*(__int64 (__fastcall **)(DirectUI::Element *, LONG *))(*(_QWORD *)v14 + 72LL))(v14, &v35.right);
      }
      if ( v15 >= 0
        && (v16 = CAppSpaceElement::_PaintFromCache(
                    (CAppSpaceElement *)this,
                    *(struct ITileCacheStartView **)&v35.right,
                    a2,
                    a3,
                    SBYTE1(v35.left),
                    1,
                    (bool *)&v35),
            left = v35.left,
            v16 >= 0)
        && LOBYTE(v35.left)
        || (CAppSpaceElement::_PaintBackground((CAppSpaceElement *)this, 1, a2, a3, a4, v36, 0LL), left) )
      {
        if ( *((_DWORD *)this + 52) == 2 )
        {
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          v17 = this[27];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ftn);
          if ( (*(int (__fastcall **)(DirectUI::Element *, BLENDFUNCTION *))(*(_QWORD *)v17 + 48LL))(v17, ftn) >= 0
            && (int)CAppSpaceElement::_CopyEntryBetweenCaches(
                      (CAppSpaceElement *)this,
                      *(struct ITileCacheStartView **)&v35.right,
                      *(struct ITileCacheStartView **)&ftn[0].BlendOp,
                      1) >= 0 )
          {
            *((_DWORD *)this + 52) = 1;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ftn);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.right);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.right);
      if ( (*(int (__fastcall **)(DirectUI::Element *, LONG *))(*(_QWORD *)v14 + 88LL))(v14, &v35.right) < 0
        || (int)CAppSpaceElement::_PaintFromTickleCache(
                  (CAppSpaceElement *)this,
                  *(struct ITileCacheTickle **)&v35.right,
                  a2,
                  a3,
                  SBYTE1(v35.left)) < 0 )
      {
        CAppSpaceElement::_PaintBackground((CAppSpaceElement *)this, 1, a2, a3, a4, v36, 0LL);
      }
      else
      {
        left = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35.right);
    }
    if ( left )
    {
      if ( *((_BYTE *)this + 390) )
      {
        SecondaryImage = (struct tagRECT *)CNotificationElement::GetSecondaryImage(this[58]);
        v36 = SecondaryImage;
        v19 = (DirectUI::Element *)SecondaryImage;
        if ( SecondaryImage )
        {
          Height = DirectUI::Element::GetHeight((DirectUI::Element *)SecondaryImage);
          v21 = a3->top + DirectUI::Element::GetY(v19) + Height;
          Width = DirectUI::Element::GetWidth(v19);
          v23 = a3->left + DirectUI::Element::GetX(v19) + Width;
          v24 = a3->top + DirectUI::Element::GetY(v19);
          v25 = DirectUI::Element::GetX((DirectUI::Element *)v36);
          rcSrc2.top = v24;
          rcSrc2.left = a3->left + v25;
          rcSrc2.right = v23;
          rcSrc2.bottom = v21;
          if ( IntersectRect(&rcDst, a4, &rcSrc2) )
          {
            v36 = 0LL;
            v38 = 0LL;
            h = 0LL;
            v35.right = 0;
            v26 = *((_DWORD *)this + 52);
            v39 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
            if ( v26 == 1 )
            {
              v27 = this[27];
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
              if ( (*(int (__fastcall **)(DirectUI::Element *, struct tagRECT **))(*(_QWORD *)v27 + 56LL))(v27, &v36) < 0 )
              {
LABEL_47:
                v39 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
                Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v39);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                goto LABEL_48;
              }
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v39);
              CachedStartViewBitmap = CAppSpaceElement::_GetCachedStartViewBitmap(this, v36, v28, &v35.right, &h);
            }
            else
            {
              if ( v26 != 3 )
                goto LABEL_47;
              v30 = this[27];
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
              if ( (*(int (__fastcall **)(DirectUI::Element *, __int64 *))(*(_QWORD *)v30 + 88LL))(v30, &v38) < 0 )
                goto LABEL_47;
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v39);
              CachedStartViewBitmap = CAppSpaceElement::_GetCachedTickleBitmap(
                                        this,
                                        v38,
                                        0x10000LL,
                                        *((unsigned int *)this + 114),
                                        &v35.right,
                                        &h);
            }
            if ( CachedStartViewBitmap < 0 || !v35.right )
              goto LABEL_47;
            Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v41, a2);
            v31 = hdc;
            if ( !hdc )
            {
              if ( ResultFromKnownLastError() < 0 )
              {
LABEL_46:
                Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v41);
                goto LABEL_47;
              }
              v31 = hdc;
            }
            v32 = SelectObject(v31, h);
            ftn[0].BlendFlags = 0;
            ftn[0].BlendOp = 0;
            *(_WORD *)&ftn[0].SourceConstantAlpha = 511;
            if ( !GdiAlphaBlend(
                    a2,
                    rcSrc2.left,
                    rcSrc2.top,
                    rcSrc2.right - rcSrc2.left,
                    rcSrc2.bottom - rcSrc2.top,
                    hdc,
                    0,
                    0,
                    rcSrc2.right - rcSrc2.left,
                    rcSrc2.bottom - rcSrc2.top,
                    ftn[0]) )
              ResultFromKnownLastError();
            SelectObject(v31, v32);
            goto LABEL_46;
          }
        }
      }
    }
  }
LABEL_48:
  v33 = ho;
  if ( v45 <= 0 )
  {
    if ( v45 )
      goto LABEL_53;
    v34 = 0LL;
  }
  else
  {
    v34 = (HRGN)ho;
  }
  SelectClipRgn(v43, v34);
LABEL_53:
  if ( v33 )
    DeleteObject(v33);
}

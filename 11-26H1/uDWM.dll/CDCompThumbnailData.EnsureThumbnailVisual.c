/*
 * XREFs of ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?Create@CDCompDesktopThumbnailCVI@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDesktopId@CDesktopThumbnailBase@@QEAAJ_K@Z
 *     ?SetRealizationSize@CDCompDesktopThumbnailCVI@@QEAAXAEBUtagSIZE@@@Z
 *     ?SetSourceRect@CDCompDesktopThumbnailCVI@@QEAAJAEBUtagRECT@@@Z
 *     ?SetVisual@CDesktopThumbnailCVI@@QEAAXPEAVCDesktopThumbnailBase@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompThumbnailData::EnsureThumbnailVisual(CDCompThumbnailData *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  LONG v9; // eax
  LONG v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  CDesktopThumbnailCVIVisual *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  CDesktopThumbnailCVIVisual *v15; // [rsp+50h] [rbp+30h] BYREF
  CDesktopThumbnailCVI *v16; // [rsp+58h] [rbp+38h] BYREF
  struct CDesktopThumbnailBase *v17; // [rsp+60h] [rbp+40h] BYREF
  struct tagSIZE v18; // [rsp+68h] [rbp+48h] BYREF

  if ( *((_DWORD *)this + 30) == 1 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v17);
    v5 = CDCompDesktopThumbnail::Create(&v17);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 311LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)v5);
LABEL_27:
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v17);
      return v3;
    }
    *((_QWORD *)v17 + 28) = this;
    v5 = CDesktopThumbnailBase::SetDesktopId(v17, *(_QWORD *)(*((_QWORD *)this + 2) + 136LL));
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 313LL;
      goto LABEL_11;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
    v7 = CDCompDesktopThumbnailCVI::Create(&v16);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = CDCompDesktopThumbnailCVI::SetSourceRect(v16, (const struct tagRECT *)((char *)this + 56));
      v3 = v7;
      if ( v7 >= 0 )
      {
        v9 = 0;
        if ( *((_DWORD *)this + 12) - *((_DWORD *)this + 10) >= 0 )
        {
          v9 = *((_DWORD *)this + 12) - *((_DWORD *)this + 10);
        }
        v18.cx = v9;
        v10 = 0;
        if ( *((_DWORD *)this + 13) - *((_DWORD *)this + 11) >= 0 )
        {
          v10 = *((_DWORD *)this + 13) - *((_DWORD *)this + 11);
        }
        v18.cy = v10;
        CDCompDesktopThumbnailCVI::SetRealizationSize((struct tagSIZE *)v16, &v18);
        CDesktopThumbnailCVI::SetVisual(v16, v17);
        v15 = 0LL;
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v15);
        v11 = CDesktopThumbnailCVIVisual::Create(&v15);
        v3 = v11;
        if ( v11 >= 0 )
        {
          *((_QWORD *)v15 + 27) = *((_QWORD *)this + 2);
          *((_DWORD *)v15 + 65) = *((_DWORD *)this + 9);
          *((_BYTE *)v15 + 256) = 1;
          v11 = CDesktopThumbnailCVIVisual::SetVisual(v15, v16, (const struct tagRECT *)((char *)this + 56));
          v3 = v11;
          if ( v11 >= 0 )
          {
            CDesktopThumbnailCVIVisual::Update(
              v15,
              (const struct tagRECT *)((char *)this + 40),
              (double)*((unsigned __int8 *)this + 72) / 255.0);
            v13 = v15;
            v15 = 0LL;
            *((_QWORD *)this + 14) = v13;
            Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v15);
            Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
            Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v17);
            return 0LL;
          }
          v12 = 328LL;
        }
        else
        {
          v12 = 322LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v15);
        goto LABEL_26;
      }
      v8 = 317LL;
    }
    else
    {
      v8 = 316LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v7);
LABEL_26:
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
    goto LABEL_27;
  }
  if ( *((_DWORD *)this + 30) )
  {
    return 0LL;
  }
  v2 = CThumbnailData::EnsureThumbnailVisual(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    336LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

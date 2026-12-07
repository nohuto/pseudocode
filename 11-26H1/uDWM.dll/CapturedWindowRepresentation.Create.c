/*
 * XREFs of ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?_GetCapturedItemRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowRepresentation@@1@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CBaseObject@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CapturedWindowRepresentation::Create(
        struct CWindowData *a1,
        struct CapturedWindowRepresentation **a2)
{
  CBaseObject *v4; // rax
  CBaseObject *v5; // rbx
  unsigned int v6; // edi
  struct IDwmChannel **v7; // r14
  struct CVisualProxy *v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  int inserted; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  struct CVisualProxy *v16; // [rsp+20h] [rbp-10h] BYREF
  CBaseObject *v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct CVisualProxy *v19; // [rsp+80h] [rbp+50h] BYREF
  CContainerVisualProxy *v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = (CBaseObject *)operator new(0x60uLL);
  v5 = v4;
  v17 = v4;
  if ( v4 )
  {
    CBaseObject::CBaseObject(v4);
    *(_QWORD *)v5 = &CapturedWindowRepresentation::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_DWORD *)v5 + 18) = 0;
    *((_DWORD *)v5 + 20) = 0;
    *((_QWORD *)v5 + 11) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v17 = v5;
  if ( !std::operator==<CWindowBorder::CCachedBorderBrush>(&v17) )
  {
    *((_QWORD *)v5 + 2) = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 55) || !GetWindowThreadProcessId(*((HWND *)a1 + 5), (LPDWORD)v5 + 20) )
    {
      v6 = -2147024809;
      goto LABEL_29;
    }
    *((_QWORD *)v5 + 11) = a1;
    v7 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    v8 = *(struct CVisualProxy **)(*((_QWORD *)a1 + 55) + 16LL);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
    v9 = CCompositor::CreateRedirectVisualProxy(v7, &v19);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 30LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
        (const char *)(unsigned int)v9);
LABEL_11:
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
      goto LABEL_29;
    }
    v9 = CRedirectVisualProxy::SetRedirectedVisual(v19, v8);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 31LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 4, &v19);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v20);
    inserted = CCompositor::CreateContainerVisualProxy(v7, &v20);
    v6 = inserted;
    if ( inserted >= 0 )
    {
      inserted = CContainerVisualProxy::InsertChild(v20, v19, 0LL, 0);
      v6 = inserted;
      if ( inserted >= 0 )
      {
        Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 3, &v20);
        v16 = 0LL;
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
        v13 = CCompositor::CreateContainerVisualProxy(v7, &v16);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v13 = CContainerVisualProxy::InsertChild(v20, v16, v19, 1u);
          v6 = v13;
          if ( v13 >= 0 )
          {
            Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 5, &v16);
            v13 = CapturedWindowRepresentation::LookForSecondaryWindows((CContainerVisualProxy **)v5, a1);
            v6 = v13;
            if ( v13 >= 0 )
            {
              v17 = 0LL;
              *a2 = v5;
              Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
              Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v20);
              Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
              v6 = 0;
              goto LABEL_29;
            }
            v14 = 45LL;
          }
          else
          {
            v14 = 41LL;
          }
        }
        else
        {
          v14 = 40LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
        goto LABEL_17;
      }
      v12 = 36LL;
    }
    else
    {
      v12 = 35LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
      (const char *)(unsigned int)inserted);
LABEL_17:
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v20);
    goto LABEL_11;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    11LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)0x8007000ELL);
LABEL_29:
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v17);
  return v6;
}

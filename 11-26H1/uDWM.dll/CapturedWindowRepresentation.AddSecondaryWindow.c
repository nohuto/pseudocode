/*
 * XREFs of ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?UpdateSecondaryWindowProperties@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CapturedWindowRepresentation::AddSecondaryWindow(
        CContainerVisualProxy **this,
        struct CWindowData *a2)
{
  struct IDwmChannel **v4; // rbx
  struct CVisualProxy *v5; // rbp
  int inserted; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CBaseObject **v9; // rax
  CBaseObject **v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // r8d
  signed __int32 v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CVisualProxy *v16; // [rsp+58h] [rbp+10h] BYREF
  CBaseObject **v17; // [rsp+60h] [rbp+18h] BYREF

  v4 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v5 = *(struct CVisualProxy **)(*((_QWORD *)a2 + 55) + 16LL);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
  inserted = CCompositor::CreateRedirectVisualProxy(v4, &v16);
  v7 = inserted;
  if ( inserted >= 0 )
  {
    inserted = CRedirectVisualProxy::SetRedirectedVisual(v16, v5);
    v7 = inserted;
    if ( inserted >= 0 )
    {
      inserted = CContainerVisualProxy::InsertChild(this[5], v16, 0LL, 0);
      v7 = inserted;
      if ( inserted >= 0 )
      {
        v9 = (CBaseObject **)operator new(0x10uLL);
        v10 = v9;
        if ( v9 )
        {
          *v9 = 0LL;
          v9[1] = 0LL;
        }
        else
        {
          v10 = 0LL;
        }
        v17 = v10;
        *v10 = (CBaseObject *)*((_QWORD *)a2 + 5);
        Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=(v17 + 1, &v16);
        v11 = *((_DWORD *)this + 18);
        v12 = v11 + 1;
        if ( v11 + 1 < v11 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
        }
        else if ( v12 > *((_DWORD *)this + 17) )
        {
          v13 = DynArrayImpl<0>::AddMultipleAndSet((__int64)(this + 6), 8u, 1, &v17);
          if ( v13 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xC2u, 0LL);
          }
        }
        else
        {
          *((_QWORD *)this[6] + v11) = v17;
          *((_DWORD *)this + 18) = v12;
        }
        inserted = CapturedWindowRepresentation::UpdateSecondaryWindowProperties(
                     (CapturedWindowRepresentation *)this,
                     a2);
        v7 = inserted;
        if ( inserted >= 0 )
        {
          v7 = 0;
          goto LABEL_20;
        }
        v8 = 273LL;
      }
      else
      {
        v8 = 266LL;
      }
    }
    else
    {
      v8 = 263LL;
    }
  }
  else
  {
    v8 = 262LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)(unsigned int)inserted);
LABEL_20:
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v16);
  return v7;
}

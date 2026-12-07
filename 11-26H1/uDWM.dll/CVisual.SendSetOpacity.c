/*
 * XREFs of ?SendSetOpacity@CVisual@@IEAAJN@Z
 * Callers:
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?UpdateOpacity@CVisual@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateEffectGroupProxy@CCompositor@@QEAAJPEAPEAVCEffectGroupProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisual::SendSetOpacity(CVisualProxy **this, double a2)
{
  signed __int32 v3; // eax
  __int64 v4; // r8
  unsigned __int32 v5; // edi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v9; // eax
  CBaseObject *v10; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 < 1.0 )
  {
    v10 = 0LL;
    v3 = CCompositor::CreateEffectGroupProxy(
           *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
           &v10);
    v5 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x2F7u, 0LL);
    }
    else
    {
      v6 = CEffectGroupProxy::Update(v10, a2, v4, 0LL);
      v5 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2FAu, 0LL);
      }
      else
      {
        v7 = CVisualProxy::SetEffect(this[2], v10);
        v5 = v7;
        if ( v7 >= 0 )
        {
          if ( v10 )
          {
            CBaseObject::Release(v10);
          }
          return v5;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x2FDu, 0LL);
      }
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v10);
    return v5;
  }
  v9 = CVisualProxy::SetEffect(this[2], 0LL);
  v5 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x301u, 0LL);
  }
  return v5;
}

/*
 * XREFs of ?DestroyRootVisualForDesktop@CWindowList@@AEAAXPEAUCDesktop@@@Z
 * Callers:
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceProxy@@PEBUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CWindowList::DestroyRootVisualForDesktop(CWindowList *this, struct CDesktop *a2)
{
  CVisualProxy **v3; // rcx
  signed __int32 v4; // eax
  CBaseObject *v5; // rcx
  CBaseObject *v6; // rcx
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v12; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_QWORD *)a2 + 3) )
  {
    v11 = 0LL;
    GetDesktopID(2LL, (__int64)&v11);
    if ( *(_QWORD *)a2 == v11 )
    {
      v3 = (CVisualProxy **)*((_QWORD *)a2 + 3);
      v12 = 0LL;
      v4 = CVisual::SetBlurredWallpaperSurface(v3, 0LL, &v12);
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x8DAu, 0LL);
      }
    }
    CBaseObject::Release(*((CBaseObject **)a2 + 3));
  }
  v5 = (CBaseObject *)*((_QWORD *)a2 + 1);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  v6 = (CBaseObject *)*((_QWORD *)a2 + 2);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = (CBaseObject *)*((_QWORD *)a2 + 6);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = (CBaseObject *)*((_QWORD *)a2 + 7);
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy>::GetImpl'::`2'::impl) )
  {
    v9 = (CBaseObject *)*((_QWORD *)a2 + 4);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    v10 = (CBaseObject *)*((_QWORD *)a2 + 5);
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
  }
}

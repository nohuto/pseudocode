/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

void __fastcall CDragDropHelper::_ComputeFinalSize(CDragDropHelper *this)
{
  int v1; // edx
  LONG v2; // eax
  int v4; // ecx
  LONG v5; // eax
  CDragDropHelper *v6; // rcx
  HWND v7; // rcx
  HWND v8; // rcx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-48h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-38h] BYREF
  RECT v13; // [rsp+48h] [rbp-28h] BYREF
  RECT v14; // [rsp+58h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 36);
  v2 = 1;
  *(_QWORD *)&rcDst.left = 0LL;
  v4 = *((_DWORD *)this + 37);
  if ( v1 > 1 )
  {
    v2 = v1;
  }
  rcDst.right = v2;
  v5 = 1;
  if ( v4 > 1 )
  {
    v5 = v4;
  }
  rcDst.bottom = v5;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 46) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v14 = 0LL;
  CDragDropHelper::_GetEffectImageRect(this, &v14);
  UnionRect(&rcDst, &rcDst, &v14);
  if ( CDragDropHelper::_IsDescriptionAllowed(this) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetTextRect(v6, &rcSrc2);
    v7 = (HWND)*((_QWORD *)this + 5);
    v9 = 1;
    v13 = 0LL;
    SHLogicalToPhysicalDPI(v7, &v9, 0LL);
    v8 = (HWND)*((_QWORD *)this + 5);
    v10 = 7;
    SHLogicalToPhysicalDPI(v8, &v10, 0LL);
    v13.left = v14.left - v9;
    v13.top = rcSrc2.top;
    v13.right = rcSrc2.right + v10;
    v13.bottom = rcSrc2.bottom;
    UnionRect(&rcDst, &rcDst, &v13);
  }
  *((_DWORD *)this + 36) = rcDst.right - rcDst.left;
  *((_DWORD *)this + 37) = rcDst.bottom - rcDst.top;
}

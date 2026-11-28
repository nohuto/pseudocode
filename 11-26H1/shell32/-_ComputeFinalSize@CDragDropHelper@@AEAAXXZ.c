/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1800AE284
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AE7EC (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AEF90 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1800B08F0 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180131E64 (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
    v2 = v1;
  rcDst.right = v2;
  v5 = 1;
  if ( v4 > 1 )
    v5 = v4;
  rcDst.bottom = v5;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 46) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v14 = 0LL;
  CDragDropHelper::_GetEffectImageRect(this, &v14);
  UnionRect(&rcDst, &rcDst, &v14);
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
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

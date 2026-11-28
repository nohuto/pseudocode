/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801F59D8
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1801F5350 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  _DWORD *v8; // rax
  int v9; // r9d
  int yBottom; // eax
  int v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+34h] [rbp-1Ch] BYREF
  int xRight[2]; // [rsp+38h] [rbp-18h] BYREF

  *(struct tagSIZE *)xRight = a4;
  v13 = 0;
  v12 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    if ( (*((_BYTE *)this + 56) & 0x20) != 0 )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v8 )
      {
        if ( *v8 == 1 )
        {
          v9 = *((_DWORD *)this + 26) - *((_DWORD *)this + 24);
          if ( v9 > 0 )
          {
            yBottom = *((_DWORD *)this + 27) - *((_DWORD *)this + 25);
            if ( yBottom > 0 )
              goto LABEL_11;
          }
        }
      }
    }
  }
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, int *))a2->lpVtbl->GetOriginalSize)(
         a2,
         a3,
         0LL,
         &v13,
         &v12) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &v13, &v12) >= 0 )
  {
    v9 = v13;
    yBottom = v12;
LABEL_11:
    SetRect(lprc, 0, 0, v9, yBottom);
    CalculateAspectRatio((LPWSTR)xRight);
    return 0LL;
  }
  SetRect(lprc, 0, 0, xRight[0], xRight[1]);
  return 0LL;
}

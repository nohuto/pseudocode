/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802FFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetImageCount @ 0x180009540 (ImageList_GetImageCount.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1802079A0 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x180207B28 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180446D20 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x18055A4D4 (ImageList_Draw.c)
 */

__int64 __fastcall CIconListControl::v_DrawContent(HIMAGELIST *this, HDC a2, LPRECT lprcDst, int a4, int a5)
{
  HIMAGELIST *v5; // rdi
  unsigned int v8; // r15d
  int ImageCount; // esi
  int v10; // ebx
  DWORD Layout; // eax
  char v12; // cl
  int v13; // eax
  bool v14; // r15
  int v15; // r12d
  LONG left; // edx
  int v17; // r15d
  struct _IMAGELIST *v18; // rcx
  int i; // r12d
  int j; // r12d
  UINT DrawTextFlags; // eax
  UINT v22; // esi
  HIMAGELIST v23; // rbx
  COLORREF TextColor; // eax
  bool v26; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+34h] [rbp-44h]
  int v28; // [rsp+34h] [rbp-44h]
  int v29; // [rsp+3Ch] [rbp-3Ch]
  struct IImageList *v31; // [rsp+48h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-28h] BYREF

  v5 = this;
  *(_QWORD *)&rcDst.left = this;
  v8 = -2147467259;
  ImageCount = ImageList_GetImageCount(this[42]);
  v10 = 0;
  v27 = *((_DWORD *)v5 + 94) + *((_DWORD *)v5 + 96);
  v29 = (lprcDst->bottom - *((_DWORD *)v5 + 95) - lprcDst->top) / 2;
  Layout = GetLayout(a2);
  if ( Layout == -1 )
    return v8;
  v12 = *((_BYTE *)v5 + 388) & 1;
  v13 = Layout & 1;
  v14 = v13 && v12 || ((_DWORD)v5[18] & 0x200) != 0 && !v13;
  v15 = a5;
  v26 = v14;
  if ( a5 )
  {
    v10 = ImageCount * v27;
    if ( v14 )
      v10 = -v10;
    goto LABEL_29;
  }
  left = lprcDst->left;
  LODWORD(v31) = lprcDst->left;
  if ( v14 )
  {
    if ( v12 && ImageCount == 1 )
    {
      v17 = lprcDst->right - *((_DWORD *)v5 + 94);
      if ( left > v17 )
        v17 = left;
    }
    else
    {
      v17 = lprcDst->right - *((_DWORD *)v5 + 94);
    }
    v18 = v5[43];
    v28 = -v27;
    v31 = 0LL;
    if ( (int)ImageList_GetMirrored(v18, &v31) >= 0 && ImageCount > 0 )
    {
      for ( i = 0; i < ImageCount; ++i )
      {
        ImageList_MirroredDraw(v31, i, a2, v17 + v10, lprcDst->top + v29, 1u);
        v10 += v28;
      }
      v5 = *(HIMAGELIST **)&rcDst.left;
      v15 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
    goto LABEL_26;
  }
  if ( ImageCount > 0 )
  {
    for ( j = 0; j < ImageCount; ++j )
    {
      ImageList_Draw(v5[42], j, a2, left + v10, lprcDst->top + v29, 0);
      left = (int)v31;
      v10 += v27;
    }
    v15 = 0;
LABEL_26:
    v14 = v26;
  }
LABEL_29:
  if ( ImageCount == 1 )
  {
    CopyRect(&rcDst, lprcDst);
    if ( v14 )
      rcDst.right += v10;
    else
      rcDst.left += v10;
    DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)v5, a4, v15, a2);
    v22 = DrawTextFlags;
    if ( ((_DWORD)v5[18] & 0x100) != 0 )
    {
      v23 = v5[45];
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, v23, 0xFFFFFFFFLL, &rcDst, v22, TextColor);
    }
    else
    {
      DrawTextW(a2, (LPCWSTR)v5[45], -1, &rcDst, DrawTextFlags);
    }
    if ( v15 )
    {
      rcDst.left = lprcDst->left;
      CopyRect(lprcDst, &rcDst);
    }
  }
  else if ( v15 )
  {
    lprcDst->right = lprcDst->left + *((_DWORD *)v5 + 94) * ImageCount + *((_DWORD *)v5 + 96) * (ImageCount - 1);
  }
  return 0;
}

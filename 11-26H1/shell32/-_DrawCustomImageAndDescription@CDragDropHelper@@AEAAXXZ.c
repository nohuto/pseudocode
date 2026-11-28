/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AE7EC (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1800AECA8 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x1800AEDC8 (-_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1800AEF90 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1800AF244 (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1800B08F0 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1800B0910 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1800B112C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z @ 0x18022DCEC (-_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  enum DROPIMAGETYPE v1; // edx
  int v3; // esi
  bool v4; // r15
  CDragDropHelper *v5; // rcx
  int StringsFromFormat; // eax
  bool v7; // r14
  int v8; // ebx
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rbx
  HDC v11; // rdx
  void *v12; // rcx
  LONG v13; // ecx
  int v14; // r8d
  struct tagRECT v15; // [rsp+50h] [rbp-69h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-59h] BYREF
  struct tagRECT v17; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 *v18; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int16 *v19; // [rsp+88h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-29h] BYREF
  RECT pBoundingRect; // [rsp+98h] [rbp-21h] BYREF
  RECT pRect; // [rsp+A8h] [rbp-11h] BYREF
  tagRECT pExtentRect; // [rsp+B8h] [rbp-1h] BYREF

  v1 = *((_DWORD *)this + 52);
  if ( v1 != DROPIMAGE_NOIMAGE )
  {
    v3 = CDragDropHelper::_MapDropImageTypeToThemePart(this, v1);
    pRect = 0LL;
    v4 = (int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
    if ( !(unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
      goto LABEL_12;
    if ( !*((_DWORD *)this + 47) )
      goto LABEL_12;
    pBoundingRect = 0LL;
    if ( (int)CDragDropHelper::_GetTextRect(v5, &pBoundingRect) < 0 )
      goto LABEL_12;
    SHStripMneumonicW((LPWSTR)this + 366);
    SHStripMneumonicW((LPWSTR)this + 106);
    v19 = 0LL;
    v18 = 0LL;
    hMem = 0LL;
    StringsFromFormat = GetStringsFromFormat(
                          (const unsigned __int16 *)this + 106,
                          (const unsigned __int16 **)&v19,
                          (const unsigned __int16 **)&v18,
                          (unsigned __int16 **)&hMem);
    v7 = StringsFromFormat >= 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( StringsFromFormat < 0 )
    {
      v11 = (HDC)*((_QWORD *)this + 15);
      v12 = (void *)*((_QWORD *)this + 22);
      pExtentRect = 0LL;
      GetThemeTextExtent(v12, v11, v3, 2, (LPCWSTR)this + 106, -1, 0, &pBoundingRect, &pExtentRect);
      v8 = pExtentRect.right - pExtentRect.left;
    }
    else
    {
      v8 = CDragDropHelper::_SizeDescriptionLine(
             this,
             v3,
             v19,
             (const unsigned __int16 *)this + 366,
             v18,
             &pBoundingRect,
             &v15,
             &v16,
             &v17);
    }
    if ( v8 <= pBoundingRect.right - pBoundingRect.left )
      pBoundingRect.right = pBoundingRect.left + v8;
    CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pBoundingRect);
    CDragDropHelper::_SizeDescriptionLine(
      this,
      v3,
      v19,
      (const unsigned __int16 *)this + 366,
      v18,
      &pBoundingRect,
      &v15,
      &v16,
      &v17);
    CDragDropHelper::_DrawTooltipBg(this, &pRect, &pBoundingRect, v8);
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v9) )
    {
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pBoundingRect);
      if ( v7 )
      {
        v13 = pBoundingRect.left + v17.right - v17.left;
        v14 = v15.right - v15.left;
        v17.left = pBoundingRect.left;
        v17.right = v13;
        v16.right = v13 + v16.right - v16.left;
        v15.left = v16.right;
        v15.right = v14 + v16.right;
        v16.left = v13;
        goto LABEL_11;
      }
    }
    else if ( v7 )
    {
LABEL_11:
      v10 = v18;
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, v19, &v15);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 2, (const unsigned __int16 *)this + 366, &v16);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, v10, &v17);
      LocalFree(hMem);
      goto LABEL_12;
    }
    CDragDropHelper::_DrawDescriptionLine(this, v3, 1, (const unsigned __int16 *)this + 106, &pBoundingRect);
LABEL_12:
    if ( v4 )
      DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v3, 0, &pRect, 0LL);
  }
}

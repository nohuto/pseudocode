/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x1800AEDC8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  HDC v12; // rdx
  void *v13; // rcx
  int v14; // r12d
  LONG v15; // ecx
  int v16; // ebx
  LONG v17; // ecx
  LONG right; // eax
  int v19; // edx
  LONG v20; // ecx
  LONG v21; // eax
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  left = pBoundingRect->left;
  v12 = (HDC)*((_QWORD *)this + 15);
  v13 = (void *)*((_QWORD *)this + 22);
  pExtentRect = 0LL;
  GetThemeTextExtent(v13, v12, a2, 1, a3, -1, 0, pBoundingRect, &pExtentRect);
  v14 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v15 = v14 + pBoundingRect->left;
  a7->right = v15;
  pBoundingRect->left = v15;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v16 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v17 = v16 + pBoundingRect->left;
  a8->right = v17;
  right = pBoundingRect->right;
  if ( v17 > right )
    a8->right = right;
  else
    right = v17;
  pBoundingRect->left = right;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v19 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v20 = v19 + pBoundingRect->left;
  a9->right = v20;
  v21 = pBoundingRect->right;
  if ( v20 > v21 )
    a9->right = v21;
  pBoundingRect->left = left;
  return (unsigned int)(v14 + v19 + v16);
}

/*
 * XREFs of ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800ED428
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18004B0A0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EC9C0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800ECF00 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CAdornerBase@@UEAAJPEAUtagRECT@@0@Z @ 0x18042EE10 (-ComputeBounds@CAdornerBase@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall FitContentIntoBounds(const struct tagRECT *a1, struct tagRECT *a2)
{
  int v4; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // eax
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  _DWORD v10[2]; // [rsp+40h] [rbp-18h] BYREF

  v4 = a1->right - a1->left;
  v5 = a2->right - a2->left;
  v6 = a2->bottom - a2->top;
  v8 = v5;
  v9 = v6;
  if ( v5 < v4 )
    v4 = v5;
  v10[0] = v4;
  v7 = a1->bottom - a1->top;
  if ( v6 < v7 )
    v7 = v6;
  v10[1] = v7;
  CalculateAspectRatio((LPWSTR)v10);
  SetRect(a2, a1->left, a1->top, a1->left + v8, a1->top + v9);
}

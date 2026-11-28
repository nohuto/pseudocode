/*
 * XREFs of ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1800B0910
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800B0688 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1800B0C3C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_EnsureDescriptionOnScreen(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  LONG left; // r13d
  LONG SystemMetrics; // r15d
  LONG v6; // r14d
  int v7; // ebx
  int v8; // esi
  int v9; // r12d
  int v10; // eax
  HWND v11; // rcx
  LONG v12; // ebx
  LONG v13; // esi
  LONG v14; // edx
  int v15; // eax
  LONG v16; // r8d
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // ebx
  int v22; // esi
  LONG top; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-18h] BYREF

  rc = 0LL;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &rc);
  left = rc.left;
  top = rc.top;
  SystemMetrics = GetSystemMetrics(76);
  v6 = GetSystemMetrics(77);
  v7 = GetSystemMetrics(78);
  v8 = GetSystemMetrics(76);
  v9 = GetSystemMetrics(79);
  v10 = GetSystemMetrics(77);
  v11 = (HWND)*((_QWORD *)this + 6);
  if ( v11 )
  {
    v12 = v8 + v7;
    v13 = v9 + v10;
    Rect = 0LL;
    GetWindowRect(v11, &Rect);
    if ( *((int *)this + 38) > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( *((int *)this + 39) > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v12 )
      OffsetRect(&rc, v12 - rc.right, 0);
    if ( rc.bottom > v13 )
      OffsetRect(&rc, 0, v13 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v6 )
      OffsetRect(&rc, 0, v6 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    v14 = rc.left;
    v15 = *((_DWORD *)this + 38);
    if ( rc.left < 0 )
    {
      v18 = v15 - rc.left;
    }
    else
    {
      if ( v15 <= 0 || (v21 = v12 - rc.right - Rect.left, v21 <= 0) )
      {
LABEL_16:
        v16 = rc.top;
        v17 = *((_DWORD *)this + 39);
        if ( rc.top < 0 )
        {
          v20 = v17 - rc.top;
        }
        else
        {
          if ( v17 <= 0 )
            goto LABEL_18;
          v22 = v13 - rc.bottom - Rect.top;
          if ( v22 <= 0 )
            goto LABEL_18;
          v20 = v17 - v22;
        }
        *((_DWORD *)this + 39) = v20;
        OffsetRect(&rc, 0, -v16);
        v16 = rc.top;
LABEL_18:
        OffsetRect(a2, rc.left - left, v16 - top);
        OffsetRect(a3, rc.left - left, rc.top - top);
        return;
      }
      if ( v21 > v15 )
      {
        *((_DWORD *)this + 38) = 0;
        v19 = v21;
        goto LABEL_22;
      }
      v14 = rc.left;
      v18 = v15 - v21;
    }
    *((_DWORD *)this + 38) = v18;
    v19 = -v14;
LABEL_22:
    OffsetRect(&rc, v19, 0);
    goto LABEL_16;
  }
}

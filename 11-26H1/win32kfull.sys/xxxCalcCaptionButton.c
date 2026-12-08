/*
 * XREFs of xxxCalcCaptionButton
 * Callers:
 *     xxxGetTitleBarInfoEx
 *     xxxTrackCaptionButton
 * Callees:
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     xxxMNCanClose
 */

__int64 __fastcall xxxCalcCaptionButton(_QWORD *a1, int a2, _WORD *a3, RECT *a4, int *a5, int a6)
{
  __int64 v8; // r8
  int v10; // ecx
  unsigned int WindowDpiLastNotify; // esi
  int v12; // r9d
  _DWORD *v13; // r8
  __int64 v14; // rax
  int v15; // r12d
  int v16; // r13d
  int v17; // ebx
  int DpiDependentMetric; // r15d
  __int64 v19; // rdx
  int v20; // ebx
  LONG top; // ecx
  LONG right; // edx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  int *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax

  *a3 = 0;
  v8 = a1[5];
  v10 = *(_DWORD *)(v8 + 288) & 0xF;
  if ( v10 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v8 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v8 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else if ( !v10 && (v29 = *(_QWORD *)(a1[2] + 488LL)) != 0 && (*(_DWORD *)(**(_QWORD **)(v29 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(a1[2] + 456LL) + 272LL);
  }
  if ( (*(_BYTE *)(v8 + 31) & 0x20) != 0 )
  {
    v12 = -3;
  }
  else
  {
    v12 = -(int)GetWindowBordersForDpi(
                  *(_DWORD *)(v8 + 28),
                  *(unsigned int *)(v8 + 24),
                  v8,
                  (__int64)a4,
                  WindowDpiLastNotify);
  }
  v13 = (_DWORD *)a1[5];
  a4->left = v13[22] - v12;
  a4->right = v12 + v13[24];
  a4->top = v13[23] - v12;
  a4->bottom = v12 + v13[25];
  v14 = a1[5];
  v15 = -*(_DWORD *)(v14 + 88);
  v16 = -*(_DWORD *)(v14 + 92);
  v17 = (*(char *)(v14 + 24) >> 7) & 0xB;
  DpiDependentMetric = GetDpiDependentMetric(v17 + 12, WindowDpiLastNotify);
  v20 = GetDpiDependentMetric(v17 + 13, WindowDpiLastNotify);
  if ( a2 == 5 )
  {
    if ( (unsigned int)xxxMNCanClose(a1, v19) || a6 )
    {
      v28 = a1[5];
      *a3 = -4000;
      *a5 = (*(char *)(v28 + 24) >> 7) & 0x29;
    }
    goto LABEL_8;
  }
  v26 = a1[5];
  if ( a2 == 2 )
  {
    if ( (*(_BYTE *)(v26 + 30) & 2) == 0 && !a6 )
    {
      goto LABEL_8;
    }
    LOWORD(v15) = v15 + 2;
    a4->right += -2 * DpiDependentMetric;
    v27 = a5;
    if ( (*(_BYTE *)(a1[5] + 31LL) & 0x20) == 0 )
    {
      *a5 = 4;
      *a3 = -4064;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a2 != 3 )
    {
      if ( (*(_BYTE *)(v26 + 25) & 4) != 0 )
      {
        a4->right -= DpiDependentMetric;
        *a3 = -3712;
        *a5 = 11;
      }
LABEL_8:
      if ( !*a3 )
      {
        return (unsigned __int16)v15 | ((unsigned __int16)v16 << 16);
      }
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v26 + 30) & 1) == 0 && !a6 )
    {
      goto LABEL_8;
    }
    a4->right -= DpiDependentMetric;
    v27 = a5;
    if ( (*(_BYTE *)(a1[5] + 31LL) & 1) == 0 )
    {
      *a5 = 14;
      *a3 = -4048;
      goto LABEL_8;
    }
  }
  *v27 = 8;
  *a3 = -3808;
LABEL_13:
  top = a4->top;
  right = a4->right;
  LOWORD(v16) = top + v16 + 2;
  LOWORD(v15) = right - DpiDependentMetric + v15;
  a4->left = right - DpiDependentMetric - 1;
  a4->right = right + 1;
  a4->top = top - 1;
  a4->bottom = v20 + top + 1;
  v24 = a1[5];
  if ( (*(_BYTE *)(v24 + 26) & 0x40) != 0 )
  {
    v25 = *(_DWORD *)(v24 + 88) + *(_DWORD *)(v24 + 96) - right;
    a4->right = DpiDependentMetric + v25 + 1;
    a4->left = v25 - 1;
  }
  return (unsigned __int16)v15 | ((unsigned __int16)v16 << 16);
}

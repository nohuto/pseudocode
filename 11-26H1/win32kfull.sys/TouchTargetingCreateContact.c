/*
 * XREFs of TouchTargetingCreateContact
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     EditionNeedsTouchTargeting
 *     xxxPerformTargetingWithinPwnd
 * Callees:
 *     ?_TTAdjustContactSide@@YAXJPEAJ0J@Z
 *     IntersectRect
 *     PtInRect
 */

__int64 __fastcall TouchTargetingCreateContact(__int64 a1, const RECT *a2, __int64 a3, RECT *a4)
{
  RECT *v4; // rdi
  int *p_right; // r14
  int *p_bottom; // rsi
  int right; // r9d
  int *v11; // r12
  RECT *v12; // r13
  BOOL v13; // eax
  bool v14; // zf
  LONG v15; // r15d
  LONG *v16; // rdx
  LONG left; // r14d
  LONG *p_top; // rcx
  int v19; // r9d
  LONG v20; // r12d
  LONG v21; // r13d
  int v22; // edi
  LONG v23; // esi
  LONG v24; // ebx
  LONG v25; // r11d
  LONG v26; // r10d
  LONG v27; // r8d
  LONG v28; // ecx
  LONG v29; // edx
  __int64 result; // rax
  LONG v31; // ecx

  v4 = a4 + 1;
  a4[2].left = *(_DWORD *)(a1 + 4);
  p_right = &a4[11].right;
  a4[2].top = *(_DWORD *)(a1 + 8);
  a4[11].top = 1;
  a4[2].right = *(_DWORD *)(a1 + 44);
  p_bottom = &a4[11].bottom;
  a4[1] = *(RECT *)(a1 + 12);
  *a4 = *(RECT *)(a1 + 28);
  right = a4[11].right;
  if ( right )
  {
    v11 = p_right;
    v12 = v4;
  }
  else
  {
    *p_bottom = 26458;
    v11 = &a4[11].right;
    *p_right = 26458;
    v12 = a4 + 1;
    right = 26458;
  }
  _TTAdjustContactSide(*(_DWORD *)(a1 + 4), &v4->left, &v4->right, right);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 4), &a4->left, &a4->right, *p_right);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 8), &v4->top, &v4->bottom, *p_bottom);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 8), &a4->top, &a4->bottom, *p_bottom);
  if ( a2 )
  {
    if ( IntersectRect(v4, v4, a2) )
    {
      IntersectRect(a4, a4, a2);
    }
    else
    {
      a4[11].top = 0;
    }
  }
  v13 = PtInRect(a4, *(POINT *)(a1 + 4));
  v14 = *p_right == 0;
  a4[11].left = v13;
  if ( v14 )
  {
    *p_bottom = 26458;
    *v11 = 26458;
  }
  v15 = a4[1].right;
  v16 = &a4[1].bottom;
  left = v12->left;
  p_top = &a4[1].top;
  a4[2].bottom = 12;
  v19 = v15 - left;
  if ( v15 - left < 4 || (v20 = *v16, v21 = *p_top, *v16 - *p_top < 4) )
  {
    v31 = *p_top;
    result = (unsigned int)*v16;
    a4[2].bottom = 4;
    a4[3].left = left;
    a4[3].top = v31;
    a4[3].right = left;
    a4[3].bottom = result;
    a4[4].left = v15;
    a4[4].top = result;
    a4[4].right = v15;
    a4[4].bottom = v31;
  }
  else
  {
    a4[4].bottom = v20;
    a4[3].left = left;
    a4[6].left = v15;
    a4[7].bottom = v21;
    v22 = (v20 + v21) / 2;
    a4[3].top = v22;
    a4[6].top = v22;
    v23 = left + 7 * v19 / 100;
    a4[3].right = v23;
    a4[8].right = v23;
    v24 = v20 + 25 * (v21 - v20) / 100;
    a4[3].bottom = v24;
    a4[5].bottom = v24;
    v25 = left + 25 * v19 / 100;
    a4[4].left = v25;
    a4[8].left = v25;
    v26 = v20 + 7 * (v21 - v20) / 100;
    v27 = v15 - 25 * v19 / 100;
    a4[4].top = v26;
    a4[4].right = (v15 + left) / 2;
    a4[5].left = v27;
    v28 = v21 + 25 * (v21 - v20) / -100;
    a4[5].top = v26;
    a4[6].bottom = v28;
    a4[7].left = v27;
    a4[7].right = (v15 + left) / 2;
    v29 = v15 - 7 * v19 / 100;
    a4[8].bottom = v28;
    a4[5].right = v29;
    a4[6].right = v29;
    result = (unsigned int)(7 * (v21 - v20) / -100 + v21);
    a4[7].top = result;
    a4[8].top = result;
  }
  return result;
}

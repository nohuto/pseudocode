/*
 * XREFs of ?ClipRects@DXGPRESENT@@SAHPEAUtagRECT@@0PEBU2@1@Z
 * Callers:
 *     ?CombineRectList@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@QEAUHDC__@@PEBVDXGDEVICE@@II@Z
 *     ?ComputeSrcDstRects@DXGPRESENT@@QEAAHPEBU_D3DKMT_PRESENT@@II@Z
 * Callees:
 *     ?ClipIntervals@DXGPRESENT@@CAXPEAJ000JJ@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPRESENT::ClipRects(
        struct tagRECT *a1,
        struct tagRECT *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  LONG *p_bottom; // r15
  LONG v9; // ecx
  LONG v10; // edx
  LONG v11; // r8d
  LONG v12; // r9d
  LONG bottom; // ebp
  LONG top; // r14d
  LONG v15; // eax
  LONG v16; // ecx
  LONG v17; // r9d
  LONG right; // ebp
  LONG left; // esi
  LONG v20; // eax
  LONG v21; // ecx
  LONG v22; // r9d
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 v26; // rbp
  __int64 v27; // r8
  LONG v28; // r14d
  LONG v29; // r9d
  LONG v30; // r13d
  int v31; // r15d
  LONG v32; // ecx
  LONG v33; // esi
  LONG v34; // r12d
  LONG v35; // edx
  bool v36; // cc
  LONG v37; // r13d
  int v38; // ebp
  int v39; // eax
  LONG v40; // r9d
  LONG v41; // r14d
  int v42; // r8d
  LONG v43; // eax
  int v44; // r10d
  LONG v45; // r9d
  LONG v46; // r11d
  LONG v47; // r8d
  LONG v48; // ecx
  LONG v49; // eax
  LONG v50; // r8d
  LONG v51; // ecx
  LONG v52; // eax
  LONG v53; // ecx
  LONG v54; // r8d
  LONG v55; // r10d
  LONG v56; // ecx
  LONG v57; // r8d
  LONG v58; // r10d
  LONG v59; // edx
  LONG v60; // [rsp+50h] [rbp-68h]
  int v61; // [rsp+50h] [rbp-68h]
  LONG v62; // [rsp+58h] [rbp-60h]
  LONG v63; // [rsp+5Ch] [rbp-5Ch]
  int v64; // [rsp+5Ch] [rbp-5Ch]
  LONG v65; // [rsp+60h] [rbp-58h]
  LONG v66; // [rsp+64h] [rbp-54h]
  int v67; // [rsp+68h] [rbp-50h]
  LONG v68; // [rsp+D0h] [rbp+18h]
  int v69; // [rsp+D0h] [rbp+18h]

  p_bottom = &a1->bottom;
  if ( !a3
    || (v9 = a3->top, v9 < *p_bottom)
    && (v10 = a3->bottom, v10 > a1->top)
    && (v11 = a3->left, v11 < a1->right)
    && (v12 = a3->right, v11 < v12)
    && v12 > a1->left
    && v9 < v10 )
  {
    if ( !a4 )
    {
      if ( a3 )
      {
        bottom = a3->bottom;
        top = a3->top;
        if ( a1->top >= *p_bottom )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10341;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"*low1 < *high1", 10341LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( a2->top >= a2->bottom )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10342;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"*low2 < *high2", 10342LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( top >= bottom )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10343;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"low < high", 10343LL, 0LL, 0LL, 0LL, 0LL);
        }
        v15 = a1->top;
        if ( top > v15 )
        {
          a1->top = top;
          v15 = top;
        }
        v16 = *p_bottom;
        if ( bottom < *p_bottom )
        {
          *p_bottom = bottom;
          v16 = bottom;
        }
        v17 = bottom - top;
        if ( v16 - v15 != bottom - top )
        {
          v53 = a2->bottom;
          v54 = a2->top;
          v55 = v53 - v54;
          if ( top < v15 )
          {
            v54 += (v17 + v55 * (v15 - top) - 1) / v17;
            a2->top = v54;
          }
          if ( bottom > *p_bottom )
          {
            v53 -= v55 * (bottom - *p_bottom) / v17;
            a2->bottom = v53;
          }
          if ( v54 == v53 )
          {
            if ( a1->top - top < bottom - *p_bottom )
            {
              a2->bottom = v53 + 1;
            }
            else
            {
              a2->top = v54 - 1;
            }
          }
        }
        right = a3->right;
        left = a3->left;
        if ( a1->left >= a1->right )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10341;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"*low1 < *high1", 10341LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( a2->left >= a2->right )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10342;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"*low2 < *high2", 10342LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( left >= right )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10343;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"low < high", 10343LL, 0LL, 0LL, 0LL, 0LL);
        }
        v20 = a1->left;
        if ( left > a1->left )
        {
          a1->left = left;
          v20 = left;
        }
        v21 = a1->right;
        if ( right < v21 )
        {
          a1->right = right;
          v21 = right;
        }
        v22 = right - left;
        if ( v21 - v20 != right - left )
        {
          v56 = a2->right;
          v57 = a2->left;
          v58 = v56 - a2->left;
          if ( left < v20 )
          {
            v57 += (v22 + v58 * (v20 - left) - 1) / v22;
            a2->left = v57;
          }
          v59 = a1->right;
          if ( right > v59 )
          {
            v56 -= v58 * (right - v59) / v22;
            a2->right = v56;
          }
          if ( v57 == v56 )
          {
            if ( a1->left - left < right - a1->right )
            {
              a2->right = v56 + 1;
            }
            else
            {
              a2->left = v57 - 1;
            }
          }
        }
      }
      return 1LL;
    }
    v24 = a4->top;
    v66 = a2->bottom;
    v65 = a2->top;
    if ( (int)v24 < v66 - v65 )
    {
      v25 = a4->bottom;
      if ( (int)v25 > 0 )
      {
        v26 = a4->left;
        v62 = a2->right;
        if ( (int)v26 < v62 - a2->left )
        {
          v27 = a4->right;
          if ( (int)v27 > 0 && (int)v26 < (int)v27 && (int)v24 < (int)v25 )
          {
            if ( !a3 )
            {
              DXGPRESENT::ClipIntervals(&a2->top, &a2->bottom, &a1->top, &a1->bottom, v24, v25);
              DXGPRESENT::ClipIntervals(&a2->left, &a2->right, &a1->left, &a1->right, a4->left, a4->right);
              return 1LL;
            }
            v28 = a3->right;
            v29 = a3->left;
            v68 = (((int)v27 - (int)v26) << 16) / (v28 - a3->left);
            if ( v68
              && (v30 = a3->top, v60 = a3->bottom, v63 = v30, (v31 = (((int)v25 - (int)v24) << 16) / (v60 - v30)) != 0) )
            {
              v32 = a3->left;
              v33 = a3->right;
              if ( v29 <= a1->left )
              {
                v32 = a1->left;
              }
              if ( v28 >= a1->right )
              {
                v33 = a1->right;
              }
              if ( v32 < v33 )
              {
                v34 = v30;
                v35 = v60;
                v36 = v30 <= a1->top;
                v37 = v60;
                if ( v36 )
                {
                  v34 = a1->top;
                }
                if ( v60 >= a1->bottom )
                {
                  v37 = a1->bottom;
                }
                if ( v34 < v37 )
                {
                  v38 = (_DWORD)v26 << 16;
                  v39 = v68 * (v32 - v29);
                  v40 = v33 - v28;
                  v41 = v68;
                  v61 = v39;
                  v67 = ((_DWORD)v27 << 16) + v68 * v40;
                  v42 = ((v38 | 0xFFFF) + v39) >> 16;
                  v43 = v67 >> 16;
                  if ( v42 <= a2->left )
                  {
                    v42 = a2->left;
                  }
                  a2->left = v42;
                  if ( v43 >= v62 )
                  {
                    v43 = v62;
                  }
                  a2->right = v43;
                  if ( v42 < v43 )
                  {
                    v44 = (_DWORD)v24 << 16;
                    v69 = v31 * (v34 - v63);
                    v64 = ((_DWORD)v25 << 16) + v31 * (v37 - v35);
                    v45 = v64 >> 16;
                    v46 = ((v44 | 0xFFFF) + v69) >> 16;
                    if ( v46 <= v65 )
                    {
                      v46 = v65;
                    }
                    a2->top = v46;
                    if ( v45 >= v66 )
                    {
                      v45 = v66;
                    }
                    a2->bottom = v45;
                    if ( v46 < v45 )
                    {
                      v47 = ((v42 << 16) - (v38 + v61) + v41 - 1) / v41 + v32;
                      v48 = ((v43 << 16) - v67) / v41 + v33;
                      if ( v47 <= a1->left )
                      {
                        v47 = a1->left;
                      }
                      v49 = a1->right;
                      a1->left = v47;
                      if ( v48 >= v49 )
                      {
                        v48 = v49;
                      }
                      a1->right = v48;
                      if ( v47 < v48 )
                      {
                        v50 = ((v45 << 16) - v64) / v31 + v37;
                        v51 = (v31 + (v46 << 16) - (v44 + v69) - 1) / v31 + v34;
                        if ( v51 <= a1->top )
                        {
                          v51 = a1->top;
                        }
                        v52 = a1->bottom;
                        a1->top = v51;
                        if ( v50 >= v52 )
                        {
                          v50 = v52;
                        }
                        a1->bottom = v50;
                        if ( v51 < v50 )
                        {
                          return 1LL;
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              WdLogSingleEntry4(3LL, v26, v24, v27, v25);
              WdLogGlobalForLineNumber = 10457;
            }
          }
        }
      }
    }
  }
  return 0LL;
}

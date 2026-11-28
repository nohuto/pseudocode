/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x1801399C8
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180139660 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        const struct tagRECT *a9)
{
  LONG cx; // edi
  int LayoutPos; // ebp
  __int64 v12; // rbx
  const struct tagRECT *Margin; // rax
  struct tagRECT *v14; // r12
  const struct tagRECT *v15; // r11
  LONG left; // edx
  LONG right; // esi
  LONG bottom; // r14d
  struct DirectUI::MARGINFLAGS *v19; // r9
  struct tagRECT *v20; // r8
  char v21; // cl
  LONG v22; // eax
  const struct tagRECT *v23; // r10
  int v24; // esi
  char v25; // r15
  LONG v26; // eax
  int v27; // edx
  LONG v28; // eax
  int v29; // r14d
  LONG v30; // ecx
  LONG v31; // r13d
  int v32; // ecx
  DirectUI::Element *v33; // rbx
  bool v34; // dl
  DirectUI::Value *v35; // rcx
  LONG v37; // eax
  int v38; // r14d
  int v39; // esi
  LONG v40; // edx
  LONG v41; // eax
  int v42; // ebp
  int v43; // ebp
  int v44; // ebp
  LONG v45; // eax
  LONG v46; // edx
  LONG v47; // r10d
  LONG top; // eax
  LONG v49; // r10d
  LONG v50; // eax
  LONG v51; // eax
  struct DirectUI::Value *v52; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v53; // [rsp+A8h] [rbp+10h]
  struct tagSIZE v54; // [rsp+B0h] [rbp+18h]
  struct DirectUI::Element *v55; // [rsp+B8h] [rbp+20h]

  v55 = a4;
  v54 = a3;
  v53 = a2;
  v52 = this;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  v52 = 0LL;
  Margin = DirectUI::Element::GetMargin(a4, &v52);
  v14 = a6;
  v15 = Margin;
  left = a6->left;
  right = a6->right;
  bottom = a6->bottom;
  if ( LayoutPos || !a8 )
  {
    v19 = a5;
    v20 = a7;
    v21 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v22 = Margin->right;
      if ( a7->right > v22 )
        v22 = a7->right;
    }
    else
    {
      v22 = 0;
    }
    v23 = a9;
    v24 = right - v22;
    if ( LayoutPos == 2 && a8 )
    {
      v25 = 1;
      if ( (v21 & 1) != 0 )
      {
        v45 = a9->left;
        if ( a7->left > a9->left )
          v45 = a7->left;
      }
      else
      {
        v45 = 0;
      }
      v46 = v15->left;
      if ( v15->left <= a9->right )
        v46 = a9->right;
      v27 = a6->left + v45 + a8->cx + v46;
      goto LABEL_8;
    }
  }
  else
  {
    v19 = a5;
    v20 = a7;
    v23 = a9;
    v21 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v40 = a9->right;
      if ( a7->right > v40 )
        v40 = a7->right;
    }
    else
    {
      v40 = 0;
    }
    v41 = Margin->right;
    if ( v41 <= a9->left )
      v41 = a9->left;
    v24 = right - v41 - a8->cx - v40;
    left = a6->left;
  }
  v25 = 1;
  if ( (v21 & 1) != 0 )
  {
    v26 = v15->left;
    if ( v20->left > v15->left )
      v26 = v20->left;
  }
  else
  {
    v26 = 0;
  }
  v27 = v26 + left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v21 & 8) != 0 )
    {
      v47 = v23->bottom;
      if ( v20->bottom > v47 )
        v47 = v20->bottom;
    }
    else
    {
      v47 = 0;
    }
    top = v15->bottom;
    if ( top <= a9->top )
      top = a9->top;
    v14 = a6;
    v29 = bottom - a8->cy - top - v47;
LABEL_11:
    if ( (v21 & 2) != 0 )
    {
      v30 = v15->top;
      if ( v20->top > v30 )
        v30 = v20->top;
    }
    else
    {
      v30 = 0;
    }
    goto LABEL_13;
  }
LABEL_8:
  if ( (v21 & 8) != 0 )
  {
    v28 = v15->bottom;
    if ( v20->bottom > v28 )
      v28 = v20->bottom;
  }
  else
  {
    v28 = 0;
  }
  v29 = bottom - v28;
  if ( LayoutPos != 3 || !a8 )
    goto LABEL_11;
  if ( (v21 & 2) != 0 )
  {
    v49 = v23->top;
    if ( v20->top > v49 )
      v49 = v20->top;
  }
  else
  {
    v49 = 0;
  }
  v50 = v15->top;
  if ( v50 <= a9->bottom )
    v50 = a9->bottom;
  v30 = v49 + v50 + a8->cy;
LABEL_13:
  v31 = v14->top;
  v32 = v31 + v30;
  if ( v24 - v27 < (int)v12 || v29 - v32 < SHIDWORD(v12) )
  {
    v33 = v55;
    v25 = 0;
    DirectUI::Layout::UpdateLayoutRect(v53, cx, v54.cy, v55, v27, v32, 0, 0);
LABEL_15:
    v34 = 0;
    goto LABEL_16;
  }
  if ( LayoutPos )
  {
    v42 = LayoutPos - 1;
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 == 1 )
          {
            v14->right = v14->left;
            v14->bottom = v31;
          }
        }
        else
        {
          v32 = v29 - HIDWORD(v12);
          v20->bottom = v15->top;
          *(_BYTE *)v19 |= 8u;
          v14->bottom = v29 - HIDWORD(v12);
        }
      }
      else
      {
        v27 = v24 - v12;
        v20->right = v15->left;
        *(_BYTE *)v19 |= 4u;
        v14->right = v24 - v12;
      }
    }
    else
    {
      v51 = v15->bottom;
      v29 = HIDWORD(v12) + v32;
      *(_BYTE *)v19 |= 2u;
      v14->top = HIDWORD(v12) + v32;
      v20->top = v51;
    }
  }
  else
  {
    v37 = v15->right;
    v24 = v12 + v27;
    *(_BYTE *)v19 |= 1u;
    v14->left = v12 + v27;
    v20->left = v37;
  }
  v33 = v55;
  v38 = v29 - v32;
  v39 = v24 - v27;
  DirectUI::Layout::UpdateLayoutRect(v53, cx, v54.cy, v55, v27, v32, v39, v38);
  if ( !v39 || !v38 )
    goto LABEL_15;
  v34 = 1;
LABEL_16:
  DirectUI::Element::SetVisible(v33, v34);
  v35 = v52;
  v52 = 0LL;
  if ( v35 )
    DirectUI::Value::Release(v35);
  return v25;
}

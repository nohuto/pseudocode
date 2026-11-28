/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x180138360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  __int64 Children; // rax
  unsigned int v9; // edx
  LONG v10; // edi
  LONG top; // r12d
  LONG right; // r13d
  LONG bottom; // r14d
  char v14; // bl
  __int64 v15; // r8
  DirectUI::Element **v16; // rcx
  DirectUI::Element *ChildFromLayoutIndex; // rax
  DirectUI::Element *v18; // rsi
  const struct tagRECT *Margin; // rsi
  int LayoutPos; // eax
  int v21; // ecx
  bool v22; // sf
  int v23; // esi
  DirectUI::Element *v24; // rcx
  char v25; // si
  char v26; // al
  LONG v27; // esi
  LONG v28; // edi
  int v29; // esi
  DirectUI::Element *v30; // rcx
  int v31; // eax
  bool v32; // cc
  int v34; // esi
  int v35; // edi
  int v36; // ecx
  int v37; // edx
  LONG left; // eax
  LONG v39; // eax
  int v40; // esi
  LONG v41; // eax
  LONG v42; // eax
  const struct tagRECT *v43; // rax
  bool v44; // zf
  __int64 v45; // [rsp+30h] [rbp-40h] BYREF
  __int64 v46; // [rsp+38h] [rbp-38h]
  int v47; // [rsp+40h] [rbp-30h]
  int v48; // [rsp+44h] [rbp-2Ch]
  unsigned int v49; // [rsp+48h] [rbp-28h]
  unsigned int LayoutChildCount; // [rsp+4Ch] [rbp-24h]
  struct DirectUI::Value *v51; // [rsp+50h] [rbp-20h] BYREF
  __int64 v52; // [rsp+58h] [rbp-18h] BYREF
  DirectUI::Value *v53; // [rsp+60h] [rbp-10h] BYREF
  DirectUI::Element *v54; // [rsp+68h] [rbp-8h]

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v48 = (int)a5;
  v47 = a4;
  v45 = 0LL;
  v53 = 0LL;
  Children = DirectUI::Element::GetChildren(a3, &v53);
  v9 = 0;
  v10 = 0;
  top = 0;
  v52 = Children;
  right = 0;
  v49 = 0;
  bottom = 0;
  v14 = 0;
  v15 = Children;
  v16 = this;
  v46 = 0LL;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v16, a3, v9, v15);
    v16 = this;
    v18 = ChildFromLayoutIndex;
    v54 = ChildFromLayoutIndex;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_23;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v45,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
    v51 = 0LL;
    Margin = DirectUI::Element::GetMargin(v18, &v51);
    LayoutPos = DirectUI::Element::GetLayoutPos(v54);
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          v36 = HIDWORD(v45);
          if ( (v14 & 2) != 0 )
          {
            if ( top <= Margin->top )
              top = Margin->top;
            v36 = top + HIDWORD(v45);
            HIDWORD(v45) += top;
          }
          top = Margin->bottom;
          v14 |= 2u;
          break;
        case 2:
          if ( (v14 & 4) != 0 )
          {
            if ( right <= Margin->right )
              right = Margin->right;
            LODWORD(v45) = right + v45;
          }
          right = Margin->left;
          v14 |= 4u;
          goto LABEL_13;
        case 3:
          v36 = HIDWORD(v45);
          if ( (v14 & 8) != 0 )
          {
            if ( bottom <= Margin->bottom )
              bottom = Margin->bottom;
            v36 = bottom + HIDWORD(v45);
            HIDWORD(v45) += bottom;
          }
          bottom = Margin->top;
          v14 |= 8u;
          break;
        default:
          v36 = HIDWORD(v45);
          break;
      }
      v37 = v45;
      if ( (v14 & 1) != 0 )
      {
        left = v10;
        if ( v10 <= Margin->left )
          left = Margin->left;
        v37 = left + v45;
        LODWORD(v45) = left + v45;
      }
      if ( (v14 & 4) != 0 )
      {
        v39 = right;
        if ( right <= Margin->right )
          v39 = Margin->right;
        v37 += v39;
        LODWORD(v45) = v37;
      }
      if ( v36 <= v48 )
      {
        v48 -= v36;
      }
      else
      {
        v36 = v48;
        HIDWORD(v45) = v48;
        v48 = 0;
      }
      v22 = HIDWORD(v46) - v36 < 0;
      v40 = HIDWORD(v46) - v36;
      HIDWORD(v46) -= v36;
      if ( v22 )
      {
        *((_DWORD *)a2 + 1) -= v40;
        HIDWORD(v46) = 0;
      }
      if ( v37 - (int)v46 > 0 )
      {
        *(_DWORD *)a2 += v37 - v46;
        LODWORD(v46) = v37;
      }
      goto LABEL_21;
    }
    if ( (v14 & 1) != 0 )
    {
      if ( v10 <= Margin->left )
        v10 = Margin->left;
      LODWORD(v45) = v10 + v45;
    }
    v10 = Margin->right;
    v14 |= 1u;
LABEL_13:
    v21 = HIDWORD(v45);
    if ( (v14 & 2) != 0 )
    {
      v41 = top;
      if ( top <= Margin->top )
        v41 = Margin->top;
      v21 = v41 + HIDWORD(v45);
      HIDWORD(v45) += v41;
    }
    if ( (v14 & 8) != 0 )
    {
      v42 = bottom;
      if ( bottom <= Margin->bottom )
        v42 = Margin->bottom;
      v21 += v42;
      HIDWORD(v45) = v21;
    }
    if ( (int)v45 > v47 )
    {
      LODWORD(v45) = v47;
      v47 = 0;
    }
    else
    {
      v47 -= v45;
    }
    v22 = (int)v46 - (int)v45 < 0;
    v23 = v46 - v45;
    LODWORD(v46) = v46 - v45;
    if ( v22 )
    {
      *(_DWORD *)a2 -= v23;
      LODWORD(v46) = 0;
    }
    if ( v21 - HIDWORD(v46) > 0 )
    {
      *((_DWORD *)a2 + 1) += v21 - HIDWORD(v46);
      HIDWORD(v46) = v21;
    }
LABEL_21:
    DirectUI::Value::Release(v51);
    if ( !v47 && !v48 )
      goto LABEL_31;
    v16 = this;
LABEL_23:
    v15 = v52;
    v9 = v49 + 1;
    v49 = v9;
  }
  while ( v9 < LayoutChildCount );
  if ( v9 != LayoutChildCount )
  {
LABEL_31:
    v29 = a4;
    goto LABEL_32;
  }
  v24 = v16[5];
  v25 = v14 & 1;
  if ( v24 )
  {
    v45 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                          v24,
                          (unsigned int)&v52,
                          a4,
                          (struct DirectUI::Surface *)(unsigned int)a5);
    v51 = 0LL;
    v43 = DirectUI::Element::GetMargin(this[5], &v51);
    v44 = v25 == 0;
    v27 = v45;
    if ( !v44 )
    {
      if ( v10 <= v43->left )
        v10 = v43->left;
      v27 = v10 + v45;
    }
    v28 = HIDWORD(v45);
    if ( (v14 & 2) != 0 )
    {
      if ( top <= v43->top )
        top = v43->top;
      v28 = top + HIDWORD(v45);
    }
    if ( (v14 & 4) != 0 )
    {
      if ( right <= v43->right )
        right = v43->right;
      v27 += right;
    }
    if ( (v14 & 8) != 0 )
    {
      if ( bottom <= v43->bottom )
        bottom = v43->bottom;
      v28 += bottom;
    }
    DirectUI::Value::Release(v51);
    goto LABEL_48;
  }
  v26 = v14 & 4;
  if ( v25 )
  {
    if ( !v26 || (v27 = right, v10 > right) )
      v27 = v10;
    v28 = top;
  }
  else
  {
    v28 = top;
    if ( v26 )
      v27 = right;
    else
      v27 = 0;
  }
  if ( (v14 & 0xA) != 0 )
  {
    if ( (v14 & 0xA) == 0xA )
    {
      if ( v28 > bottom )
        goto LABEL_48;
    }
    else if ( (v14 & 2) != 0 )
    {
      goto LABEL_48;
    }
    v28 = bottom;
    goto LABEL_48;
  }
  v28 = 0;
LABEL_48:
  v34 = v27 - v46;
  if ( v34 > 0 )
    *(_DWORD *)a2 += v34;
  v35 = v28 - HIDWORD(v46);
  v29 = a4;
  if ( v35 > 0 )
    *((_DWORD *)a2 + 1) += v35;
LABEL_32:
  v30 = this[4];
  if ( v30 )
    DirectUI::Element::_UpdateDesiredSize(v30, (unsigned int)&v52, v29, (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v53);
  v31 = (int)a5;
  if ( *(_DWORD *)a2 < v29 )
    v29 = *(_DWORD *)a2;
  v32 = *((_DWORD *)a2 + 1) < (int)a5;
  *(_DWORD *)a2 = v29;
  if ( v32 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}

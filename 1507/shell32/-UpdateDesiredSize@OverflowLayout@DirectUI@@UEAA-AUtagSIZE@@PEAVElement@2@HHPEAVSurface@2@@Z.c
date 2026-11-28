/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800F0AE0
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
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  int v7; // edi
  struct DirectUI::Value *Children; // rax
  unsigned int v10; // edx
  char v11; // bl
  LONG v12; // r12d
  LONG bottom; // r13d
  struct DirectUI::Value *v14; // rcx
  LONG right; // r15d
  DirectUI::Element **v16; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // r8d
  int v20; // ecx
  int v21; // edx
  bool v22; // sf
  int v23; // edi
  DirectUI::Element *v24; // rcx
  LONG v25; // esi
  LONG v26; // edi
  int v27; // esi
  int v28; // edi
  DirectUI::Element *v29; // rcx
  int v30; // eax
  int v31; // eax
  LONG left; // eax
  LONG v34; // eax
  int v35; // edx
  LONG v36; // eax
  LONG top; // eax
  LONG v38; // eax
  LONG v39; // eax
  int v40; // r8d
  LONG v41; // eax
  LONG v42; // eax
  const struct tagRECT *v43; // rax
  const struct tagRECT *v44; // rdx
  LONG v45; // ecx
  LONG v46; // eax
  LONG v47; // eax
  LONG v48; // eax
  __int64 v49; // [rsp+28h] [rbp-59h]
  __int64 v50; // [rsp+38h] [rbp-49h] BYREF
  int v51; // [rsp+40h] [rbp-41h]
  int v52; // [rsp+44h] [rbp-3Dh]
  int v53; // [rsp+48h] [rbp-39h]
  int v54; // [rsp+4Ch] [rbp-35h]
  unsigned int v55; // [rsp+50h] [rbp-31h]
  __int128 v56; // [rsp+58h] [rbp-29h] BYREF
  unsigned int LayoutChildCount; // [rsp+68h] [rbp-19h]
  struct DirectUI::Value *v58; // [rsp+70h] [rbp-11h] BYREF
  DirectUI::Value *v59; // [rsp+78h] [rbp-9h] BYREF
  LONG v61; // [rsp+E0h] [rbp+5Fh] BYREF
  struct DirectUI::Element *v62; // [rsp+E8h] [rbp+67h]
  int v63; // [rsp+F0h] [rbp+6Fh]

  v63 = a4;
  v62 = a3;
  *(_QWORD *)a2 = 0LL;
  v7 = a4;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v54 = (int)a5;
  v53 = v7;
  v52 = 0;
  v51 = 0;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v59);
  v10 = 0;
  v11 = 0;
  v58 = Children;
  v56 = 0LL;
  v12 = 0;
  bottom = 0;
  v14 = Children;
  right = 0;
  v55 = 0;
  v61 = 0;
  v16 = this;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v16, v62, v10, v14, v49);
    v16 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    v49 = a6;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v50,
      v7,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, (struct DirectUI::Value **)&v56);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v20 = v50;
        if ( (v11 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          v20 = left + v50;
          LODWORD(v50) = left + v50;
        }
        right = Margin->right;
        v11 |= 1u;
        goto LABEL_8;
      case 1:
        v35 = HIDWORD(v50);
        if ( (v11 & 2) != 0 )
        {
          top = Margin->top;
          if ( bottom > top )
            top = bottom;
          v35 = top + HIDWORD(v50);
          HIDWORD(v50) += top;
        }
        bottom = Margin->bottom;
        v11 |= 2u;
        goto LABEL_64;
      case 2:
        v20 = v50;
        if ( (v11 & 4) != 0 )
        {
          v34 = Margin->right;
          if ( v12 > v34 )
            v34 = v12;
          v20 = v34 + v50;
          LODWORD(v50) = v34 + v50;
        }
        v12 = Margin->left;
        v11 |= 4u;
LABEL_9:
        v21 = HIDWORD(v50);
        if ( (v11 & 2) != 0 )
        {
          v41 = Margin->top;
          if ( bottom > v41 )
            v41 = bottom;
          v21 = v41 + HIDWORD(v50);
          HIDWORD(v50) += v41;
        }
        if ( (v11 & 8) != 0 )
        {
          v42 = Margin->bottom;
          if ( v61 > v42 )
            v42 = v61;
          v21 += v42;
          HIDWORD(v50) = v21;
        }
        if ( v20 > v53 )
        {
          v20 = v53;
          LODWORD(v50) = v53;
          v53 = 0;
        }
        else
        {
          v53 -= v20;
        }
        v22 = v52 - v20 < 0;
        v23 = v52 - v20;
        v52 -= v20;
        if ( v22 )
        {
          *(_DWORD *)a2 -= v23;
          v52 = 0;
        }
        if ( v21 - v51 > 0 )
        {
          *((_DWORD *)a2 + 1) += v21 - v51;
          v51 = v21;
        }
        goto LABEL_17;
      case 3:
        v35 = HIDWORD(v50);
        if ( (v11 & 8) != 0 )
        {
          v36 = Margin->bottom;
          if ( v61 > v36 )
            v36 = v61;
          v35 = v36 + HIDWORD(v50);
          HIDWORD(v50) += v36;
        }
        v11 |= 8u;
        v61 = Margin->top;
LABEL_64:
        v20 = v50;
        goto LABEL_69;
    }
    v20 = v50;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    v35 = HIDWORD(v50);
LABEL_69:
    if ( (v11 & 1) != 0 )
    {
      v38 = Margin->left;
      if ( right > Margin->left )
        v38 = right;
      v20 += v38;
      LODWORD(v50) = v20;
    }
    if ( (v11 & 4) != 0 )
    {
      v39 = Margin->right;
      if ( v12 > v39 )
        v39 = v12;
      v20 += v39;
      LODWORD(v50) = v20;
    }
    if ( v35 <= v54 )
    {
      v54 -= v35;
    }
    else
    {
      v35 = v54;
      HIDWORD(v50) = v54;
      v54 = 0;
    }
    v22 = v51 - v35 < 0;
    v40 = v51 - v35;
    v51 -= v35;
    if ( v22 )
    {
      *((_DWORD *)a2 + 1) -= v40;
      v51 = 0;
    }
    if ( v20 - v52 > 0 )
    {
      *(_DWORD *)a2 += v20 - v52;
      v52 = v20;
    }
LABEL_17:
    DirectUI::Value::Release((DirectUI::Value *)v56);
    if ( !v53 && !v54 )
      break;
    v16 = this;
    v7 = v63;
LABEL_19:
    v14 = v58;
    v10 = v55 + 1;
    v55 = v10;
  }
  while ( v10 < LayoutChildCount );
  if ( v55 == LayoutChildCount )
  {
    v24 = this[5];
    if ( v24 )
    {
      v50 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v24,
                            (unsigned int)&v56,
                            v63,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v43 = DirectUI::Element::GetMargin(this[5], &v58);
      v25 = v50;
      v44 = v43;
      if ( (v11 & 1) != 0 )
      {
        v45 = v43->left;
        if ( right > v43->left )
          v45 = right;
        v25 = v45 + v50;
      }
      v26 = HIDWORD(v50);
      if ( (v11 & 2) != 0 )
      {
        v46 = v43->top;
        if ( bottom > v46 )
          v46 = bottom;
        v26 = v46 + HIDWORD(v50);
      }
      if ( (v11 & 4) != 0 )
      {
        v47 = v44->right;
        if ( v12 > v47 )
          v47 = v12;
        v25 += v47;
      }
      if ( (v11 & 8) != 0 )
      {
        v48 = v44->bottom;
        if ( v61 > v48 )
          v48 = v61;
        v26 += v48;
      }
      DirectUI::Value::Release(v58);
    }
    else
    {
      if ( (v11 & 5) != 0 )
      {
        v25 = v12;
        if ( (v11 & 5) == 5 )
        {
          if ( right > v12 )
            v25 = right;
        }
        else if ( (v11 & 1) != 0 )
        {
          v25 = right;
        }
      }
      else
      {
        v25 = 0;
      }
      if ( (v11 & 0xA) != 0 )
      {
        v26 = v61;
        if ( (v11 & 0xA) == 0xA )
        {
          if ( bottom > v61 )
            v26 = bottom;
        }
        else if ( (v11 & 2) != 0 )
        {
          v26 = bottom;
        }
      }
      else
      {
        v26 = 0;
      }
    }
    v27 = v25 - v52;
    if ( v27 > 0 )
      *(_DWORD *)a2 += v27;
    v28 = v26 - v51;
    if ( v28 > 0 )
      *((_DWORD *)a2 + 1) += v28;
  }
  v29 = this[4];
  if ( v29 )
    DirectUI::Element::_UpdateDesiredSize(v29, (unsigned int)&v61, v63, (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v59);
  v30 = v63;
  if ( *(_DWORD *)a2 < v63 )
    v30 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v30;
  v31 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}

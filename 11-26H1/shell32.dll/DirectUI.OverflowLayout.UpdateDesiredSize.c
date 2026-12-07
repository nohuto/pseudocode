/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  __int64 Children; // rax
  unsigned int v10; // edx
  int v11; // edi
  int v12; // r12d
  int v13; // r13d
  int v14; // r14d
  char v15; // bl
  __int64 v16; // r8
  DirectUI::OverflowLayout *v17; // rcx
  __int64 ChildFromLayoutIndex; // rax
  __int64 v19; // rsi
  int *Margin; // rsi
  int LayoutPos; // eax
  int v22; // ecx
  bool v23; // sf
  int v24; // esi
  __int64 v25; // rcx
  char v26; // si
  char v27; // al
  int v28; // esi
  int v29; // edi
  unsigned int v30; // esi
  __int64 v31; // rcx
  int v32; // eax
  bool v33; // cc
  int v35; // esi
  int v36; // edi
  int v37; // ecx
  int v38; // edx
  int v39; // eax
  int v40; // eax
  int v41; // esi
  int v42; // eax
  int v43; // eax
  int *v44; // rax
  bool v45; // zf
  __int64 v46; // [rsp+30h] [rbp-40h] BYREF
  __int64 v47; // [rsp+38h] [rbp-38h]
  int v48; // [rsp+40h] [rbp-30h]
  int v49; // [rsp+44h] [rbp-2Ch]
  unsigned int v50; // [rsp+48h] [rbp-28h]
  unsigned int LayoutChildCount; // [rsp+4Ch] [rbp-24h]
  __int64 v52; // [rsp+50h] [rbp-20h] BYREF
  __int64 v53; // [rsp+58h] [rbp-18h] BYREF
  __int64 v54; // [rsp+60h] [rbp-10h] BYREF
  __int64 v55; // [rsp+68h] [rbp-8h]

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, a3);
  if ( !LayoutChildCount )
  {
    return (struct tagSIZE)a2;
  }
  v49 = (int)a5;
  v48 = a4;
  v46 = 0LL;
  v54 = 0LL;
  Children = DirectUI::Element::GetChildren(a3, (__int64)&v54);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v53 = Children;
  v13 = 0;
  v50 = 0;
  v14 = 0;
  v15 = 0;
  v16 = Children;
  v17 = this;
  v47 = 0LL;
  do
  {
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)v17, a3, v10, v16);
    v17 = this;
    v19 = ChildFromLayoutIndex;
    v55 = ChildFromLayoutIndex;
    if ( ChildFromLayoutIndex == *((_QWORD *)this + 5) || ChildFromLayoutIndex == *((_QWORD *)this + 4) )
    {
      goto LABEL_23;
    }
    DirectUI::Element::_UpdateDesiredSize(ChildFromLayoutIndex, (__int64)&v46, a4, (unsigned int)a5, a6);
    v52 = 0LL;
    Margin = (int *)DirectUI::Element::GetMargin(v19, (__int64)&v52);
    LayoutPos = DirectUI::Element::GetLayoutPos(v55);
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          v37 = HIDWORD(v46);
          if ( (v15 & 2) != 0 )
          {
            if ( v12 <= Margin[1] )
            {
              v12 = Margin[1];
            }
            v37 = v12 + HIDWORD(v46);
            HIDWORD(v46) += v12;
          }
          v12 = Margin[3];
          v15 |= 2u;
          break;
        case 2:
          if ( (v15 & 4) != 0 )
          {
            if ( v13 <= Margin[2] )
            {
              v13 = Margin[2];
            }
            LODWORD(v46) = v13 + v46;
          }
          v13 = *Margin;
          v15 |= 4u;
          goto LABEL_13;
        case 3:
          v37 = HIDWORD(v46);
          if ( (v15 & 8) != 0 )
          {
            if ( v14 <= Margin[3] )
            {
              v14 = Margin[3];
            }
            v37 = v14 + HIDWORD(v46);
            HIDWORD(v46) += v14;
          }
          v14 = Margin[1];
          v15 |= 8u;
          break;
        default:
          v37 = HIDWORD(v46);
          break;
      }
      v38 = v46;
      if ( (v15 & 1) != 0 )
      {
        v39 = v11;
        if ( v11 <= *Margin )
        {
          v39 = *Margin;
        }
        v38 = v39 + v46;
        LODWORD(v46) = v39 + v46;
      }
      if ( (v15 & 4) != 0 )
      {
        v40 = v13;
        if ( v13 <= Margin[2] )
        {
          v40 = Margin[2];
        }
        v38 += v40;
        LODWORD(v46) = v38;
      }
      if ( v37 <= v49 )
      {
        v49 -= v37;
      }
      else
      {
        v37 = v49;
        HIDWORD(v46) = v49;
        v49 = 0;
      }
      v23 = HIDWORD(v47) - v37 < 0;
      v41 = HIDWORD(v47) - v37;
      HIDWORD(v47) -= v37;
      if ( v23 )
      {
        *((_DWORD *)a2 + 1) -= v41;
        HIDWORD(v47) = 0;
      }
      if ( v38 - (int)v47 > 0 )
      {
        *(_DWORD *)a2 += v38 - v47;
        LODWORD(v47) = v38;
      }
      goto LABEL_21;
    }
    if ( (v15 & 1) != 0 )
    {
      if ( v11 <= *Margin )
      {
        v11 = *Margin;
      }
      LODWORD(v46) = v11 + v46;
    }
    v11 = Margin[2];
    v15 |= 1u;
LABEL_13:
    v22 = HIDWORD(v46);
    if ( (v15 & 2) != 0 )
    {
      v42 = v12;
      if ( v12 <= Margin[1] )
      {
        v42 = Margin[1];
      }
      v22 = v42 + HIDWORD(v46);
      HIDWORD(v46) += v42;
    }
    if ( (v15 & 8) != 0 )
    {
      v43 = v14;
      if ( v14 <= Margin[3] )
      {
        v43 = Margin[3];
      }
      v22 += v43;
      HIDWORD(v46) = v22;
    }
    if ( (int)v46 > v48 )
    {
      LODWORD(v46) = v48;
      v48 = 0;
    }
    else
    {
      v48 -= v46;
    }
    v23 = (int)v47 - (int)v46 < 0;
    v24 = v47 - v46;
    LODWORD(v47) = v47 - v46;
    if ( v23 )
    {
      *(_DWORD *)a2 -= v24;
      LODWORD(v47) = 0;
    }
    if ( v22 - HIDWORD(v47) > 0 )
    {
      *((_DWORD *)a2 + 1) += v22 - HIDWORD(v47);
      HIDWORD(v47) = v22;
    }
LABEL_21:
    DirectUI::Value::Release(v52);
    if ( !v48 && !v49 )
    {
      goto LABEL_31;
    }
    v17 = this;
LABEL_23:
    v16 = v53;
    v10 = v50 + 1;
    v50 = v10;
  }
  while ( v10 < LayoutChildCount );
  if ( v10 != LayoutChildCount )
  {
LABEL_31:
    v30 = a4;
    goto LABEL_32;
  }
  v25 = *((_QWORD *)v17 + 5);
  v26 = v15 & 1;
  if ( v25 )
  {
    v46 = *(_QWORD *)DirectUI::Element::_UpdateDesiredSize(v25, (__int64)&v53, a4, (unsigned int)a5, a6);
    v52 = 0LL;
    v44 = (int *)DirectUI::Element::GetMargin(*((_QWORD *)this + 5), (__int64)&v52);
    v45 = v26 == 0;
    v28 = v46;
    if ( !v45 )
    {
      if ( v11 <= *v44 )
      {
        v11 = *v44;
      }
      v28 = v11 + v46;
    }
    v29 = HIDWORD(v46);
    if ( (v15 & 2) != 0 )
    {
      if ( v12 <= v44[1] )
      {
        v12 = v44[1];
      }
      v29 = v12 + HIDWORD(v46);
    }
    if ( (v15 & 4) != 0 )
    {
      if ( v13 <= v44[2] )
      {
        v13 = v44[2];
      }
      v28 += v13;
    }
    if ( (v15 & 8) != 0 )
    {
      if ( v14 <= v44[3] )
      {
        v14 = v44[3];
      }
      v29 += v14;
    }
    DirectUI::Value::Release(v52);
    goto LABEL_48;
  }
  v27 = v15 & 4;
  if ( v26 )
  {
    if ( !v27 || (v28 = v13, v11 > v13) )
    {
      v28 = v11;
    }
    v29 = v12;
  }
  else
  {
    v29 = v12;
    if ( v27 )
    {
      v28 = v13;
    }
    else
    {
      v28 = 0;
    }
  }
  if ( (v15 & 0xA) != 0 )
  {
    if ( (v15 & 0xA) == 0xA )
    {
      if ( v29 > v14 )
      {
        goto LABEL_48;
      }
    }
    else if ( (v15 & 2) != 0 )
    {
      goto LABEL_48;
    }
    v29 = v14;
    goto LABEL_48;
  }
  v29 = 0;
LABEL_48:
  v35 = v28 - v47;
  if ( v35 > 0 )
  {
    *(_DWORD *)a2 += v35;
  }
  v36 = v29 - HIDWORD(v47);
  v30 = a4;
  if ( v36 > 0 )
  {
    *((_DWORD *)a2 + 1) += v36;
  }
LABEL_32:
  v31 = *((_QWORD *)this + 4);
  if ( v31 )
  {
    DirectUI::Element::_UpdateDesiredSize(v31, (__int64)&v53, v30, (unsigned int)a5, a6);
  }
  DirectUI::Value::Release(v54);
  v32 = (int)a5;
  if ( *(_DWORD *)a2 < (signed int)v30 )
  {
    v30 = *(_DWORD *)a2;
  }
  v33 = *((_DWORD *)a2 + 1) < (int)a5;
  *(_DWORD *)a2 = v30;
  if ( v33 )
  {
    v32 = *((_DWORD *)a2 + 1);
  }
  *((_DWORD *)a2 + 1) = v32;
  return (struct tagSIZE)a2;
}

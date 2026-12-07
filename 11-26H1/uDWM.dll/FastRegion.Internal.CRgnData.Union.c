/*
 * XREFs of ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     ?Copy@CStripe@Internal@FastRegion@@QEAAXPEBV123@0@Z
 *     ?Copy@CStripe@Internal@FastRegion@@QEAAXPEBV123@@Z
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 *     ?Union@CStripe@Internal@FastRegion@@QEAAXPEBV123@0@Z
 */

void __fastcall FastRegion::Internal::CRgnData::Union(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r9
  _DWORD *v4; // r14
  __int64 v5; // r8
  FastRegion::Internal::CStripe *v6; // rbp
  _DWORD *v7; // rsi
  const struct FastRegion::Internal::CStripe *v8; // rdx
  const struct FastRegion::Internal::CStripe *v9; // r15
  const struct FastRegion::Internal::CStripe *v10; // r12
  const struct FastRegion::Internal::CStripe *v11; // r13
  const struct FastRegion::Internal::CStripe *v12; // r10
  bool v13; // cc
  FastRegion::Internal::CStripe *v14; // rcx
  const struct FastRegion::Internal::CStripe *v15; // r14
  const struct FastRegion::Internal::CStripe *v16; // rsi
  FastRegion::Internal::CStripe *v17; // rbx
  const struct FastRegion::Internal::CStripe *v18; // r15
  int v19; // eax
  const struct FastRegion::Internal::CStripe *v20; // rdx
  const struct FastRegion::Internal::CStripe *v21; // rcx
  bool v22; // cc
  const struct FastRegion::Internal::CStripe *v23; // rcx
  int v24; // eax
  int v25; // eax
  const struct FastRegion::Internal::CStripe *v26; // r8
  const struct FastRegion::Internal::CStripe *v27; // rdx
  FastRegion::Internal::CStripe *v28; // rcx
  int v29; // eax
  const struct FastRegion::Internal::CStripe *v30; // rdx
  int v31; // ecx
  const struct FastRegion::Internal::CStripe *v32; // r8
  int v33; // ecx
  const struct FastRegion::Internal::CStripe *v34; // rdx
  const struct FastRegion::Internal::CStripe *v35; // rax
  const struct FastRegion::Internal::CStripe *v36; // r8
  FastRegion::Internal::CStripe *v37; // r10
  int v38; // eax
  FastRegion::Internal::CStripe *v39; // r10
  int v40; // eax
  const struct FastRegion::Internal::CStripe *v44; // [rsp+88h] [rbp+20h]

  v3 = *(int *)a2;
  v4 = (_DWORD *)((char *)a3 + 12);
  v5 = *(int *)a3;
  v6 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  v7 = (_DWORD *)((char *)a2 + 12);
  v8 = (const struct FastRegion::Internal::CStripe *)v7;
  v9 = (const struct FastRegion::Internal::CStripe *)v7;
  v10 = (const struct FastRegion::Internal::CStripe *)v4;
  v44 = (const struct FastRegion::Internal::CStripe *)&v7[2 * v3];
  v11 = (const struct FastRegion::Internal::CStripe *)&v4[2 * v5];
  v12 = (const struct FastRegion::Internal::CStripe *)v4;
  *((_DWORD *)this + 4) = 8 * (v5 + v3);
  v13 = *v7 <= *v4;
  v14 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  if ( *v7 < *v4 )
  {
    v16 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
    FastRegion::Internal::CStripe::Copy(v14, v8);
    v17 = v6;
    if ( *((_DWORD *)v6 + 3) - *((_DWORD *)v6 + 1) != -8 )
    {
      v17 = (FastRegion::Internal::CStripe *)((char *)v6 + 8);
    }
    while ( 1 )
    {
      v29 = *(_DWORD *)v16;
      v30 = v16;
      v31 = *v4;
      v32 = v16;
      if ( *(_DWORD *)v16 >= *v4 )
      {
        break;
      }
      v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
      if ( v16 == v44 )
      {
        *(_DWORD *)v17 = v29;
        v37 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
        v38 = *((_DWORD *)v17 + 1) - 8;
        *((_DWORD *)v17 + 3) = v38;
        if ( v17 == v6 )
        {
          if ( v38 - *((_DWORD *)v17 + 1) != -8 )
          {
LABEL_65:
            v17 = v37;
          }
        }
        else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
        {
          goto LABEL_65;
        }
        v15 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
        v27 = v10;
        goto LABEL_20;
      }
      FastRegion::Internal::CStripe::Copy(v17, v30);
      if ( v17 == v6 )
      {
        if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
        {
          v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
        }
      }
      else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
      {
        v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
      }
    }
    v15 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
    v27 = v10;
    if ( v29 > v31 )
    {
      v32 = (const struct FastRegion::Internal::CStripe *)((char *)v16 - 8);
LABEL_47:
      v28 = v17;
    }
    else
    {
      v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
      v28 = v17;
      if ( v16 == v44 )
      {
        goto LABEL_21;
      }
    }
    goto LABEL_48;
  }
  v15 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
  if ( !v13 )
  {
    FastRegion::Internal::CStripe::Copy(v14, v12);
    v17 = v6;
    if ( *((_DWORD *)v6 + 3) - *((_DWORD *)v6 + 1) != -8 )
    {
      v17 = (FastRegion::Internal::CStripe *)((char *)v6 + 8);
    }
    while ( 1 )
    {
      v33 = *(_DWORD *)v15;
      v34 = v15;
      v32 = v15;
      if ( *v7 < *(_DWORD *)v15 )
      {
        v16 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
        v32 = (const struct FastRegion::Internal::CStripe *)((char *)v15 - 8);
        v27 = v9;
        goto LABEL_47;
      }
      v35 = (const struct FastRegion::Internal::CStripe *)((char *)v15 + 8);
      v15 = (const struct FastRegion::Internal::CStripe *)((char *)v15 + 8);
      if ( *v7 <= v33 )
      {
        break;
      }
      if ( v35 == v11 )
      {
        v39 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
        *(_DWORD *)v17 = v33;
        v40 = *((_DWORD *)v17 + 1) - 8;
        *((_DWORD *)v17 + 3) = v40;
        if ( v17 == v6 )
        {
          if ( v40 - *((_DWORD *)v17 + 1) != -8 )
          {
LABEL_80:
            v17 = v39;
          }
        }
        else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
        {
          goto LABEL_80;
        }
        v16 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
        v27 = v9;
        v28 = v17;
LABEL_38:
        FastRegion::Internal::CStripe::Copy(v28, v27);
LABEL_39:
        if ( v17 == v6 )
        {
          if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
          {
            v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
          }
        }
        else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
        {
          v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
        }
        while ( 1 )
        {
          v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
          if ( v16 == v44 )
          {
            break;
          }
          FastRegion::Internal::CStripe::Copy(v17, (const struct FastRegion::Internal::CStripe *)((char *)v16 - 8));
          if ( v17 == v6 )
          {
            if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
            {
              v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
            }
          }
          else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
          {
            v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
          }
        }
        v19 = *((_DWORD *)v16 - 2);
        goto LABEL_10;
      }
      FastRegion::Internal::CStripe::Copy(v17, v34);
      if ( v17 == v6 )
      {
        if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
        {
          v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
        }
      }
      else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
      {
        v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
      }
    }
    v16 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
    v27 = v9;
    v28 = v17;
    if ( v35 == v11 )
    {
      goto LABEL_38;
    }
LABEL_48:
    FastRegion::Internal::CStripe::Union(v28, v27, v32);
    if ( v17 == v6 )
    {
      if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
      {
        v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
    {
      v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
    }
    goto LABEL_5;
  }
  v16 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
  FastRegion::Internal::CStripe::Union(v14, v8, v12);
  v17 = v6;
  if ( *((_DWORD *)v6 + 3) - *((_DWORD *)v6 + 1) != -8 )
  {
    v17 = (FastRegion::Internal::CStripe *)((char *)v6 + 8);
  }
LABEL_5:
  v18 = (const struct FastRegion::Internal::CStripe *)((char *)v16 - 8);
  while ( 1 )
  {
    v19 = *(_DWORD *)v16;
    v20 = v15;
    v21 = v16;
    v22 = *(_DWORD *)v16 <= *(_DWORD *)v15;
    if ( *(_DWORD *)v16 >= *(_DWORD *)v15 )
    {
      break;
    }
    v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
    v20 = (const struct FastRegion::Internal::CStripe *)((char *)v15 - 8);
    v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
    if ( v16 == v44 )
    {
      v26 = v21;
      goto LABEL_18;
    }
    v36 = (const struct FastRegion::Internal::CStripe *)((char *)v15 - 8);
    v20 = v21;
LABEL_84:
    FastRegion::Internal::CStripe::Union(v17, v20, v36);
    if ( v17 == v6 )
    {
      if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
      {
        v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
    {
      v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
    }
  }
  v23 = (const struct FastRegion::Internal::CStripe *)((char *)v15 + 8);
  v15 = (const struct FastRegion::Internal::CStripe *)((char *)v15 + 8);
  if ( !v22 )
  {
    if ( v23 == v11 )
    {
      v36 = v20;
      v20 = v18;
LABEL_54:
      FastRegion::Internal::CStripe::Copy(v17, v20, v36);
      goto LABEL_39;
    }
    v36 = v18;
    goto LABEL_84;
  }
  v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
  v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
  if ( v16 != v44 )
  {
    v36 = v20;
    v20 = v18;
    if ( v23 == v11 )
    {
      goto LABEL_54;
    }
    goto LABEL_84;
  }
  if ( v23 == v11 )
  {
    goto LABEL_10;
  }
  v26 = v18;
LABEL_18:
  FastRegion::Internal::CStripe::Copy(v17, v20, v26);
  while ( 1 )
  {
    if ( v17 == v6 )
    {
      if ( *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1) != -8 )
      {
        v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v17) )
    {
      v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
    }
    v15 = (const struct FastRegion::Internal::CStripe *)((char *)v15 + 8);
    if ( v15 == v11 )
    {
      break;
    }
    v27 = (const struct FastRegion::Internal::CStripe *)((char *)v15 - 8);
LABEL_20:
    v28 = v17;
LABEL_21:
    FastRegion::Internal::CStripe::Copy(v28, v27);
  }
  v19 = *((_DWORD *)v15 - 2);
LABEL_10:
  *(_DWORD *)v17 = v19;
  if ( v17 != v6 && (char *)v17 + *((int *)v17 + 1) != (char *)v17 + *((int *)v17 - 1) - 8 )
  {
    v17 = (FastRegion::Internal::CStripe *)((char *)v17 + 8);
  }
  *(_DWORD *)this = (v17 - this - 12) >> 3;
  v24 = *((_DWORD *)a2 + 1);
  if ( v24 >= *((_DWORD *)a3 + 1) )
  {
    v24 = *((_DWORD *)a3 + 1);
  }
  *((_DWORD *)this + 1) = v24;
  v25 = *((_DWORD *)a2 + 2);
  if ( v25 <= *((_DWORD *)a3 + 2) )
  {
    v25 = *((_DWORD *)a3 + 2);
  }
  *((_DWORD *)this + 2) = v25;
}

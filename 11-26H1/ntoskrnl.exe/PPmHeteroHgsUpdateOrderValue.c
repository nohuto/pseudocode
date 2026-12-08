/*
 * XREFs of PPmHeteroHgsUpdateOrderValue
 * Callers:
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     KeGetPrcb
 *     RtlCountSetBitsAffinityEx
 */

char __fastcall PPmHeteroHgsUpdateOrderValue(
        __int64 a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        unsigned int a4,
        char a5)
{
  char v5; // r13
  __int64 v6; // r12
  char v9; // si
  unsigned __int16 v10; // dx
  unsigned __int16 i; // cx
  unsigned __int64 v12; // rbx
  unsigned __int16 j; // di
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int16 k; // cx
  unsigned __int8 v18; // bp
  unsigned __int64 v19; // r15
  unsigned __int16 m; // di
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  unsigned __int16 n; // r15
  unsigned __int64 v25; // rdx
  __int64 Prcb; // rax
  unsigned __int8 v27; // di
  __int64 v28; // rcx
  unsigned __int64 v30; // r13
  unsigned int v31; // r12d
  unsigned __int16 ii; // r15
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int64 v36; // r15
  unsigned __int16 v37; // bx
  int v38; // edx
  unsigned __int64 v39; // rdx
  __int64 v40; // rdx
  char v41; // [rsp+20h] [rbp-58h]
  char v42; // [rsp+21h] [rbp-57h]
  int v43; // [rsp+24h] [rbp-54h]
  unsigned int v44; // [rsp+28h] [rbp-50h]
  unsigned int v45; // [rsp+2Ch] [rbp-4Ch]
  __int64 v46; // [rsp+30h] [rbp-48h]
  char v48; // [rsp+88h] [rbp+10h]

  v5 = a5;
  v6 = a4;
  v9 = 0;
  if ( a5 )
  {
    v44 = -1;
  }
  else
  {
    v16 = PpmCurrentProfile[89 * dword_140F11E2C + 92];
    if ( !v16 )
    {
      v16 = -1;
    }
    v44 = v16;
  }
  v10 = *(_WORD *)a2;
  for ( i = 0; ; ++i )
  {
    if ( i >= v10 )
    {
      v12 = PpmCheckRegistered.Bitmap[0];
      for ( j = 0; ; v12 = PpmCheckRegistered.Bitmap[j] )
      {
        while ( v12 )
        {
          _BitScanForward64(&v14, v12);
          v12 &= ~(1LL << v14);
          v15 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * j + (unsigned int)(unsigned __int8)v14)) + 35560);
          if ( a5 )
          {
            if ( *(_BYTE *)(v15 + 4 * v6 + 4) )
            {
              v9 = 1;
              *(_BYTE *)(v15 + 4 * v6 + 4) = 0;
            }
          }
          else if ( *(_BYTE *)(v15 + 4 * v6 + 5) )
          {
            v9 = 1;
            *(_BYTE *)(v15 + 4 * v6 + 5) = 0;
          }
        }
        if ( ++j >= (unsigned int)PpmCheckRegistered.Count )
        {
          break;
        }
      }
      v27 = 0;
      goto LABEL_45;
    }
    if ( *(_QWORD *)(a2 + 8LL * i + 8) )
    {
      break;
    }
  }
  for ( k = 0; ; ++k )
  {
    if ( k >= a3->Count )
    {
      v18 = 0;
      v42 = 1;
      goto LABEL_20;
    }
    if ( a3->Bitmap[k] )
    {
      break;
    }
  }
  v18 = 1;
  v42 = 2;
LABEL_20:
  v19 = a3->Bitmap[0];
  for ( m = 0; ; v19 = a3->Bitmap[m] )
  {
    while ( v19 )
    {
      _BitScanForward64(&v21, v19);
      v19 &= ~(1LL << v21);
      v22 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * m + (unsigned int)(unsigned __int8)v21)) + 35560);
      if ( a5 )
      {
        if ( *(_BYTE *)(v22 + 4 * v6 + 4) )
        {
          v9 = 1;
          *(_BYTE *)(v22 + 4 * v6 + 4) = 0;
        }
      }
      else if ( *(_BYTE *)(v22 + 4 * v6 + 5) )
      {
        v9 = 1;
        *(_BYTE *)(v22 + 4 * v6 + 5) = 0;
      }
    }
    if ( ++m >= a3->Count )
    {
      break;
    }
  }
  v43 = RtlCountSetBitsAffinityEx((unsigned __int16 *)a2);
  if ( !v43 )
  {
LABEL_42:
    v27 = v42;
    goto LABEL_43;
  }
  v48 = -1;
  v45 = -1;
  v41 = 0;
  do
  {
    v23 = *(_QWORD *)(a2 + 8);
    for ( n = 0; ; v23 = *(_QWORD *)(a2 + 8LL * n + 8) )
    {
      while ( v23 )
      {
        _BitScanForward64(&v25, v23);
        v23 &= ~(1LL << v25);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * n + (unsigned int)(unsigned __int8)v25));
        if ( *(_BYTE *)(Prcb + 35556) )
        {
          v9 = 1;
          *(_BYTE *)(Prcb + 35556) = 0;
        }
      }
      if ( ++n >= *(_WORD *)a2 )
      {
        break;
      }
    }
    v30 = *(_QWORD *)(a2 + 8);
    v31 = -1;
    for ( ii = 0; ; v30 = *(_QWORD *)(a2 + 8LL * ii + 8) )
    {
      while ( v30 )
      {
        _BitScanForward64(&v33, v30);
        v30 &= ~(1LL << v33);
        v46 = 7LL - (a5 != 0);
        v34 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * ii + (unsigned int)(unsigned __int8)v33)) + 35560)
            + 4LL * a4;
        if ( v45 == -1 || *(unsigned __int8 *)(v34 + v46) > v45 )
        {
          v35 = v31;
          v31 = *(unsigned __int8 *)(v34 + v46);
          if ( v35 < v31 )
          {
            v31 = v35;
          }
        }
      }
      if ( ++ii >= *(_WORD *)a2 )
      {
        break;
      }
    }
    if ( v31 >= v44 && !v41 )
    {
      v48 = v18;
      v41 = 1;
    }
    v36 = *(_QWORD *)(a2 + 8);
    v37 = 0;
    v5 = a5;
LABEL_63:
    v38 = v43;
    while ( 1 )
    {
      while ( v36 )
      {
        _BitScanForward64(&v39, v36);
        v36 &= ~(1LL << v39);
        v40 = *(_QWORD *)(KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v37 + (unsigned int)(unsigned __int8)v39)) + 35560)
            + 4LL * a4;
        if ( *(unsigned __int8 *)(v40 - (a5 != 0) + 7) != v31 )
        {
          goto LABEL_63;
        }
        if ( !a5 )
        {
          if ( *(_BYTE *)(v40 + 5) == v18 )
          {
            goto LABEL_70;
          }
          *(_BYTE *)(v40 + 5) = v18;
          goto LABEL_69;
        }
        if ( *(_BYTE *)(v40 + 4) != v18 )
        {
          *(_BYTE *)(v40 + 4) = v18;
LABEL_69:
          v9 = 1;
        }
LABEL_70:
        v38 = --v43;
      }
      if ( ++v37 >= *(_WORD *)a2 )
      {
        break;
      }
      v36 = *(_QWORD *)(a2 + 8LL * v37 + 8);
    }
    v27 = v48;
    ++v18;
    v45 = v31;
  }
  while ( v38 );
  if ( !v41 )
  {
    goto LABEL_42;
  }
LABEL_43:
  LODWORD(v6) = a4;
  if ( v27 >= v18 - 1 )
  {
    v27 = v18 - 1;
  }
LABEL_45:
  v28 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    if ( *(_BYTE *)(v28 + 2LL * (unsigned int)v6 + 1) != v27 )
    {
      *(_BYTE *)(v28 + 2LL * (unsigned int)v6 + 1) = v27;
      return 1;
    }
  }
  else if ( *(_BYTE *)(v28 + 2LL * (unsigned int)v6) != v27 )
  {
    *(_BYTE *)(v28 + 2LL * (unsigned int)v6) = v27;
    return 1;
  }
  return v9;
}

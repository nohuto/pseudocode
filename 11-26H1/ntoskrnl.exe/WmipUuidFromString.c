/*
 * XREFs of WmipUuidFromString
 * Callers:
 *     WmipOpenGuidObject
 * Callees:
 *     WmipHexStringToDword
 */

__int64 __fastcall WmipUuidFromString(unsigned __int16 *a1, __int64 a2)
{
  int v4; // edx
  unsigned __int16 *v5; // r8
  unsigned int i; // r9d
  int v7; // ecx
  int v8; // edx
  int v10; // ecx
  unsigned int v11; // r9d
  unsigned __int16 *j; // r8
  int v13; // edx
  int v14; // ecx
  unsigned __int16 *v15; // r9
  int v16; // ecx
  unsigned int k; // r8d
  int v18; // edx
  int v19; // ecx
  unsigned __int16 *v20; // r8
  int v21; // ecx
  unsigned int m; // r9d
  int v23; // edx
  int v24; // ecx
  unsigned __int16 *v25; // r9
  int v26; // ecx
  unsigned int n; // r8d
  int v28; // edx
  int v29; // ecx
  unsigned __int16 *v30; // r9
  int v31; // ecx
  unsigned int ii; // r8d
  int v33; // edx
  int v34; // ecx
  unsigned __int16 *v35; // r9
  int v36; // ecx
  unsigned int jj; // r8d
  int v38; // edx
  int v39; // ecx
  unsigned __int16 *v40; // r9
  int v41; // ecx
  unsigned int kk; // r8d
  int v43; // edx
  int v44; // ecx
  unsigned __int16 *v45; // r9
  int v46; // ecx
  unsigned int mm; // r8d
  int v48; // edx
  int v49; // ecx
  unsigned __int16 *v50; // r9
  int v51; // ecx
  unsigned int nn; // r8d
  int v53; // edx
  int v54; // ecx

  if ( !WmipHexStringToDword(a1, (_DWORD *)a2, 8u, 0x2Du) )
  {
    return 3221225485LL;
  }
  v4 = 0;
  v5 = a1 + 9;
  for ( i = 0; ; ++i )
  {
    v7 = *v5;
    if ( i >= 4 )
    {
      break;
    }
    if ( (unsigned __int16)(v7 - 48) > 9u )
    {
      if ( (unsigned __int16)(v7 - 65) <= 5u )
      {
        v8 = 16 * v4 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v7 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v8 = 16 * v4 - 87;
      }
    }
    else
    {
      v8 = 16 * v4 - 48;
    }
    v4 = v7 + v8;
    ++v5;
  }
  if ( (_WORD)v7 != 45 )
  {
    return 3221225485LL;
  }
  v10 = 0;
  *(_WORD *)(a2 + 4) = v4;
  v11 = 0;
  for ( j = a1 + 14; ; ++j )
  {
    v13 = *j;
    if ( v11 >= 4 )
    {
      break;
    }
    if ( (unsigned __int16)(v13 - 48) > 9u )
    {
      if ( (unsigned __int16)(v13 - 65) <= 5u )
      {
        v14 = 16 * v10 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v13 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v14 = 16 * v10 - 87;
      }
    }
    else
    {
      v14 = 16 * v10 - 48;
    }
    v10 = v13 + v14;
    ++v11;
  }
  if ( (_WORD)v13 != 45 )
  {
    return 3221225485LL;
  }
  *(_WORD *)(a2 + 6) = v10;
  v15 = a1 + 19;
  v16 = 0;
  for ( k = 0; k < 2; ++k )
  {
    v18 = *v15;
    if ( (unsigned __int16)(v18 - 48) > 9u )
    {
      if ( (unsigned __int16)(v18 - 65) <= 5u )
      {
        v19 = 16 * v16 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v18 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v19 = 16 * v16 - 87;
      }
    }
    else
    {
      v19 = 16 * v16 - 48;
    }
    v16 = v18 + v19;
    ++v15;
  }
  *(_BYTE *)(a2 + 8) = v16;
  v20 = a1 + 21;
  v21 = 0;
  for ( m = 0; ; ++m )
  {
    v23 = *v20;
    if ( m >= 2 )
    {
      break;
    }
    if ( (unsigned __int16)(v23 - 48) > 9u )
    {
      if ( (unsigned __int16)(v23 - 65) <= 5u )
      {
        v24 = 16 * v21 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v23 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v24 = 16 * v21 - 87;
      }
    }
    else
    {
      v24 = 16 * v21 - 48;
    }
    v21 = v23 + v24;
    ++v20;
  }
  if ( (_WORD)v23 != 45 )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 9) = v21;
  v25 = a1 + 24;
  v26 = 0;
  for ( n = 0; n < 2; ++n )
  {
    v28 = *v25;
    if ( (unsigned __int16)(v28 - 48) > 9u )
    {
      if ( (unsigned __int16)(v28 - 65) <= 5u )
      {
        v29 = 16 * v26 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v28 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v29 = 16 * v26 - 87;
      }
    }
    else
    {
      v29 = 16 * v26 - 48;
    }
    v26 = v28 + v29;
    ++v25;
  }
  *(_BYTE *)(a2 + 10) = v26;
  v30 = a1 + 26;
  v31 = 0;
  for ( ii = 0; ii < 2; ++ii )
  {
    v33 = *v30;
    if ( (unsigned __int16)(v33 - 48) > 9u )
    {
      if ( (unsigned __int16)(v33 - 65) <= 5u )
      {
        v34 = 16 * v31 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v33 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v34 = 16 * v31 - 87;
      }
    }
    else
    {
      v34 = 16 * v31 - 48;
    }
    v31 = v33 + v34;
    ++v30;
  }
  *(_BYTE *)(a2 + 11) = v31;
  v35 = a1 + 28;
  v36 = 0;
  for ( jj = 0; jj < 2; ++jj )
  {
    v38 = *v35;
    if ( (unsigned __int16)(v38 - 48) > 9u )
    {
      if ( (unsigned __int16)(v38 - 65) <= 5u )
      {
        v39 = 16 * v36 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v38 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v39 = 16 * v36 - 87;
      }
    }
    else
    {
      v39 = 16 * v36 - 48;
    }
    v36 = v38 + v39;
    ++v35;
  }
  *(_BYTE *)(a2 + 12) = v36;
  v40 = a1 + 30;
  v41 = 0;
  for ( kk = 0; kk < 2; ++kk )
  {
    v43 = *v40;
    if ( (unsigned __int16)(v43 - 48) > 9u )
    {
      if ( (unsigned __int16)(v43 - 65) <= 5u )
      {
        v44 = 16 * v41 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v43 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v44 = 16 * v41 - 87;
      }
    }
    else
    {
      v44 = 16 * v41 - 48;
    }
    v41 = v43 + v44;
    ++v40;
  }
  *(_BYTE *)(a2 + 13) = v41;
  v45 = a1 + 32;
  v46 = 0;
  for ( mm = 0; mm < 2; ++mm )
  {
    v48 = *v45;
    if ( (unsigned __int16)(v48 - 48) > 9u )
    {
      if ( (unsigned __int16)(v48 - 65) <= 5u )
      {
        v49 = 16 * v46 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v48 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v49 = 16 * v46 - 87;
      }
    }
    else
    {
      v49 = 16 * v46 - 48;
    }
    v46 = v48 + v49;
    ++v45;
  }
  *(_BYTE *)(a2 + 14) = v46;
  v50 = a1 + 34;
  v51 = 0;
  for ( nn = 0; nn < 2; ++nn )
  {
    v53 = *v50;
    if ( (unsigned __int16)(v53 - 48) > 9u )
    {
      if ( (unsigned __int16)(v53 - 65) <= 5u )
      {
        v54 = 16 * v51 - 55;
      }
      else
      {
        if ( (unsigned __int16)(v53 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v54 = 16 * v51 - 87;
      }
    }
    else
    {
      v54 = 16 * v51 - 48;
    }
    v51 = v53 + v54;
    ++v50;
  }
  *(_BYTE *)(a2 + 15) = v51;
  return 0LL;
}

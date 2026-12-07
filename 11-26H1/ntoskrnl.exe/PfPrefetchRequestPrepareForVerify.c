/*
 * XREFs of PfPrefetchRequestPrepareForVerify
 * Callers:
 *     PfPrefetchRequestVerify
 * Callees:
 *     <none>
 */

__int64 __fastcall PfPrefetchRequestPrepareForVerify(unsigned int *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rbx
  unsigned int v6; // r11d
  unsigned int v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // rbx
  unsigned int v10; // r11d
  int v11; // ecx
  unsigned int v12; // r11d
  unsigned int v13; // edx
  unsigned int v14; // r11d
  unsigned __int64 v15; // rbx
  unsigned int v16; // r11d
  int v17; // ecx
  unsigned int v18; // r11d
  unsigned int v19; // edx

  v3 = a2;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_OWORD *)(a3 + 44) = 0LL;
  v5 = a1[2];
  v6 = a1[8];
  if ( (_DWORD)v5 )
  {
    if ( !v6 )
    {
      return 4000LL;
    }
  }
  else if ( v6 )
  {
    return 4100LL;
  }
  v7 = 128;
  if ( v6 )
  {
    if ( v6 < 0x80 )
    {
      return 4200LL;
    }
    if ( v5 > a2 / 0x28uLL )
    {
      return 4300LL;
    }
    if ( v6 >= a2 )
    {
      return 4400LL;
    }
    v8 = 40 * v5;
    if ( 40 * (int)v5 >= a2 || v6 > a2 - v8 )
    {
      return 4400LL;
    }
    v7 = v6 + v8;
    *(_DWORD *)a3 = v6;
    *(_DWORD *)(a3 + 4) = v7;
    *(_DWORD *)(a3 + 8) = a1[2];
  }
  v9 = a1[3];
  v10 = a1[10];
  if ( (_DWORD)v9 )
  {
    if ( !v10 )
    {
      return 5000LL;
    }
    if ( v10 < v7 )
    {
      return 5200LL;
    }
    if ( v9 > a2 / 0x30uLL )
    {
      return 5300LL;
    }
    if ( v10 >= a2 )
    {
      return 5400LL;
    }
    v11 = 48 * v9;
    if ( 48 * (int)v9 >= a2 || v10 > a2 - v11 )
    {
      return 5400LL;
    }
    v7 = v10 + v11;
    *(_DWORD *)(a3 + 12) = v10;
    *(_DWORD *)(a3 + 16) = v7;
    *(_DWORD *)(a3 + 20) = a1[3];
  }
  else if ( v10 )
  {
    return 5100LL;
  }
  v12 = a1[4];
  v13 = a1[12];
  if ( v12 )
  {
    if ( !v13 )
    {
      return 6000LL;
    }
    if ( v13 < v7 )
    {
      return 6200LL;
    }
    if ( v12 > (unsigned int)v3 >> 4 )
    {
      return 6300LL;
    }
    if ( v13 >= (unsigned int)v3 )
    {
      return 6400LL;
    }
    v14 = 16 * v12;
    if ( v14 >= (unsigned int)v3 || v13 > (unsigned int)v3 - v14 )
    {
      return 6400LL;
    }
    v7 = v13 + v14;
    *(_DWORD *)(a3 + 24) = v13;
    *(_DWORD *)(a3 + 28) = v13 + v14;
    *(_DWORD *)(a3 + 32) = a1[4];
  }
  else if ( v13 )
  {
    return 6100LL;
  }
  v15 = a1[5];
  v16 = a1[14];
  if ( (_DWORD)v15 )
  {
    if ( !v16 )
    {
      return 7000LL;
    }
    if ( v16 < v7 )
    {
      return 7200LL;
    }
    if ( v15 > v3 / 0x28 )
    {
      return 7300LL;
    }
    if ( v16 >= (unsigned int)v3 )
    {
      return 7400LL;
    }
    v17 = 40 * v15;
    if ( 40 * (int)v15 >= (unsigned int)v3 || v16 > (int)v3 - v17 )
    {
      return 7400LL;
    }
    v7 = v16 + v17;
    *(_DWORD *)(a3 + 36) = v16;
    *(_DWORD *)(a3 + 40) = v7;
    *(_DWORD *)(a3 + 44) = a1[5];
  }
  else if ( v16 )
  {
    return 7100LL;
  }
  v18 = a1[6];
  v19 = a1[16];
  if ( v18 )
  {
    if ( v19 )
    {
      if ( v19 < v7 )
      {
        return 8200LL;
      }
      else
      {
        if ( v19 < (unsigned int)v3 && v18 < (unsigned int)v3 && v19 <= (unsigned int)v3 - v18 )
        {
          v7 = v19 + v18;
          *(_DWORD *)(a3 + 48) = v19;
          *(_DWORD *)(a3 + 52) = v19 + v18;
          return (_DWORD)v3 != v7 ? 0x2328 : 0;
        }
        return 8300LL;
      }
    }
    else
    {
      return 8000LL;
    }
  }
  else
  {
    if ( !v19 )
    {
      return (_DWORD)v3 != v7 ? 0x2328 : 0;
    }
    return 8100LL;
  }
}

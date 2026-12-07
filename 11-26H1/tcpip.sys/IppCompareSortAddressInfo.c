/*
 * XREFs of IppCompareSortAddressInfo
 * Callers:
 *     IppCompareSortAddressInfoQSortProc
 *     IppCreateSortedAddressPairs
 *     IppTraceSortedAddressPairs
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(__int64 a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r9
  char v5; // r11
  char v6; // al
  char v8; // r8
  char v9; // bl
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned __int8 v12; // al
  bool v13; // cc
  unsigned int v14; // eax
  bool v15; // cf
  unsigned __int8 v16; // di
  bool v17; // cf
  unsigned __int8 v18; // al
  unsigned __int8 v19; // dl
  int v20; // eax
  bool v21; // cc
  unsigned int v22; // eax
  bool v23; // cc
  unsigned __int8 v24; // al
  bool v25; // cc
  unsigned __int8 v26; // dl
  bool v27; // cc
  __int64 result; // rax
  bool v29; // zf

  v3 = *a2;
  v5 = *(_BYTE *)a1;
  v6 = *a2 & 1;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    *a3 = 16;
    if ( v6 )
    {
      return 0LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( v6 )
  {
    *a3 = 16;
    return 1LL;
  }
  v8 = a2[1];
  v9 = *(_BYTE *)(a1 + 1);
  if ( ((v9 & 4) != 0) != ((v8 & 4) != 0) )
  {
    *a3 = 17;
    v29 = (v9 & 4) == 0;
    goto LABEL_36;
  }
  if ( ((v5 & 2) != 0) != ((v3 & 2) != 0) )
  {
    *a3 = 32;
    v29 = (v5 & 2) == 0;
LABEL_36:
    if ( v29 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v5 & 4) != 0) != ((v3 & 4) != 0) )
  {
    *a3 = 48;
    if ( (v5 & 4) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v5 & 8) != 0) != ((v3 & 8) != 0) )
  {
    *a3 = 80;
    if ( (v5 & 8) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (v9 & 1) != (v8 & 1) )
  {
    *a3 = 81;
    if ( (v9 & 1) == 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v10 = *(_DWORD *)(a1 + 8);
  if ( v10 != -1 )
  {
    v11 = *((_DWORD *)a2 + 2);
    if ( v11 != -1 && v10 != v11 )
    {
      *a3 = 96;
      if ( v10 > v11 )
      {
        return 1LL;
      }
      return 0xFFFFFFFFLL;
    }
  }
  if ( *(_DWORD *)(a1 + 32) == *((_DWORD *)a2 + 8) )
  {
    v12 = a2[28];
    v13 = *(_BYTE *)(a1 + 28) <= v12;
    if ( *(_BYTE *)(a1 + 28) != v12 )
    {
      *a3 = 97;
      if ( v13 )
      {
        return 0xFFFFFFFFLL;
      }
      return 1LL;
    }
  }
  if ( (unsigned __int8)v5 >> 7 != v3 >> 7 )
  {
    *a3 = 112;
    if ( v5 < 0 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  v14 = *((_DWORD *)a2 + 1);
  v15 = *(_DWORD *)(a1 + 4) < v14;
  if ( *(_DWORD *)(a1 + 4) != v14 )
  {
    *a3 = 113;
    if ( !v15 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  v16 = *(_BYTE *)(a1 + 12);
  v17 = v16 < (unsigned __int8)a2[12];
  if ( v16 != a2[12] )
  {
    *a3 = 128;
    if ( !v17 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  if ( ((v5 & 0x10) != 0) != ((v3 & 0x10) != 0) )
  {
    *a3 = 272;
    if ( (v5 & 0x10) != 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v18 = a2[14];
  v19 = *(_BYTE *)(a1 + 14);
  if ( v19 != v18 )
  {
    *a3 = 288;
    if ( v19 >= v18 )
    {
      if ( v16 > v18 )
      {
        return 1LL;
      }
    }
    else if ( v19 >= v16 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v20 = *((_DWORD *)a2 + 4);
  v21 = *(_DWORD *)(a1 + 16) <= v20;
  if ( *(_DWORD *)(a1 + 16) != v20 )
  {
    *a3 = 304;
    if ( !v21 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( ((v5 & 0x20) != 0) != ((v3 & 0x20) != 0) )
  {
    *a3 = 336;
    if ( (v5 & 0x20) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  if ( ((v9 & 2) != 0) != ((v8 & 2) != 0) )
  {
    *a3 = 337;
    if ( (v9 & 2) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  if ( ((v5 & 0x40) != 0) != ((v3 & 0x40) != 0) )
  {
    *a3 = 368;
    if ( (v5 & 0x40) != 0 )
    {
      return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  v22 = *((_DWORD *)a2 + 6);
  v23 = *(_DWORD *)(a1 + 24) <= v22;
  if ( *(_DWORD *)(a1 + 24) != v22 )
  {
    *a3 = 369;
    if ( v23 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  v24 = a2[20];
  v25 = *(_BYTE *)(a1 + 20) <= v24;
  if ( *(_BYTE *)(a1 + 20) != v24 )
  {
    *a3 = 370;
    if ( v25 )
    {
      return 0xFFFFFFFFLL;
    }
    return 1LL;
  }
  v26 = a2[13];
  v27 = *(_BYTE *)(a1 + 13) <= v26;
  if ( *(_BYTE *)(a1 + 13) == v26 )
  {
    *a3 = 416;
    return 0LL;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    *a3 = 400;
    if ( !v27 )
    {
      return 1LL;
    }
  }
  return result;
}

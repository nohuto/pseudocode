/*
 * XREFs of PciQueryPowerCapabilities @ 0x1C0036000
 * Callers:
 *     PciDevice_QueryCapabilities @ 0x1C0035E80 (PciDevice_QueryCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryPowerCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // ebx
  int v14; // ebp
  int v15; // esi
  int i; // eax
  int v17; // edx
  __int64 v18; // rcx
  int v20; // r11d
  unsigned int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx

  v3 = *(_QWORD *)(a1 + 80);
  if ( (*(_DWORD *)(a1 + 1440) & 0x20000000) != 0 )
  {
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 312);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 328);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v3 + 336);
    v21 = *(_DWORD *)(a2 + 4) & 0xFFFFFFFE;
    *(_QWORD *)(a2 + 44) = 0LL;
    *(_DWORD *)(a2 + 4) = v21 & 0xFFFFC3FD;
    return 0LL;
  }
  v5 = *(_DWORD *)(a2 + 4) ^ (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1040) >> 1)) & 1;
  *(_DWORD *)(a2 + 4) = v5;
  v6 = ((unsigned __int8)v5 ^ (*(_BYTE *)(a1 + 1040) >> 1)) & 2 ^ v5;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = ((unsigned __int16)v6 ^ (*(unsigned __int8 *)(a1 + 1040) << 7)) & 0x400 ^ v6;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = ((unsigned __int16)v7 ^ (*(unsigned __int8 *)(a1 + 1040) << 7)) & 0x800 ^ v7;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (*(unsigned __int8 *)(a1 + 1040) << 7)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = *(_QWORD *)(v3 + 96);
  if ( v10 && (*(_DWORD *)(v10 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1440) & 0x20) != 0 )
    *(_DWORD *)(a2 + 4) = v9 & 0xFFFFE7FC;
  v11 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(v11 + 344) == 4 && *(_QWORD *)(v11 + 96) )
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a2 + 4) & 0xFFFFDFFF | ((*(_BYTE *)(a1 + 1040) & 0x80) << 6);
  else
    *(_DWORD *)(a2 + 4) ^= (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1040) << 7)) & 0x2000;
  v12 = 316LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  for ( i = 1; i < 7; ++i )
  {
    v17 = *(_DWORD *)(v12 + *(_QWORD *)(a1 + 80));
    if ( v17 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
        goto LABEL_9;
      v17 = 3;
    }
    else if ( v17 != 3 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
      v17 = 4;
LABEL_9:
    *(_DWORD *)(a2 + v12 - 296) = v17;
    if ( i < 5 && v17 )
      v13 = i;
    v18 = *(_QWORD *)(a1 + 80);
    if ( i < *(_DWORD *)(v18 + 340) )
    {
      v20 = *(_DWORD *)(v12 + v18);
      if ( v17 >= v20 )
      {
        if ( v20 )
        {
          switch ( v17 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
              {
                v14 = i;
                v15 = 1;
              }
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
                goto LABEL_24;
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
                goto LABEL_24;
              break;
            default:
              if ( v17 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
LABEL_24:
                v14 = i;
                v15 = v17;
              }
              break;
          }
        }
      }
    }
    v12 += 4LL;
  }
  if ( *(_DWORD *)(v18 + 340)
    && (v22 = *(_DWORD *)(v18 + 344)) != 0
    && (v23 = *(_DWORD *)(a1 + 1032)) != 0
    && v23 >= v22 )
  {
    *(_DWORD *)(a2 + 52) = 0;
    *(_DWORD *)(a2 + 56) = 2;
    *(_DWORD *)(a2 + 60) = 100;
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 340LL);
    v24 = *(_DWORD *)(a1 + 1032);
    *(_DWORD *)(a2 + 48) = v24;
    if ( v24 == 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
        v24 = 2;
      *(_DWORD *)(a2 + 48) = v24;
    }
    if ( *(_DWORD *)(a2 + 48) == 2 )
    {
      v25 = *(_DWORD *)(a2 + 48);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
        v25 = 3;
      *(_DWORD *)(a2 + 48) = v25;
    }
    if ( *(_DWORD *)(a2 + 48) == 3 )
    {
      v26 = *(_DWORD *)(a2 + 48);
      if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
        v26 = 4;
      *(_DWORD *)(a2 + 48) = v26;
    }
    if ( *(_DWORD *)(a2 + 48) == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) == 0 )
      *(_QWORD *)(a2 + 44) = 0LL;
    if ( !*(_DWORD *)(a2 + 48) || !*(_DWORD *)(a2 + 44) )
    {
      if ( v14 )
      {
        if ( v15 )
        {
          *(_DWORD *)(a2 + 48) = v15;
          *(_DWORD *)(a2 + 44) = v14;
          if ( v15 == 4 )
            *(_DWORD *)(a2 + 4) |= 0x2000u;
        }
      }
    }
    if ( *(int *)(a2 + 44) > 4 )
    {
      v27 = *(_DWORD *)(a2 + 44);
      if ( *(_DWORD *)(a2 + 48) != 4 )
        v27 = v13;
      *(_DWORD *)(a2 + 44) = v27;
      if ( (*(_BYTE *)(a1 + 1040) & 0x80) == 0 )
        v27 = v13;
      *(_DWORD *)(a2 + 44) = v27;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 52) = 0LL;
    *(_DWORD *)(a2 + 60) = 0;
  }
  return 0LL;
}

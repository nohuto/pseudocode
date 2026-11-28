/*
 * XREFs of ?_ComputeIntelligentCRCForSingleEntry@CTileCache@@IEAAXW4TILE_CACHE_VALID_CONTENTS@@IPEA_K@Z @ 0x180101780
 * Callers:
 *     ?_ComputeIntelligentCRC@CTileCacheLogo@@MEAAJIPEA_K@Z @ 0x1800FF310 (-_ComputeIntelligentCRC@CTileCacheLogo@@MEAAJIPEA_K@Z.c)
 *     ?_ComputeIntelligentCRC@CTileCacheStartView@@MEAAJIPEA_K@Z @ 0x18031E6C0 (-_ComputeIntelligentCRC@CTileCacheStartView@@MEAAJIPEA_K@Z.c)
 *     ?_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z @ 0x18031E720 (-_ComputeIntelligentCRC@CTileCacheTickle@@MEAAJIPEA_K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z @ 0x1801B9ECC (-_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z.c)
 */

void __fastcall CTileCache::_ComputeIntelligentCRCForSingleEntry(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // r13
  int i; // edi
  __int64 v9; // r14
  int v10; // esi
  unsigned int v11; // esi
  __int64 (__fastcall *v12)(__int64, char); // rbp
  unsigned int v13; // eax
  unsigned __int8 *v14; // rbp
  __int64 (__fastcall *v15)(__int64, char); // rsi
  unsigned int v16; // esi
  unsigned int v17; // r10d
  unsigned __int8 *v18; // rax
  __int64 v19; // r11
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  _QWORD v26[9]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a4;
  v6 = a3;
  v26[0] = *a4;
  for ( i = 64; i <= 0x40000; i *= 2 )
  {
    if ( (i & a2) == 0 )
      continue;
    v9 = *(_QWORD *)(a1 + 112);
    v10 = i;
    if ( i )
    {
      v10 = i - 1;
      switch ( i )
      {
        case 0x1000:
          v10 &= ~0x800u;
          break;
        case 0x2000:
          v10 &= 0xFFFFE7FF;
          break;
        case 0x4000:
          v10 &= 0xFFFFC7FF;
          break;
      }
    }
    v11 = a2 & v10;
    v12 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 232LL);
    if ( v12 == CTileCacheLogo::_CalculateDataSize )
    {
      v13 = 0;
      if ( (v11 & 0x40) != 0 )
        v13 = 4 * *(_DWORD *)(a1 + 200) * *(_DWORD *)(a1 + 204);
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v12)(a1, v11, 4096LL);
    }
    v14 = (unsigned __int8 *)(v6 + v9 + v13);
    v15 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 232LL);
    if ( v15 == CTileCacheLogo::_CalculateDataSize )
    {
      v16 = 0;
      if ( (i & 0x40) != 0 )
        v16 = 4 * *(_DWORD *)(a1 + 200) * *(_DWORD *)(a1 + 204);
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v15)(a1, (unsigned int)i, 4096LL);
    }
    if ( i != 64 )
    {
      if ( i > 4096 )
      {
        if ( i != 0x2000 && i != 0x4000 && i != 0x10000 )
        {
LABEL_43:
          CTileCache::_DenseCRCHash(
            (CTileCache *)CTileCacheLogo::_CalculateDataSize,
            v14,
            v16,
            v16,
            (struct CRC64 *)v26);
          v4 = v26[0];
          continue;
        }
      }
      else if ( i != 4096 && i != 128 && i != 256 && i != 512 && i != 2048 )
      {
        goto LABEL_43;
      }
    }
    for ( ; v16; v26[0] = v4 )
    {
      v17 = v16;
      if ( v16 > 0x1000 )
        v17 = 4096;
      v16 -= v17;
      if ( v17 > 0x190 )
        v17 = 400;
      v18 = v14;
      if ( v17 > 4 )
      {
        v19 = ((v17 - 5) >> 2) + 1;
        do
        {
          v17 -= 4;
          v20 = (v4 >> 8) ^ qword_18062FFD0[(unsigned __int8)v4 ^ (unsigned __int64)*v18];
          v21 = v18[3];
          v22 = v18[2];
          v23 = (v20 >> 8) ^ qword_18062FFD0[(unsigned __int8)v20 ^ (unsigned __int64)v18[1]];
          v18 += 4;
          v24 = (v23 >> 8) ^ qword_18062FFD0[(unsigned __int8)v23 ^ v22];
          v4 = (v24 >> 8) ^ qword_18062FFD0[(unsigned __int8)v24 ^ v21];
          --v19;
        }
        while ( v19 );
      }
      for ( ; v17; --v17 )
      {
        v25 = *v18++;
        v4 = (v4 >> 8) ^ qword_18062FFD0[(unsigned __int8)v4 ^ v25];
      }
      v14 += 4096;
    }
  }
  *a4 = v4;
}

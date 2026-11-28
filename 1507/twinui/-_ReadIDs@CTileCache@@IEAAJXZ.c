/*
 * XREFs of ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0
 * Callers:
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800FCAD0 (-RemoveAll@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800FCB30 (-_RehashTable@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0 (-s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z.c)
 */

__int64 __fastcall CTileCache::_ReadIDs(CTileCache *this)
{
  char *v1; // r14
  int v3; // ecx
  unsigned __int128 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 (__fastcall *v7)(CTileCacheLogo *); // rbx
  int v8; // ebx
  __int64 (__fastcall *v9)(CTileCacheLogo *); // rsi
  unsigned int v10; // ecx
  __int64 v11; // rbp
  __int64 v12; // r12
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 (__fastcall *v16)(CTileCacheLogo *); // rsi
  int v17; // r11d
  unsigned int v18; // r11d
  unsigned int v19; // r13d
  __int64 v20; // r8
  unsigned int v21; // r10d
  __int64 v22; // rsi
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rcx
  unsigned __int64 v30; // rcx
  int v31; // [rsp+60h] [rbp+8h]
  __int64 v32; // [rsp+68h] [rbp+10h] BYREF

  v1 = (char *)this + 24;
  CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 24);
  v3 = 0;
  *((_QWORD *)&v4 + 1) = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
  {
    do
    {
      *(_BYTE *)(*((_QWORD *)&v4 + 1) + *((_QWORD *)this + 7)) &= ~4u;
      *((_QWORD *)&v4 + 1) = (unsigned int)(DWORD2(v4) + 1);
    }
    while ( DWORD2(v4) < *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) );
  }
  v5 = *((_QWORD *)this + 14);
  v6 = 0LL;
  if ( *(_DWORD *)(v5 + 20) )
  {
    while ( 1 )
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 24) )
        return (unsigned int)v3;
      v7 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
      v8 = v7 == CTileCacheLogo::_GetHeaderSlotSize
         ? 568
         : ((__int64 (__fastcall *)(CTileCache *, _QWORD))v7)(this, *((_QWORD *)&v4 + 1));
      v9 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 152LL);
      v10 = v9 == CTileCacheLogo::_GetHeaderSize
          ? 56
          : ((__int64 (__fastcall *)(CTileCache *, _QWORD))v9)(this, *((_QWORD *)&v4 + 1));
      *((_QWORD *)&v4 + 1) = *((_QWORD *)this + 14);
      v11 = *((_QWORD *)&v4 + 1) + (unsigned int)(v6 * v8) + v10;
      if ( *(_WORD *)v11 )
      {
        v12 = v11 + 536;
        v13 = *(_DWORD *)(v11 + 536);
        if ( v13 >= *(_DWORD *)(*((_QWORD *)&v4 + 1) + 28LL) && v13 <= *((_DWORD *)this + 24) - *(_DWORD *)(v11 + 540) )
        {
          v14 = *((_QWORD *)v1 + 2);
          v32 = v11;
          if ( !v14
            || *(_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v14,
                            *((unsigned int *)v1 + 1),
                            &v32) != 1 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_TestEntryCRC_Start, v6);
            v15 = 0LL;
            v16 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
            if ( v16 == CTileCacheLogo::_GetHeaderSlotSize )
              v17 = 568;
            else
              v17 = v16(this);
            v18 = v17 - 536;
            v19 = v18;
            if ( v18 - 1 > 0xFFF )
              v19 = 4096;
            if ( v18 )
            {
              v20 = v19;
              do
              {
                v21 = v18;
                *(_QWORD *)&v4 = v12;
                if ( v19 < v18 )
                  v21 = v19;
                v18 -= v21;
                if ( v21 > 4 )
                {
                  v22 = ((v21 - 5) >> 2) + 1;
                  do
                  {
                    v21 -= 4;
                    v23 = (v15 >> 8) ^ qword_18062FFD0[*(unsigned __int8 *)v4 ^ (unsigned __int64)(unsigned __int8)v15];
                    v24 = (v23 >> 8) ^ qword_18062FFD0[*(unsigned __int8 *)(v4 + 1) ^ (unsigned __int64)(unsigned __int8)v23];
                    *((_QWORD *)&v4 + 1) = *(unsigned __int8 *)(v4 + 2) ^ (unsigned __int64)(unsigned __int8)v24;
                    v25 = *(unsigned __int8 *)(v4 + 3);
                    *(_QWORD *)&v4 = v4 + 4;
                    v15 = (((v24 >> 8) ^ qword_18062FFD0[*((_QWORD *)&v4 + 1)]) >> 8) ^ qword_18062FFD0[v25 ^ (unsigned __int8)(BYTE1(v24) ^ LOBYTE(qword_18062FFD0[*((_QWORD *)&v4 + 1)]))];
                    --v22;
                  }
                  while ( v22 );
                  v20 = v19;
                }
                for ( ; v21; --v21 )
                {
                  v26 = *(unsigned __int8 *)v4;
                  *(_QWORD *)&v4 = v4 + 1;
                  *((_QWORD *)&v4 + 1) = v26 ^ (unsigned __int8)v15;
                  v15 = (v15 >> 8) ^ qword_18062FFD0[*((_QWORD *)&v4 + 1)];
                }
                v12 += v20;
              }
              while ( v18 );
              v1 = (char *)this + 24;
            }
            if ( *(_QWORD *)(v11 + 528) == v15 )
            {
              v27 = 0;
            }
            else
            {
              v27 = -2147024873;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_Entry_CRC_Failure, v6);
            }
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_qq(
                Microsoft_Windows_Immersive_ShellHandle,
                &Tiles_Cache_TestEntryCRC_Stop,
                (unsigned int)v6,
                (unsigned int)v27);
            if ( v27 >= 0 )
              break;
          }
        }
      }
      *(_BYTE *)(*((_QWORD *)this + 7) + v6) |= 1u;
      CTileCacheManager::s_EnableIdleTaskAsync(3LL);
      v3 = v31;
LABEL_46:
      v5 = *((_QWORD *)this + 14);
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 20) )
        return (unsigned int)v3;
    }
    v3 = 0;
    v32 = v11;
    v31 = 0;
    if ( !*((_QWORD *)v1 + 2) )
    {
      v30 = *((unsigned int *)v1 + 1);
      v4 = *((unsigned int *)v1 + 1) * (unsigned __int128)0x18uLL;
      *((_QWORD *)v1 + 2) = 0LL;
      if ( is_mul_ok(v30, 0x18uLL) )
        v3 = CTLocalAllocPolicy::Alloc((void *)v30, 64, v4, (void **)v1 + 2);
      else
        v3 = -2147024362;
      v31 = v3;
    }
    if ( v3 < 0 )
      goto LABEL_46;
    *((_QWORD *)&v4 + 1) = *((unsigned int *)v1 + 1);
    if ( *(_DWORD *)v1 > *((_DWORD *)v1 + 1) >> 1 )
    {
      DWORD2(v4) = 2 * DWORD2(v4) - 1;
    }
    else if ( *((_DWORD *)v1 + 2) <= DWORD2(v4) >> 2 )
    {
      goto LABEL_41;
    }
    v31 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            (__int64)v1,
            DWORD2(v4));
    v3 = v31;
LABEL_41:
    if ( v3 >= 0 )
    {
      v28 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *((_QWORD *)v1 + 2),
              *((unsigned int *)v1 + 1),
              &v32);
      if ( *(_DWORD *)v28 == 1 )
      {
        v3 = -2147024809;
        v31 = -2147024809;
      }
      else
      {
        if ( *(_DWORD *)v28 == 2 )
          --*((_DWORD *)v1 + 2);
        *(_QWORD *)(v28 + 8) = v32;
        *(_DWORD *)(v28 + 16) = v6;
        *(_DWORD *)v28 = 1;
        ++*(_DWORD *)v1;
        v3 = 0;
        v31 = 0;
      }
    }
    goto LABEL_46;
  }
  return 0LL;
}

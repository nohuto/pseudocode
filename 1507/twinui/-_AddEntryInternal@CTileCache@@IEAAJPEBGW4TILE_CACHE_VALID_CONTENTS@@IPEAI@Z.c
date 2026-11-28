/*
 * XREFs of ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70
 * Callers:
 *     ?_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x1800FF240 (-_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?_AddEntry@CTileCacheStartView@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E160 (-_AddEntry@CTileCacheStartView@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x18031E230 (-_AddEntry@CTileCacheTickle@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800FCB30 (-_RehashTable@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_AllocateDataEntry@CTileCache@@IEAAJIPEAI@Z @ 0x1801B9F3C (-_AllocateDataEntry@CTileCache@@IEAAJIPEAI@Z.c)
 *     ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0 (-s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z.c)
 */

__int64 __fastcall CTileCache::_AddEntryInternal(__int64 a1, _WORD *a2, int a3, unsigned int a4, unsigned int *a5)
{
  _WORD *v7; // rsi
  __int64 v9; // rcx
  unsigned int v10; // r14d
  _DWORD *v11; // rax
  __int64 v12; // rdi
  _DWORD *v13; // rax
  int v14; // r8d
  __int64 *v15; // rbx
  int BaseHeaderEntry; // r13d
  unsigned int v17; // edi
  __int64 v18; // rax
  __int64 (__fastcall *v19)(CTileCacheLogo *, struct TileCacheGenericEntry **); // rbx
  void *v20; // rax
  void *v21; // rbx
  __int64 v22; // rcx
  _WORD *v23; // rdx
  __int64 v24; // r15
  _DWORD *v25; // r14
  __int64 v26; // rcx
  _WORD *v27; // rax
  int v28; // r8d
  __int64 v29; // rcx
  int v30; // esi
  __int64 (__fastcall *v31)(CTileCacheLogo *); // rbx
  int v32; // ebx
  __int64 (__fastcall *v33)(CTileCacheLogo *); // rdi
  unsigned int v34; // eax
  void *v35; // rbx
  __int64 (__fastcall *v36)(CTileCacheLogo *); // rdi
  unsigned int v37; // eax
  __int64 v38; // rbx
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rcx
  unsigned int v42; // edi
  bool v43; // zf
  unsigned __int64 v45; // rcx
  unsigned __int128 v46; // rax
  int v47; // eax
  struct TileCacheGenericEntry *v48; // rsi
  unsigned int v49; // r14d
  int v50; // eax
  __int64 v51; // r9
  unsigned int v52; // [rsp+30h] [rbp-50h] BYREF
  void *Src; // [rsp+38h] [rbp-48h] BYREF
  struct TileCacheGenericEntry *v54; // [rsp+40h] [rbp-40h] BYREF
  __int64 v55; // [rsp+48h] [rbp-38h]
  void *v56; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v57[3]; // [rsp+58h] [rbp-28h] BYREF
  _WORD *v59; // [rsp+B8h] [rbp+38h] BYREF

  v59 = a2;
  v7 = a2;
  if ( !a2 || !*a2 )
    return 2147942487LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v9 = *(_QWORD *)(a1 + 40);
    v10 = 0;
    v52 = 0;
    *a5 = -1;
    if ( v9 )
    {
      v11 = (_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v9,
                        *(unsigned int *)(a1 + 28),
                        &v59);
      if ( *v11 == 1 )
      {
        v42 = v11[4];
        v54 = 0LL;
        CTileCache::_GetBaseHeaderEntry((CTileCache *)a1, v42, &v54);
        if ( a3 == *((_DWORD *)v54 + 136) )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v47 = CTileCache::_AllocateDataEntry((CTileCache *)a1, a4, &v52);
          v54 = 0LL;
          BaseHeaderEntry = v47;
          if ( v47 >= 0 )
          {
            BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)a1, v42, &v54);
            if ( BaseHeaderEntry >= 0 )
            {
              v48 = v54;
              v49 = v52;
              (*(void (__fastcall **)(__int64, struct TileCacheGenericEntry *, _QWORD, _QWORD, int, unsigned int))(*(_QWORD *)a1 + 240LL))(
                a1,
                v54,
                *((unsigned int *)v54 + 136),
                *((unsigned int *)v54 + 134),
                a3,
                v52);
              if ( *((_DWORD *)v48 + 135) >= a4 )
              {
                *((_DWORD *)v48 + 135) = a4;
                *((_DWORD *)v48 + 136) = a3;
                *((_DWORD *)v48 + 134) = v49;
              }
              else
              {
                *((_DWORD *)v48 + 134) = v49;
                *((_DWORD *)v48 + 136) = a3;
                *((_DWORD *)v48 + 135) = a4;
              }
              v24 = a1;
              *(_DWORD *)(*(_QWORD *)(a1 + 112) + 32LL) += *((_DWORD *)v48 + 135);
              CTileCacheManager::s_EnableIdleTaskAsync(1LL);
              goto LABEL_51;
            }
          }
        }
        return (unsigned int)BaseHeaderEntry;
      }
      v7 = v59;
    }
    v12 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(v12 + 24) - *(_DWORD *)(v12 + 20) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
      CTileCacheManager::s_EnableIdleTaskAsync(2LL);
    v13 = *(_DWORD **)(a1 + 112);
    v14 = v13[6];
    if ( v13[5] == v14 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_HeaderFull_Info, v14);
      return (unsigned int)-2147286928;
    }
    v15 = (__int64 *)a1;
    BaseHeaderEntry = 0;
    v17 = a4 + v13[8];
    if ( v17 <= *(_DWORD *)(a1 + 96)
      || (v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 184LL))(a1),
          v15 = (__int64 *)a1,
          BaseHeaderEntry = CTileCache::_RemapOrGrowMapping(
                              (RTL_SRWLOCK *)a1,
                              1,
                              *((_DWORD *)&unk_180618518 + 8 * *(int *)(a1 + 100)) * v50 + v17),
          BaseHeaderEntry >= 0) )
    {
      v10 = *(_DWORD *)(v15[14] + 32);
      v52 = v10;
    }
    if ( BaseHeaderEntry >= 0 )
    {
      v18 = *v15;
      Src = 0LL;
      v19 = *(__int64 (__fastcall **)(CTileCacheLogo *, struct TileCacheGenericEntry **))(v18 + 208);
      if ( v19 == CTileCacheLogo::_CreateHeaderEntry )
      {
        Src = 0LL;
        v20 = CoTaskMemAlloc(0x238uLL);
        v21 = v20;
        if ( v20 )
        {
          BaseHeaderEntry = 0;
          memset_0(v20, 0, 0x238uLL);
          Src = v21;
        }
        else
        {
          BaseHeaderEntry = -2147024882;
        }
      }
      else
      {
        BaseHeaderEntry = v19((CTileCacheLogo *)a1, (struct TileCacheGenericEntry **)&Src);
      }
      if ( BaseHeaderEntry < 0 )
      {
        v42 = (unsigned int)v59;
        v24 = a1;
        goto LABEL_51;
      }
      v22 = 260LL;
      BaseHeaderEntry = 0;
      *((_DWORD *)Src + 134) = v10;
      *((_DWORD *)Src + 135) = a4;
      *((_DWORD *)Src + 136) = a3;
      v23 = Src;
      while ( v22 != -2147483386 && *v7 )
      {
        *v23++ = *v7++;
        if ( !--v22 )
        {
          --v23;
          BaseHeaderEntry = -2147024774;
          break;
        }
      }
      v24 = a1;
      *v23 = 0;
      v25 = Src;
      if ( BaseHeaderEntry < 0 )
      {
        v42 = (unsigned int)v59;
        goto LABEL_50;
      }
      v55 = 0LL;
      if ( !*((_DWORD *)Src + 135)
        || *(_QWORD *)(a1 + 112) + *((unsigned int *)Src + 134) != *(_QWORD *)(a1 + 112)
                                                                 + *(unsigned int *)(*(_QWORD *)(a1 + 112) + 32LL) )
      {
        goto LABEL_83;
      }
      v26 = 260LL;
      v27 = Src;
      v28 = 0;
      while ( *v27 )
      {
        ++v27;
        if ( !--v26 )
        {
          v55 = 0LL;
          v28 = -2147024809;
          v51 = 0LL;
          goto LABEL_30;
        }
      }
      v51 = 260 - v26;
      v55 = 260 - v26;
LABEL_30:
      if ( (unsigned __int64)(v51 - 1) > 0x102 )
      {
LABEL_83:
        v28 = -2147024809;
        goto LABEL_84;
      }
      if ( v28 < 0 )
      {
LABEL_84:
        v42 = (unsigned int)v59;
LABEL_49:
        BaseHeaderEntry = v28;
LABEL_50:
        CoTaskMemFree(v25);
        Src = 0LL;
LABEL_51:
        ++*(_DWORD *)(*(_QWORD *)(v24 + 112) + 4LL);
        if ( BaseHeaderEntry >= 0 )
        {
          v43 = *(_BYTE *)(v24 + 168) == 0;
          *a5 = v42;
          if ( !v43 && v42 < *(_DWORD *)(*(_QWORD *)(v24 + 112) + 24LL) )
            *(_BYTE *)(*(_QWORD *)(v24 + 56) + v42) |= 4u;
        }
        return (unsigned int)BaseHeaderEntry;
      }
      v29 = *(_QWORD *)(a1 + 40);
      v57[0] = Src;
      if ( v29
        && *(_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v29,
                        *(unsigned int *)(a1 + 28),
                        v57) == 1 )
      {
        v28 = -2147467259;
      }
      else
      {
        v30 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 20LL);
        v31 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)a1 + 160LL);
        if ( v31 == CTileCacheLogo::_GetHeaderSlotSize )
          v32 = 568;
        else
          v32 = v31((CTileCacheLogo *)a1);
        v33 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)a1 + 152LL);
        if ( v33 == CTileCacheLogo::_GetHeaderSize )
          v34 = 56;
        else
          v34 = v33((CTileCacheLogo *)a1);
        v35 = (void *)(*(_QWORD *)(a1 + 112) + v34 + (unsigned __int64)(unsigned int)(v30 * v32));
        v36 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)a1 + 160LL);
        if ( v36 == CTileCacheLogo::_GetHeaderSlotSize )
          v37 = 568;
        else
          v37 = v36((CTileCacheLogo *)a1);
        memcpy_0(v35, v25, v37);
        v56 = v35;
        v28 = 0;
        v38 = *(_QWORD *)(a1 + 112);
        if ( !*(_QWORD *)(a1 + 40) )
        {
          v45 = *(unsigned int *)(a1 + 28);
          v46 = *(unsigned int *)(a1 + 28) * (unsigned __int128)0x18uLL;
          *(_QWORD *)(a1 + 40) = 0LL;
          v57[1] = *((_QWORD *)&v46 + 1);
          if ( is_mul_ok(v45, 0x18uLL) )
            v28 = CTLocalAllocPolicy::Alloc((void *)v45, 64, v46, (void **)(a1 + 40));
          else
            v28 = -2147024362;
        }
        if ( v28 >= 0 )
        {
          v39 = *(_DWORD *)(a1 + 28);
          if ( *(_DWORD *)(a1 + 24) > v39 >> 1 )
          {
            v39 = 2 * v39 - 1;
          }
          else if ( *(_DWORD *)(a1 + 32) <= v39 >> 2 )
          {
            goto LABEL_44;
          }
          v28 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
                  a1 + 24,
                  v39);
LABEL_44:
          if ( v28 >= 0 )
          {
            v40 = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    *(_QWORD *)(a1 + 40),
                    *(unsigned int *)(a1 + 28),
                    &v56);
            if ( *(_DWORD *)v40 != 1 )
            {
              if ( *(_DWORD *)v40 == 2 )
                --*(_DWORD *)(a1 + 32);
              v28 = 0;
              *(_QWORD *)(v40 + 8) = v56;
              *(_DWORD *)(v40 + 16) = *(_DWORD *)(v38 + 20);
              *(_DWORD *)v40 = 1;
              ++*(_DWORD *)(a1 + 24);
              *(_DWORD *)(*(_QWORD *)(a1 + 112) + 32LL) += v25[135];
              v41 = *(_QWORD *)(a1 + 112);
              v42 = *(_DWORD *)(v41 + 20);
              *(_DWORD *)(v41 + 20) = v42 + 1;
              v25 = Src;
              goto LABEL_49;
            }
            v25 = Src;
            goto LABEL_83;
          }
        }
      }
      v25 = Src;
      goto LABEL_84;
    }
    return (unsigned int)BaseHeaderEntry;
  }
  return 2147680264LL;
}

/*
 * XREFs of ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C
 * Callers:
 *     ?_PopulateFromFolder@CTileCacheLogo@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x1800FF6C0 (-_PopulateFromFolder@CTileCacheLogo@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z.c)
 *     ?_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x18031F660 (-_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z.c)
 * Callees:
 *     ?_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x1800FF240 (-_AddEntry@CTileCacheLogo@@MEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z.c)
 *     ?GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z @ 0x1800FF3D0 (-GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CopyDataFromTemplateCache@CTileCache@@IEAAJIIPEAUITileCache@@@Z @ 0x18031EA6C (-_CopyDataFromTemplateCache@CTileCache@@IEAAJIIPEAUITileCache@@@Z.c)
 */

__int64 __fastcall CTileCache::_CopyDataFromTemplateCacheOrCreateNew(
        CTileCacheLogo *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct ITileCache *a4)
{
  unsigned int v4; // r13d
  bool v5; // r14
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CTileCacheLogo *, const unsigned __int16 *, unsigned int *); // rbx
  int EntryID; // eax
  __int64 result; // rax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(__int64, const wchar_t *, unsigned int, int *); // r12
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-10h] BYREF
  _DWORD v18[3]; // [rsp+24h] [rbp-Ch] BYREF
  unsigned int v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v20 = 0;
  if ( a4 )
  {
    v16 = (*(__int64 (__fastcall **)(struct ITileCache *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)a4 + 80LL))(
            a4,
            a2,
            &v20);
    v4 = v20;
    v5 = v16 >= 0;
  }
  if ( v5
    && (*(int (__fastcall **)(struct ITileCache *, _QWORD, unsigned int *))(*(_QWORD *)a4 + 152LL))(a4, v4, &v17) >= 0 )
  {
    a3 = v17;
  }
  v10 = *(_QWORD *)a1;
  v19 = 0;
  v11 = *(__int64 (__fastcall **)(CTileCacheLogo *, const unsigned __int16 *, unsigned int *))(v10 + 72);
  if ( v11 == CTileCacheLogo::GetEntryID )
    EntryID = CTileCacheLogo::GetEntryID(a1, a2, &v19);
  else
    EntryID = v11(a1, a2, &v19);
  if ( EntryID >= 0 )
  {
    result = (*(__int64 (__fastcall **)(CTileCacheLogo *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)a1 + 112LL))(
               a1,
               v19,
               a3,
               &v17);
    if ( (int)result >= 0 )
    {
      if ( !v17 )
        result = 2147942487LL;
      if ( (int)result >= 0 )
        goto LABEL_11;
    }
  }
  result = (*(__int64 (__fastcall **)(CTileCacheLogo *, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v17);
  if ( (int)result >= 0 )
  {
    v14 = a3 & v17;
    v15 = *(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int, int *))(*(_QWORD *)a1 + 256LL);
    result = v15 == CTileCacheLogo::_AddEntry
           ? CTileCacheLogo::_AddEntry((__int64)a1, a2, v14, (int *)&v19)
           : v15((__int64)a1, a2, v14, (int *)&v19);
    if ( (int)result >= 0 )
    {
LABEL_11:
      if ( v5 )
      {
        if ( (*(int (__fastcall **)(struct ITileCache *, _DWORD *))(*(_QWORD *)a4 + 32LL))(a4, v18) < 0
          || (*(int (__fastcall **)(CTileCacheLogo *, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v17) < 0
          || v18[0] == v17 )
        {
          return CTileCache::_CopyDataFromTemplateCache(a1, v19, v20, a4);
        }
        else
        {
          return (*(__int64 (__fastcall **)(CTileCacheLogo *, _QWORD, _QWORD, struct ITileCache *))(*(_QWORD *)a1 + 248LL))(
                   a1,
                   v19,
                   v20,
                   a4);
        }
      }
    }
  }
  return result;
}

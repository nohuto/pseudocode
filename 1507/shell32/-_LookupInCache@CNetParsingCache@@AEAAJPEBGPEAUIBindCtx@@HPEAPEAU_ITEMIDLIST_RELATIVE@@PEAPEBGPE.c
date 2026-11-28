/*
 * XREFs of ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180306238
 * Callers:
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180303BB4 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 * Callees:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A80EC (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x180304C4C (-_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z.c)
 *     ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x180307EC0 (-s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z.c)
 *     BindCtx_ContainsObject @ 0x1804E7D78 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1804F02E0 (BindCtx_GetMode.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1804F1CD0 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 */

__int64 __fastcall CNetParsingCache::_LookupInCache(
        CNetParsingCache *this,
        char *a2,
        struct IBindCtx *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        const unsigned __int16 **a6,
        int *a7)
{
  CByteHashTable *v8; // rdi
  CNetParsingCache *v11; // rcx
  int Ptr; // ecx
  struct CNetParsingCache::PARSECACHEENTRY *v14; // rbx
  const struct _ITEMIDLIST_RELATIVE *v15; // rcx
  __int64 v16; // rax
  unsigned __int8 *v17; // r9
  __int64 v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-268h]
  struct CNetParsingCache::PARSECACHEENTRY *v20; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = g_npc;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( (unsigned int)BindCtx_ContainsObject(a3, L"Skip Net Resource Cache") || !*((_QWORD *)v8 + 2) )
    return 2147500037LL;
  CNetParsingCache::_GetCacheKey(v11, a2, v21);
  Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
          v8,
          (const unsigned __int8 *)v21,
          (unsigned __int8 *)&v20);
  if ( Ptr >= 0 )
  {
    v14 = v20;
    if ( *((_DWORD *)v20 + 5) == a4 )
    {
      v15 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v20 + 1);
      if ( v15 )
      {
        Ptr = SHILClone(v15, a5);
        if ( Ptr >= 0 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( v21[v16] );
          *a6 = (const unsigned __int16 *)&a2[2 * v16];
        }
        return (unsigned int)Ptr;
      }
      if ( (BindCtx_GetMode(a3, 0LL) & 0x1000) == 0 && GetTickCount() - *(_DWORD *)v14 <= 0x2710 )
      {
        Ptr = -2144927488;
        *a7 = *((_DWORD *)v14 + 4);
        return (unsigned int)Ptr;
      }
      CNetParsingCache::s_FreeCacheEntry(v14);
      v18 = -1LL;
      do
        ++v18;
      while ( v21[v18] );
      CByteHashTable::_RemoveItem(v8, (const unsigned __int8 *)v21, 2 * v18 + 2, v17, v19);
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Ptr;
}

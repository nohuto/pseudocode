/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x18029C064
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18029BF6C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCLSIDInfoCache::_IsEntry(CCLSIDInfoCache *this, const struct _GUID *a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  _QWORD *ItemPtr; // rax
  __int64 v7; // rcx

  v3 = 0;
  if ( hdsa )
    v5 = *(_DWORD *)hdsa;
  else
    v5 = 0;
  if ( a3 < v5 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, a3);
    v7 = *ItemPtr - *(_QWORD *)&a2->Data1;
    if ( *ItemPtr == *(_QWORD *)&a2->Data1 )
      v7 = ItemPtr[1] - *(_QWORD *)a2->Data4;
    return v7 == 0;
  }
  return v3;
}

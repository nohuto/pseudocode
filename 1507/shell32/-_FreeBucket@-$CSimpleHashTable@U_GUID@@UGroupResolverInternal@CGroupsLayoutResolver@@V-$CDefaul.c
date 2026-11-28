/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C530C
 * Callers:
 *     ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805C3BA0 (--1CGroupsLayoutResolver@@UEAA@XZ.c)
 *     ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C5954 (-_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3CB0 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *a2 == 1 )
  {
    *a2 = 2;
    CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)(a2 + 6));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}

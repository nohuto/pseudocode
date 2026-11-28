/*
 * XREFs of ?Remove@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJAEBW4BANNER_NOTIFICATION_EVENT@@PEA_K@Z @ 0x1802272F8
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801DD744 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::Remove(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  _DWORD *v5; // r9

  v3 = 0LL;
  v4 = a1[1];
  while ( 1 )
  {
    if ( v3 >= v4 )
      return 2147647531LL;
    v5 = (_DWORD *)(*a1 + 4 * v3);
    if ( *v5 == *a2 )
      break;
    ++v3;
  }
  if ( v3 != v4 - 1 )
    memmove_0(v5, v5 + 1, 4 * (v4 - v3) - 4);
  --a1[1];
  return 0LL;
}

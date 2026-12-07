/*
 * XREFs of SmProcessQueryStoreStats
 * Callers:
 *     PfpPrivSourceEnum
 * Callees:
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SmProcessQueryStoreStats(struct _EPROCESS *a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // r9d
  __int64 v8; // r8
  __int64 i; // rdx
  __int64 RegionsInUse; // rcx
  struct _ST_STATS v11; // [rsp+20h] [rbp-628h] BYREF

  memset_0(&v11, 0, sizeof(v11));
  v6 = SmpProcessQueryStoreStats(a1, &v11);
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v8 = 0LL;
      for ( i = 0LL; i != 8; ++i )
      {
        RegionsInUse = v11.Basic.UserData.Space[i].RegionsInUse;
        v8 += v11.Basic.RegionSize * RegionsInUse;
      }
      *a2 = v8;
    }
    if ( a3 )
    {
      *a3 = (unsigned __int64)v11.Basic.UserData.PagesStored << 12;
    }
  }
  return (unsigned int)v6;
}

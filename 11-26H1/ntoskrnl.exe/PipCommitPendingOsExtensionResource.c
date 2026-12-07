/*
 * XREFs of PipCommitPendingOsExtensionResource
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     PiDevCfgCopyDeviceKeys
 */

__int64 __fastcall PipCommitPendingOsExtensionResource(const WCHAR *a1, HANDLE a2, HANDLE a3)
{
  __int64 v6; // rcx
  int CachedContextBaseKey; // ebx
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v10; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v11; // [rsp+50h] [rbp-20h] BYREF
  HANDLE v12; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v13; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v9);
  if ( CachedContextBaseKey >= 0 )
  {
    if ( !a2 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(
                               *(__int64 *)&PiPnpRtlCtx,
                               v9,
                               L"Control\\PendingDriverOperations\\OsExtensionDatabase",
                               0,
                               0x2001Fu,
                               &v12);
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_14;
      }
      a2 = v12;
    }
    if ( !a3 )
    {
      CachedContextBaseKey = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (__int64)a2, a1, 0, 0x20019u, &v13);
      if ( CachedContextBaseKey < 0 )
      {
        goto LABEL_14;
      }
      a3 = v13;
    }
    CachedContextBaseKey = PnpCtxRegCreateKey(
                             *(__int64 *)&PiPnpRtlCtx,
                             v9,
                             L"Control\\OsExtensionDatabase",
                             0,
                             0x20006u,
                             0LL,
                             &v11,
                             0LL);
    if ( CachedContextBaseKey >= 0 )
    {
      CachedContextBaseKey = PnpCtxRegCreateKey(*(__int64 *)&PiPnpRtlCtx, (__int64)v11, a1, 0, 0x20006u, 0LL, &v10, 0LL);
      if ( CachedContextBaseKey >= 0 )
      {
        CachedContextBaseKey = PiDevCfgCopyDeviceKeys(a3, v10, 1, 0LL);
        if ( CachedContextBaseKey >= 0 )
        {
          CachedContextBaseKey = PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, a2, a1);
          if ( CachedContextBaseKey >= 0 )
          {
            LODWORD(v9) = 0;
            if ( (unsigned int)PnpCtxRegEnumKey(v6, a2, 0, 0LL, (unsigned int *)&v9) == -2147483622 )
            {
              PnpCtxRegDeleteKey(*(__int64 *)&PiPnpRtlCtx, a2, 0LL);
            }
          }
        }
      }
    }
  }
LABEL_14:
  if ( v10 )
  {
    PnpCtxRegCloseKey(v6, v10);
  }
  if ( v11 )
  {
    PnpCtxRegCloseKey(v6, v11);
  }
  if ( v12 )
  {
    PnpCtxRegCloseKey(v6, v12);
  }
  if ( v13 )
  {
    PnpCtxRegCloseKey(v6, v13);
  }
  return (unsigned int)CachedContextBaseKey;
}

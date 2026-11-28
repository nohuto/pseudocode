/*
 * XREFs of ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x1802A7CDC
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802A6E08 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057F9EC (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall CDiscretionaryShareHelper::_EnsureInitialized(HDPA *this)
{
  int ConnectedSids; // ebx
  BOOL v3; // eax
  __int64 v4; // rsi
  void **v5; // rdi
  __int64 v6; // r15
  HLOCAL *v7; // rdi
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  ConnectedSids = 0;
  if ( !*this )
  {
    ConnectedSids = _GetConnectedSids(IDENTITIES_ME_ONLY, (unsigned __int16 ***)&pv, &v9);
    if ( ConnectedSids >= 0 )
    {
      v3 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this, 2);
      v4 = v9;
      if ( v3 )
      {
        ConnectedSids = 0;
        if ( !v9 )
        {
LABEL_14:
          CoTaskMemFree(pv);
          return (unsigned int)ConnectedSids;
        }
        v5 = (void **)pv;
        v6 = v9;
        do
        {
          if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      this,
                      *v5) >= 0 )
            *v5 = 0LL;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      else
      {
        ConnectedSids = -2147024882;
      }
      if ( (_DWORD)v4 )
      {
        v7 = (HLOCAL *)pv;
        do
        {
          LocalFree(*v7++);
          --v4;
        }
        while ( v4 );
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)ConnectedSids;
}

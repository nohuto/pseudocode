/*
 * XREFs of ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180083F08
 * Callers:
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x180082EC0 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180084478 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x1802F0090 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x180326A10 (-SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1803552A4 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18038FE40 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x18041AE80 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18043ED34 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1804816D8 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18048178C (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x1804AD900 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x1804AFB54 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall _AllocString<CTLocalAllocPolicy>(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // rbx
  int v8; // ebp
  _WORD *v9; // rcx
  const WCHAR *v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  _WORD *v13; // rdx
  __int64 v14; // r9
  unsigned __int64 v15; // rbx

  v4 = -1LL;
  do
    ++v4;
  while ( a3[v4] );
  v7 = v4 + 1;
  *a4 = 0LL;
  if ( v4 + 1 < v4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v4 + 1, a4);
    if ( v8 >= 0 )
    {
      v9 = (_WORD *)*a4;
      if ( (*a4 || v4 == -1LL) && v7 <= 0x7FFFFFFF && v4 < 0x7FFFFFFF )
      {
        v10 = &pszStart;
        if ( a3 )
          v10 = a3;
        v11 = v4 & -(__int64)(a3 != 0LL);
        v12 = v4 + 1;
        v13 = (_WORD *)*a4;
        v14 = 0LL;
        while ( v11 )
        {
          if ( *v10 )
          {
            *v13++ = *v10++;
            --v11;
            ++v14;
            if ( --v12 )
              continue;
          }
          if ( !v12 )
          {
            *(v13 - 1) = 0;
            return (unsigned int)v8;
          }
          break;
        }
        v15 = v7 - v14;
        *v13 = 0;
        if ( v15 > 1 && 2 * v15 > 2 )
          memset_0(&v9[v14 + 1], 0, 2 * v15 - 2);
      }
      else
      {
        *v9 = 0;
      }
    }
  }
  return (unsigned int)v8;
}

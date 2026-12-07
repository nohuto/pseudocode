/*
 * XREFs of ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     memset_0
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
  {
    ++v4;
  }
  while ( a3[v4] );
  v7 = v4 + 1;
  *a4 = 0LL;
  if ( v4 + 1 < v4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v4 + 1, a4);
    if ( v8 >= 0 )
    {
      v9 = (_WORD *)*a4;
      if ( (*a4 || v4 == -1LL) && v7 <= 0x7FFFFFFF && v4 < 0x7FFFFFFF )
      {
        v10 = &pszStart;
        if ( a3 )
        {
          v10 = a3;
        }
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
            {
              continue;
            }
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
        {
          memset_0(&v9[v14 + 1], 0, 2 * v15 - 2);
        }
      }
      else
      {
        *v9 = 0;
      }
    }
  }
  return (unsigned int)v8;
}

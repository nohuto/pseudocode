/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60
 * Callers:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180044AE4 (-IsExemptFromPurging@@YAHH@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180047294 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C11F0 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800ED520 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800ED67C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802406D4 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180244F50 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18024B108 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     SHGetNoAssocIconIndex @ 0x1802593F0 (SHGetNoAssocIconIndex.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x1802B44BC (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1802B552C (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z @ 0x18043CD50 (-_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z.c)
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180041C90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     AddToBackIconTable @ 0x180044B28 (AddToBackIconTable.c)
 *     ?IconCacheExclusivelyOwned@@YAHXZ @ 0x1800BB794 (-IconCacheExclusivelyOwned@@YAHXZ.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall Shell_GetStockImageIndex(enum SHSTOCKICONID a1)
{
  int iIcon; // esi
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rax
  _DWORD *v8; // rbx
  int IsSHILInited; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-E8h] BYREF
  WCHAR *szPath; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+40h] [rbp-C8h]
  int v13; // [rsp+48h] [rbp-C0h]
  int v14; // [rsp+60h] [rbp-A8h] BYREF
  struct _SHSTOCKICONINFO v15; // [rsp+68h] [rbp-A0h] BYREF

  v15.cbSize = 0;
  memset_0(&v15.hIcon, 0, 0x218uLL);
  if ( (int)GetShellIconLocation(a1, &v15) < 0 )
    return 0xFFFFFFFFLL;
  iIcon = v15.iIcon;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v8 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v8)
    || (FileIconInitInternal(1LL), IsSHILInited = _IsSHILInited(), IsSHILInited) )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    v4 = -1;
    if ( (*(_DWORD *)Global_WindowsStorage_fEndInitialized() || (unsigned int)IconCacheExclusivelyOwned())
      && g_pIconCache )
    {
      v4 = CIconCache::LookupBackIconIndex(g_pIconCache, v15.szPath, iIcon, 0);
    }
    v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v5);
    v14 = v4;
    if ( v4 == -1 )
    {
      *(_OWORD *)&v10[1] = 0LL;
      memset_0(&szPath, 0, 0x28uLL);
      v13 = 0;
      szPath = v15.szPath;
      v12 = iIcon;
      AddToBackIconTable((struct ADDICONSINFO *)&v10[1], &v14);
      return (unsigned int)v14;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-1;
  }
}

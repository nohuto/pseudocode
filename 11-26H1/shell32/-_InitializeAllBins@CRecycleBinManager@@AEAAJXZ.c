/*
 * XREFs of ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410
 * Callers:
 *     ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z @ 0x18007D3A0 (-GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1801D9720 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1801DA720 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803E14B0 (-GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z @ 0x1803E1560 (-GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z.c)
 *     ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z @ 0x1803E15A0 (-GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z.c)
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x1803E1660 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803E16E0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803E19B0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803E1BD0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180036878 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800A0E1C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1801508B8 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1801B6B44 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_InitializeAllBins(CRecycleBinManager *this)
{
  int Value; // eax
  int v3; // edi
  unsigned int *v5; // rax
  unsigned int v6; // edi

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( !*((_DWORD *)this + 8) || (v3 = 1, Value > *((_DWORD *)this + 9)) )
  {
    *((_DWORD *)this + 8) = 0;
    *((_DWORD *)this + 9) = Value;
    v5 = (unsigned int *)*((_QWORD *)this + 15);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 15);
    if ( (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                         (char *)this + 120,
                         v6) )
    {
      v3 = CRecycleBinManager::_EnsureVolumeRootRBs(this);
      if ( v3 >= 0 )
      {
        v3 = CRecycleBinManager::_EnsureKnownFolderRBs(this);
        if ( v3 >= 0 )
        {
          CRecycleBinManager::_CheckRegLastEnum(this, 0LL);
          *((_DWORD *)this + 8) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}

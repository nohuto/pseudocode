/*
 * XREFs of ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 *     ?GetItemCount@CRecycleBinManager@@UEAAJPEA_K@Z
 *     ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z
 *     ?GetRecycleBinCount@CRecycleBinManager@@UEAAJPEAJ@Z
 *     ?GetUsedSpace@CRecycleBinManager@@UEAAJPEA_K@Z
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z
 * Callees:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 */

__int64 __fastcall CRecycleBinManager::_InitializeAllBins(CRecycleBinManager *this)
{
  int Value; // eax
  int v3; // edi
  int *v5; // rax
  int v6; // edi

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( !*((_DWORD *)this + 8) || (v3 = 1, Value > *((_DWORD *)this + 9)) )
  {
    *((_DWORD *)this + 8) = 0;
    *((_DWORD *)this + 9) = Value;
    v5 = (int *)*((_QWORD *)this + 15);
    if ( v5 )
    {
      v6 = *v5;
    }
    else
    {
      v6 = 0;
    }
    CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 15);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 15, v6) )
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

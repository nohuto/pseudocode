/*
 * XREFs of DPA_EnumCallback @ 0x180038BF0
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x180017220 (SHGetCorrectOwnerSid.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6820 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Destroy@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18013D428 (-Destroy@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCache.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18014D134 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1802A9520 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1802C054C (--1CMergedFolder@@MEAA@XZ.c)
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1802C3F20 (-SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1802E0E30 (-Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18045A244 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x18045AE90 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804B4FC0 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804B5414 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180512564 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x18001E3D0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180038CD0 (-s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180094760 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x18014F850 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // ebp
  __int64 v7; // r15
  int v8; // eax

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( pfnCB == CMultimonWallpaperState::s_ResetLiveDataCB )
          {
            v8 = CMultimonWallpaperState::s_ResetLiveDataCB(*(void **)(v7 + *((_QWORD *)hdpa + 1)), pData);
          }
          else if ( (char *)pfnCB == (char *)_DPAProfilePathsEnumCB )
          {
            v8 = _DPAProfilePathsEnumCB(
                   *(const unsigned __int16 **)(v7 + *((_QWORD *)hdpa + 1)),
                   (unsigned __int16 *)pData);
          }
          else if ( pfnCB == CFrameTaskManager::s_DispatchWorkItem )
          {
            v8 = CFrameTaskManager::s_DispatchWorkItem(*(void **)(v7 + *((_QWORD *)hdpa + 1)), pData);
          }
          else if ( pfnCB == CMultimonWallpaperState::s_ResetImagesCB )
          {
            v8 = CMultimonWallpaperState::s_ResetImagesCB(*(void **)(v7 + *((_QWORD *)hdpa + 1)), pData);
          }
          else
          {
            v8 = ((__int64 (__fastcall *)(_QWORD, void *))pfnCB)(*(_QWORD *)(v7 + *((_QWORD *)hdpa + 1)), pData);
          }
          if ( !v8 )
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
  }
}

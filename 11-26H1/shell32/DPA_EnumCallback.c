/*
 * XREFs of DPA_EnumCallback @ 0x1800724D0
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1800706E8 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800722D0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1800E7B7C (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x1800E8D8C (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800EB720 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18016E1F0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1801C34B0 (-SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180402ED0 (-Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1804545B0 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1804AC080 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804CC44C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180508E08 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180572164 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx

  if ( hdpa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdpa; ++i )
      {
        if ( !((unsigned int (__fastcall *)(_QWORD, void *))pfnCB)(*(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * i), pData) )
          break;
      }
    }
  }
}

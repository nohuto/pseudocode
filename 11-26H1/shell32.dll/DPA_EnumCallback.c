/*
 * XREFs of DPA_EnumCallback
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 *     ?Clear@CPublishedMessage@@UEAAJXZ
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          break;
        }
      }
    }
  }
}

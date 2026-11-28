/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180017DE0 (CVerbStateTask_CreateInstance.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x180018220 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18005CB88 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180079D2C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800AF440 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     CTaskEnumHKCR_Create @ 0x1800BA9DC (CTaskEnumHKCR_Create.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180167740 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180167750 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180167760 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180167770 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     CFolderExtractImage_Create @ 0x180443278 (CFolderExtractImage_Create.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18046B50C (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046E8B8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18046EB30 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x18006A1F0 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18006BF10 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x180094D40 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800AF7E0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x1800DA540 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // esi
  CGCTask *(__fastcall *v3)(CGCTask *, char); // rdi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CGCTask *(__fastcall **)(CGCTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1u);
    }
    else if ( v3 == CGCTask::`vector deleting destructor' )
    {
      CGCTask::`vector deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CGetIconTask::`scalar deleting destructor' )
    {
      CGetIconTask::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CFrameTask::`scalar deleting destructor' )
    {
      CFrameTask::`scalar deleting destructor'(this, 1u);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}

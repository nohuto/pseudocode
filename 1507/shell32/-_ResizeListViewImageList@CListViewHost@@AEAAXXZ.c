/*
 * XREFs of ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80
 * Callers:
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18003DE20 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18012E874 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x18012E9F4 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800B1880 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z @ 0x18012E0E8 (-_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_ResizeListViewImageList(CListViewHost *this)
{
  __int64 v2; // rdi
  struct _IMAGELIST *v3; // rdx
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  struct _IMAGELIST *v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 43) )
  {
    SecuritySet = *((_DWORD *)this + 74);
    SHLogicalToPhysicalDPIForImages(0LL, &SecuritySet);
    (*(void (__fastcall **)(_QWORD, BOOL))(**((_QWORD **)this + 43) + 80LL))(*((_QWORD *)this + 43), SecuritySet);
    v2 = *((_QWORD *)this + 43);
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v2 + 112LL))(
           v2,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v5) < 0 )
      v3 = 0LL;
    else
      v3 = v5;
    CListViewHost::_SetListViewImageList(this, v3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
}

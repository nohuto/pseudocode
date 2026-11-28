/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18005CB88
 * Callers:
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x18005CE40 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x18005CE70 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x18005CE90 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6820 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802A93F0 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18005CD54 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006B918 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ??0CShellFolderSetEnumTask@@QEAA@XZ @ 0x18006BA48 (--0CShellFolderSetEnumTask@@QEAA@XZ.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ILIsEqualIncludingHiddenEx @ 0x1800B02CC (ILIsEqualIncludingHiddenEx.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rdi
  unsigned __int64 v6; // rdx
  CShellFolderSetEnumTask *v7; // rax
  CShellFolderSetEnumTask *v8; // r14
  int v9; // edi
  unsigned int (*v10)(CRunnableTask *__hidden); // rbx
  struct IUnknown *v12; // [rsp+50h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v12 = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (unsigned int)ILIsEqualIncludingHiddenEx(ppidl, *((_QWORD *)this + 5), 0xFFFFFFFFLL) )
    {
      v5 = (struct IUnknown *)*((_QWORD *)this + 1);
      v12 = v5;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v7 = (CShellFolderSetEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x90, v6);
  if ( v7 )
    v8 = CShellFolderSetEnumTask::CShellFolderSetEnumTask(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = CShellFolderSetEnumTask::Initialize(
           v8,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, CShellFolderSetEnumTask *, void *, _QWORD, int))(**((_QWORD **)this + 11)
                                                                                             + 24LL))(
             *((_QWORD *)this + 11),
             v8,
             &unk_1805FC6C8,
             0LL,
             0x10000000);
      if ( v9 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    v10 = *(unsigned int (**)(CRunnableTask *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v10 == CRunnableTask::Release )
      CRunnableTask::Release(v8);
    else
      ((void (__fastcall *)(CShellFolderSetEnumTask *))v10)(v8);
  }
  else
  {
    v9 = -2147024882;
  }
  SafeRelease<IUnknown>(&v12);
  return (unsigned int)v9;
}

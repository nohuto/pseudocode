/*
 * XREFs of ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x18035E570
 * Callers:
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18035DC50 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetCommandStateTask::SetData(
        CGetCommandStateTask *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IExplorerCommand *a4,
        struct IShellItemArray *a5,
        IUnknown *punk,
        const struct _GUID *a7,
        HWND a8,
        unsigned int a9)
{
  int v9; // esi
  __int128 v13; // xmm0
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  v9 = 0;
  v13 = (__int128)*a7;
  *((_QWORD *)this + 15) = a8;
  *((_DWORD *)this + 36) = a9;
  *(_OWORD *)((char *)this + 104) = v13;
  if ( !punk
    || (v9 = CMarshaledInterface::Marshal(
               (__int64)this + 96,
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               (__int64)punk,
               1),
        v9 >= 0) )
  {
    if ( ((__int64 (__fastcall *)(struct IExplorerCommand *, GUID *, void **))a4->lpVtbl->QueryInterface)(
           a4,
           &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &ppvOut) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 32LL))(
             ppvOut,
             (char *)this + 128,
             (char *)this + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v9 >= 0 )
    {
      v9 = SHILCloneFirst(a3, (LPITEMIDLIST *)this + 8);
      if ( v9 >= 0 )
      {
        ppvOut = 0LL;
        v9 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
        if ( v9 >= 0 )
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 10);
          if ( v9 >= 0 )
          {
            if ( a5 )
              v9 = CMarshaledInterface::Marshal(
                     (__int64)this + 88,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     (__int64)a5,
                     1);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
      }
    }
  }
  return (unsigned int)v9;
}

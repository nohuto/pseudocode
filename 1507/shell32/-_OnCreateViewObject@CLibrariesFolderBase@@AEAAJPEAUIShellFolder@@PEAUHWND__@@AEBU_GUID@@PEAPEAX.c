/*
 * XREFs of ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FCC44
 * Callers:
 *     ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FD060 (-CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180392420 (-OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FD1C0 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1804675A0 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x18046764C (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // rbx
  unsigned int v10; // esi
  int v12; // eax
  int Instance; // eax
  int v14; // eax
  struct ITransferSource *v15; // [rsp+20h] [rbp-48h] BYREF

  *a5 = 0LL;
  v6 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v6 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( v6 )
  {
    v7 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
      v7 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
    if ( v7 )
    {
      if ( a2 )
      {
        CreateViewObject = a2->lpVtbl->CreateViewObject;
        this = (CLibrariesFolderBase *)a2;
      }
      else
      {
        CreateViewObject = *(HRESULT (__stdcall **)(IShellFolder *, HWND, const IID *const, void **))(*(_QWORD *)this + 112LL);
        if ( (char *)CreateViewObject == (char *)CPublishedItemsFolder::v_CreateViewObject )
          return (unsigned int)CPublishedItemsFolder::v_CreateViewObject(this, a3, a4, a5);
      }
      return ((unsigned int (__fastcall *)(CLibrariesFolderBase *, HWND, const struct _GUID *, void **))CreateViewObject)(
               this,
               a3,
               a4,
               a5);
    }
    if ( a2 )
      v14 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, struct ITransferSource **))a2->lpVtbl->CreateViewObject)(
              a2,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v15);
    else
      v14 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
              this,
              a3,
              &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
              &v15);
    v10 = v14;
    if ( v14 >= 0 )
    {
      Instance = CLibraryTransferHelper::s_CreateInstance((struct ITransferHelper *)v15, a4, a5);
      goto LABEL_22;
    }
  }
  else
  {
    if ( a2 )
      v12 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, struct ITransferSource **))a2->lpVtbl->CreateViewObject)(
              a2,
              a3,
              &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
              &v15);
    else
      v12 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
              this,
              a3,
              &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
              &v15);
    v10 = v12;
    if ( v12 >= 0 )
    {
      Instance = CLibrariesTransfer::s_CreateInstance(v15, a4, a5);
LABEL_22:
      v10 = Instance;
      ((void (__fastcall *)(struct ITransferSource *))v15->lpVtbl->Release)(v15);
    }
  }
  return v10;
}

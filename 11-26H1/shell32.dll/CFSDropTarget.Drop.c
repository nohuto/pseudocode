/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AEAKKAEAKAEAH@wil@@YA?AV?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@AEBQEAUHWND__@@AEAIAEAH222AEAUtagPOINT@@AEAK$$QEAK42@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@1@XZ
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DataObj_GoAsyncForCompat
 *     TransferFileContents
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v8; // rsi
  CFSDropTarget *v9; // r14
  volatile signed __int32 **v10; // r13
  volatile signed __int32 **v11; // rbx
  volatile signed __int32 *v12; // rax
  HMENU hMenu; // rbx
  unsigned int v14; // eax
  int EnterpriseId; // ebx
  struct IDataObject *v16; // r12
  unsigned int v17; // edi
  int Package; // eax
  unsigned __int16 *v19; // rcx
  int v20; // eax
  IUnknown **v21; // r13
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // rcx
  IUnknown *v25; // rsi
  IUnknown *v26; // rdi
  IUnknown *v27; // rbx
  struct _ITEMIDLIST_RELATIVE *v28; // r14
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  CFSDropTarget *v32; // rcx
  unsigned int v34; // [rsp+28h] [rbp-D8h]
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v36; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  unsigned int *v39; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_RELATIVE **v40; // [rsp+88h] [rbp-78h] BYREF
  struct IDataObject *v41; // [rsp+90h] [rbp-70h] BYREF
  HMENU v42; // [rsp+98h] [rbp-68h] BYREF
  struct _ITEMIDLIST_RELATIVE *v43; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h] BYREF
  void **v45; // [rsp+B0h] [rbp-50h] BYREF
  char v46[48]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v47; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v48[264]; // [rsp+F0h] [rbp-10h] BYREF
  CFSDropTarget *retaddr; // [rsp+348h] [rbp+248h]

  LODWORD(v44) = a3;
  v8 = a5;
  v39 = a5;
  v9 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  v10 = (volatile signed __int32 **)((char *)this + 160);
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data((volatile signed __int32 **)this + 20);
  v45 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v46,
    (struct wil::details::IFailureCallback *)&v45,
    0LL,
    1);
  v12 = *v11;
  v47 = v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 70);
  }
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v42 = hMenu;
  v14 = CFSDropTarget::_DetermineEffects(v9, a3, a5, hMenu);
  if ( !v14 )
  {
    EnterpriseId = 0;
    *a5 = 0;
LABEL_63:
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
    goto LABEL_64;
  }
  v35 = 0;
  EnterpriseId = CFSDropTarget::_DragDropMenu(v9, v14, a4, a5, hMenu, v34, &v35);
  if ( EnterpriseId != 1 )
  {
LABEL_60:
    SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
    if ( EnterpriseId >= 0 )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::operator->(
                    v10,
                    (volatile signed __int32 **)&v39)
      + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>((volatile signed __int32 **)&v39);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        755LL,
        (__int64)"shell\\shell32\\fsdrptgt.cpp",
        (const char *)(unsigned int)EnterpriseId);
      *v8 = 0;
    }
    goto LABEL_63;
  }
  v16 = (struct IDataObject *)*((_QWORD *)this + 6);
  v41 = v16;
  if ( v16 )
  {
    ((void (__fastcall *)(struct IDataObject *))v16->lpVtbl->AddRef)(v16);
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v48);
    DataObj_SetBlobWithIndex(v16, word_180723EE8, &CLSID_ShellFSFolder, 0x10u);
    v17 = v35;
    if ( v35 != 1 && v35 != 2 && v35 != 3 )
    {
      if ( v35 == 7 || v35 == 8 || v35 == 11 )
      {
        v36 = 0LL;
        ppidl = 0LL;
        v38 = 0LL;
        v19 = (unsigned __int16 *)*((_QWORD *)this + 17);
        if ( v19 )
        {
          *((_QWORD *)this + 17) = 0LL;
          *((_QWORD *)this + 19) = 0LL;
          *((_QWORD *)this + 18) = 0LL;
          v36 = v19;
          v38 = -1LL;
          ppidl = (LPITEMIDLIST)-1LL;
          EnterpriseId = 0;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
          ppidl = (LPITEMIDLIST)-1LL;
          v38 = -1LL;
          EnterpriseId = DataObj_GetEnterpriseId(v16, &v36);
          v19 = v36;
        }
        if ( EnterpriseId >= 0 )
        {
          v20 = TransferFileContents(*((IUnknown **)this - 1), v48, v16, *a5, (char *)v19);
          EnterpriseId = v20;
          if ( v20 >= 0 )
          {
            CFSDropTarget::_PrepLogicalEffect(retaddr, v16, a5);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              678LL,
              (__int64)"shell\\shell32\\fsdrptgt.cpp",
              (const char *)(unsigned int)v20);
            *a5 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            675LL,
            (__int64)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)EnterpriseId);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
      }
      else if ( v35 - 14 <= 1 )
      {
        Package = CFSDropTarget::_CreatePackage((IUnknown **)v9, v16);
        EnterpriseId = Package;
        if ( Package < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            692LL,
            (__int64)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)Package);
        }
      }
LABEL_59:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
      goto LABEL_60;
    }
    LODWORD(v43) = CFSDropTarget::_EffectFromFolder(v9);
    wil::make_unique_nothrow<CFSDropTargetHelper,HWND__ * const &,unsigned int &,int &,int &,int &,int &,tagPOINT &,unsigned long &,unsigned long,unsigned long &,int &>(
      &v40,
      (_QWORD *)this + 4,
      (int *)&v35,
      (int *)this + 21,
      (int *)this + 29,
      (int *)this + 20,
      (int *)this + 22,
      (__int64 *)((char *)this + 92),
      (int *)this + 10,
      (int *)&v43,
      (int *)a5,
      (int *)this + 28);
    v21 = (IUnknown **)v40;
    if ( !v40 )
    {
      EnterpriseId = wil::details::in1diag3::Log_Hr(
                       retaddr,
                       746LL,
                       (__int64)"shell\\shell32\\fsdrptgt.cpp",
                       (const char *)0x8007000ELL);
      goto LABEL_56;
    }
    v43 = 0LL;
    v36 = (unsigned __int16 *)&v43;
    ppidl = 0LL;
    LOBYTE(v38) = 1;
    EnterpriseId = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v36);
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        704LL,
        (__int64)"shell\\shell32\\fsdrptgt.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_54:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v43,
        0LL);
LABEL_56:
      CFSDropTarget::_PrepLogicalEffect(v32, v16, v8);
      if ( v21 )
      {
        CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v21);
      }
      v10 = (volatile signed __int32 **)((char *)this + 160);
      goto LABEL_59;
    }
    if ( !(_DWORD)v44 && ((*((_BYTE *)this + 40) & 3) != 0 || (*((_BYTE *)this + 44) & 3) != 0) )
    {
      switch ( v17 )
      {
        case 1u:
          v23 = 40977;
LABEL_39:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v23, v22, *((_QWORD *)this + 6));
          break;
        case 2u:
          v23 = 40978;
          goto LABEL_39;
        case 3u:
          v23 = 12321;
          goto LABEL_39;
      }
    }
    v44 = 0LL;
    if ( DataObj_CanGoAsyncAndStartOpIfSo(v16) || DataObj_GoAsyncForCompat((__int64 *)v16) )
    {
      goto LABEL_50;
    }
    v24 = v44;
    v44 = 0LL;
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
           v16,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v44) >= 0 )
    {
LABEL_50:
      v31 = CFSDropTargetHelper::AsyncDrop(
              (struct _ITEMIDLIST_RELATIVE **)v21,
              (const ITEMIDLIST *)v43,
              (struct IUnknown *)v16,
              *((struct IUnknown **)this + 13),
              *((struct IShellFolder2 **)this + 3));
      EnterpriseId = v31;
      if ( v31 >= 0 )
      {
        v21 = 0LL;
        v40 = 0LL;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          732LL,
          (__int64)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)v31);
      }
    }
    else
    {
      v25 = (IUnknown *)*((_QWORD *)this - 1);
      v26 = (IUnknown *)*((_QWORD *)this + 3);
      v27 = (IUnknown *)*((_QWORD *)this + 13);
      v28 = v43;
      IUnknown_Set(v21 + 8, (IUnknown *)v16);
      IUnknown_Set(v21 + 9, v27);
      IUnknown_Set(v21 + 10, v26);
      IUnknown_Set(v21 + 11, v25);
      EnterpriseId = SHILClone((const ITEMIDLIST *)v28, (struct _ITEMIDLIST_RELATIVE **)v21);
      if ( EnterpriseId >= 0 )
      {
        EnterpriseId = CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)v21, v29, v30);
      }
      if ( EnterpriseId < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          740LL,
          (__int64)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)EnterpriseId);
      }
      v8 = v39;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v44);
    goto LABEL_54;
  }
  EnterpriseId = -2147418113;
  wil::details::in1diag3::Return_Hr(retaddr, 646LL, (__int64)"shell\\shell32\\fsdrptgt.cpp", (const char *)0x8000FFFFLL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
LABEL_64:
  wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>(&v42);
  tip2::test_watcher<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_watcher<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>((__int64)&v45);
  return (unsigned int)EnterpriseId;
}

/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18010D520
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     IUnknown_QueryServiceObject @ 0x1800BD6D4 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010C8B4 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18010E76C (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x18010E9AC (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x180126360 (-LayoutInitialized@CControlPanelPage@@UEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18012A920 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // r15
  int v3; // r13d
  int CategoryOfPage; // r14d
  LPITEMIDLIST v5; // rcx
  __int64 v6; // r9
  CControlPanelDataWorkItem *v7; // rax
  CControlPanelDataWorkItem *v8; // rcx
  IUnknown *punk; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+288h] [rbp+180h] BYREF

  CControlPanelPage::LayoutInitialized(this);
  v2 = (_DWORD *)((char *)this + 132);
  *((_BYTE *)this + 73) = 0;
  v3 = *((_DWORD *)this + 33);
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 216));
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &punk);
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject(punk, ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(
                           (const struct _ITEMIDLIST_ABSOLUTE *)ppidl[0],
                           (CControlPanelCategoryModuleInner *)((char *)this + 132));
        v5 = ppidl[0];
        *((_BYTE *)this + 128) = *v2 == -1;
        CoTaskMemFree(v5);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        if ( v3 != *v2 )
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 216));
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_HomePage_Init_Start);
        *(LPITEMIDLIST *)((char *)ppidl + 4) = (LPITEMIDLIST)245;
        LODWORD(ppidl[0]) = 1;
        OperationStart((OPERATION_START_PARAMETERS *)ppidl);
        memset_0(&psii.hIcon, 0, 0x218uLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *((_QWORD *)this + 15) = psii.hIcon;
        }
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    v6,
                    (CControlPanelCategoryModuleInner *)((char *)this + 201)) >= 0
          && *((_BYTE *)this + 201) )
        {
          *(_BYTE *)(*((_QWORD *)this + 8) + 168LL) = 1;
        }
        v7 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
        if ( v7 )
          v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
        else
          v8 = 0LL;
        *((_QWORD *)this + 10) = v8;
        if ( v8 )
          CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                             v8,
                             (CControlPanelCategoryModuleInner *)((char *)this - 216),
                             *((struct CControlPanelAppletList **)this + 6),
                             *((struct CControlPanelCategoryList **)this + 7),
                             *((struct CControlPanelTasks **)this + 8),
                             *((_BYTE *)this + 128),
                             *((struct IUnknown **)this - 1),
                             0LL,
                             0LL);
        else
          CategoryOfPage = -2147024882;
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 216));
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = IUnknown_QueryServiceObject(
                               *((IUnknown **)this - 1),
                               &IID_IFrameManager,
                               (const struct _GUID *)&OID_FrameTaskManager,
                               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               (void **)&punk);
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64))punk->lpVtbl[1].QueryInterface)(
                                 punk,
                                 *((_QWORD *)this + 10),
                                 &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                 1LL);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 73)
    && !*((_BYTE *)this + 74)
    && !*((_BYTE *)this + 128)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_ControlPanel_CategoryNavigation_Stop);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}

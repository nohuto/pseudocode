/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  IUnknown *v4; // rcx
  __int64 v5; // rcx
  int CategoryOfPage; // edi
  __int64 v7; // r8
  ITEMIDLIST *v8; // rcx
  CControlPanelDataWorkItem *v9; // rax
  CControlPanelDataWorkItem *v10; // rax
  struct IUnknown *v11; // rcx
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+280h] [rbp+180h] BYREF
  _EVENT_DATA_DESCRIPTOR punk; // [rsp+290h] [rbp+190h] BYREF

  CControlPanelPage::LayoutInitialized(this);
  v2 = (_DWORD *)((char *)this + 132);
  *((_BYTE *)this + 73) = 0;
  v3 = *((_DWORD *)this + 33);
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224));
  v4 = (IUnknown *)*((_QWORD *)this - 1);
  ppvOut = 0LL;
  CategoryOfPage = IUnknown_QueryService(v4, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    punk.Ptr = 0LL;
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &punk);
    if ( CategoryOfPage >= 0 )
    {
      ppidl[0] = 0LL;
      CategoryOfPage = SHGetIDListFromObject((IUnknown *)punk.Ptr, ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(ppidl[0], (CControlPanelCategoryModuleInner *)((char *)this + 132));
        v8 = ppidl[0];
        *((_BYTE *)this + 128) = *v2 == -1;
        ILFree(v8);
      }
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)punk.Ptr + 16LL))(punk.Ptr);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( !*((_QWORD *)this + 10) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_ControlPanel_HomePage_Init_Start, v7, 1u, &punk);
        }
        *(LPITEMIDLIST *)((char *)ppidl + 4) = (LPITEMIDLIST)245;
        LODWORD(ppidl[0]) = 1;
        OperationStart((OPERATION_START_PARAMETERS *)ppidl);
        memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
          {
            *((_QWORD *)this + 15) = psii.hIcon;
          }
        }
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (int *)((char *)this + 201)) >= 0
          && *((_BYTE *)this + 201) )
        {
          *(_BYTE *)(*((_QWORD *)this + 8) + 168LL) = 1;
        }
        v9 = (CControlPanelDataWorkItem *)operator new(0x88uLL);
        punk.Ptr = (ULONGLONG)v9;
        if ( v9 )
        {
          v10 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v9);
          *((_QWORD *)this + 10) = v10;
          if ( v10 )
          {
            CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                               v10,
                               (CControlPanelCategoryModuleInner *)((char *)this - 224),
                               *((struct CControlPanelAppletList **)this + 6),
                               *((struct CControlPanelCategoryList **)this + 7),
                               *((struct CControlPanelTasks **)this + 8),
                               *((_BYTE *)this + 128),
                               *((IUnknown **)this - 1),
                               0LL,
                               0LL);
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
              if ( CategoryOfPage >= 0 )
              {
                v11 = (struct IUnknown *)*((_QWORD *)this - 1);
                punk.Ptr = 0LL;
                CategoryOfPage = IUnknown_QueryServiceObject(
                                   v11,
                                   &IID_IFrameManager,
                                   &OID_FrameTaskManager,
                                   &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                   (void **)&punk);
                if ( CategoryOfPage >= 0 )
                {
                  CategoryOfPage = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD, GUID *, __int64))(*(_QWORD *)punk.Ptr
                                                                                                 + 24LL))(
                                     punk.Ptr,
                                     *((_QWORD *)this + 10),
                                     &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                     1LL);
                  (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)punk.Ptr + 16LL))(punk.Ptr);
                }
              }
            }
            goto LABEL_26;
          }
        }
        else
        {
          *((_QWORD *)this + 10) = 0LL;
        }
        CategoryOfPage = -2147024882;
        goto LABEL_26;
      }
      if ( v3 != *v2 )
      {
        CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
      }
    }
  }
LABEL_26:
  if ( !*((_BYTE *)this + 73)
    && !*((_BYTE *)this + 74)
    && !*((_BYTE *)this + 128)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &PerfTrack_ControlPanel_CategoryNavigation_Stop, v7, 1u, &punk);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}

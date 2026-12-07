/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LegacyEnumTasks
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, IUnknown *punk)
{
  const struct _GUID *v3; // rcx
  int appended; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  void *v9; // rcx
  unsigned int i; // edx
  void *ppv[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(ppv[0]) = 0;
  v13 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(punk, &v13, (unsigned int *)ppv);
  if ( ((__int64)ppv[0] & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v13.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v13);
    if ( appended >= 0 )
    {
      v5 = *(_QWORD *)&v13.Data1;
      ppv[0] = *(void **)&v13.Data1;
      if ( *(_QWORD *)&v13.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v13.Data1 + 8LL))(*(_QWORD *)&v13.Data1);
      }
      ppv[1] = (void *)0x80000;
      appended = 0;
      v6 = *((_QWORD *)this + 10);
      if ( v6 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                         (__int64)this + 72,
                         v6 + 1),
            appended >= 0) )
      {
        v7 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = v7 + 1;
        v8 = (_QWORD *)(16 * v7 + *((_QWORD *)this + 9));
        if ( v8 )
        {
          *v8 = v5;
          if ( v5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          }
          v8[1] = 0x80000LL;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
      if ( appended >= 0 )
      {
        v9 = 0LL;
        ppv[0] = 0LL;
        appended = -2147024809;
        for ( i = 0; i < 8; ++i )
        {
          if ( *((_DWORD *)&unk_1805ED0C0 + 6 * (int)i) == 6 )
          {
            appended = LegacyEnumTasks(
                         *((const struct _GUID *const **)&unk_1805ED0C0 + 3 * (int)i + 1),
                         *((_DWORD *)&unk_1805ED0C0 + 6 * (int)i + 4),
                         ppv);
            if ( appended >= 0 )
            {
              appended = CCommandFolder::_AppendLegacyCommands(this, (struct IEnumUICommand *)ppv[0]);
            }
            v9 = ppv[0];
            break;
          }
        }
        if ( v9 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    if ( *(_QWORD *)&v13.Data1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v13.Data1 + 16LL))(*(_QWORD *)&v13.Data1);
    }
  }
  return (unsigned int)appended;
}

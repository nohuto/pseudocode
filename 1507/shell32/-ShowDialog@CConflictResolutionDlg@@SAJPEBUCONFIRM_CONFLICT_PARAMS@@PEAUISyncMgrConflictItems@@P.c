/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803E8FCC
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180357520 (-ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConfl.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800613E8 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x180062944 (-InitializeDirectUI@@YAJXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800BB480 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800BB548 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1803E8284 (-Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803E839C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     FreeConfirmConflictItem @ 0x1803EAAD4 (FreeConfirmConflictItem.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CConflictResolutionDlg::ShowDialog(
        HWND *a1,
        struct ISyncMgrConflictItems *a2,
        struct CONFIRM_CONFLICT_RESULT *a3,
        struct ISyncMgrConflictResolutionItems **a4)
{
  int inited; // ebx
  HINSTANCE v9; // rdx
  HLOCAL v10; // rbx
  struct IUnknown **v11; // rcx
  HINSTANCE v12; // rcx
  int v13; // eax
  const WCHAR *pszVerificationText; // rcx
  bool v15; // zf
  HLOCAL v17; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v20[2]; // [rsp+50h] [rbp-B0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  int v23; // [rsp+114h] [rbp+14h] BYREF
  BOOL pfVerificationFlagChecked; // [rsp+118h] [rbp+18h] BYREF

  *((_DWORD *)a3 + 1) = 0;
  *(_DWORD *)a3 = 0x80000000;
  *a4 = 0LL;
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited >= 0 )
    {
      if ( *((_DWORD *)a1 + 3) == 6 )
      {
        inited = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, _QWORD *))a2->lpVtbl->GetItem)(
                   a2,
                   0LL,
                   v19);
        if ( inited >= 0 )
        {
          inited = SHFormatResMessageArgAlloc((__int64)g_hinst, 17029LL, (__int64)&v17, v19[1], *(_QWORD *)v20);
          if ( inited >= 0 )
          {
            hMem = 0LL;
            pTaskConfig.cbSize = 160;
            memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
            pTaskConfig.hwndParent = *a1;
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.pszMainInstruction = (PCWSTR)v17;
            pTaskConfig.dwFlags = 4104;
            pTaskConfig.dwCommonButtons = 6;
            pTaskConfig.pszWindowTitle = (PCWSTR)17028;
            if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v19[0] + 48LL))(v19[0], 541065216LL, &v23) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, v23 != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( ((_BYTE)a1[1] & 1) != 0 && *((_DWORD *)a1 + 6) )
            {
              v13 = SHFormatResMessageArgAlloc((__int64)g_hinst, 17039LL, (__int64)&hMem);
              pszVerificationText = pTaskConfig.pszVerificationText;
              if ( v13 >= 0 )
                pszVerificationText = (const WCHAR *)hMem;
              pTaskConfig.pszVerificationText = pszVerificationText;
            }
            inited = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, &pfVerificationFlagChecked);
            if ( inited >= 0 )
            {
              v15 = pnButton == 6;
              *((_DWORD *)a3 + 1) = pfVerificationFlagChecked;
              if ( v15 )
              {
                inited = CItemTile::CreateResolutionItemsItf(a2, a4);
                if ( inited >= 0 )
                  *(_DWORD *)a3 = 0;
              }
              else if ( pnButton == 7 )
              {
                *(_DWORD *)a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v17);
          }
          FreeConfirmConflictItem(v19);
        }
      }
      else
      {
        inited = CConflictResolutionDlg::Create((struct DirectUI::Element **)&v17, v9);
        if ( inited >= 0 )
        {
          v10 = v17;
          v11 = (struct IUnknown **)((char *)v17 + 368);
          *((_QWORD *)v17 + 45) = a1;
          ATL::AtlComPtrAssign(v11, (struct IUnknown *)a2);
          v12 = g_hinst;
          *((_QWORD *)v10 + 47) = a3;
          *(_DWORD *)a3 = 0x80000000;
          *((_QWORD *)v10 + 48) = a4;
          inited = SHFusionDialogBoxParam(
                     v12,
                     (LPCWSTR)0x4210,
                     **((HWND **)v10 + 45),
                     (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                     (LPARAM)v10);
        }
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  return (unsigned int)inited;
}

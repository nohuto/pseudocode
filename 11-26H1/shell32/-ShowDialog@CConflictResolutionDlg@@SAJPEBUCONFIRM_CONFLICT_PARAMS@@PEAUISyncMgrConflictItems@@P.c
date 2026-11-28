/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BFC0C
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180426390 (-ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConfl.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800D2C64 (-InitializeDirectUI@@YAJXZ.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801B25F8 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1801CFF7C (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1801D71AC (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_2 @ 0x1802A6AAC (MessageBoxHelper--TaskDialogIndirectScaled_2.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     FreeConfirmConflictItem @ 0x1802C02EC (FreeConfirmConflictItem.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ??0CConflictResolutionDlg@@QEAA@XZ @ 0x1803BD7C4 (--0CConflictResolutionDlg@@QEAA@XZ.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BE28C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_0 @ 0x1803BFF14 (_anonymous_namespace_--TextScaleDialogTemplate_0.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictResolutionDlg::ShowDialog(
        HWND *a1,
        struct ISyncMgrConflictItems *a2,
        struct CONFIRM_CONFLICT_RESULT *a3,
        struct ISyncMgrConflictResolutionItems **a4)
{
  int v8; // eax
  HWND v9; // rcx
  int inited; // ebx
  CConflictResolutionDlg *v11; // rax
  LPARAM v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  HWND v15; // r8
  int v16; // eax
  HMODULE v17; // r8
  int v18; // eax
  const WCHAR *pszVerificationText; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v22; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+60h] [rbp-A0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+118h] [rbp+18h] BYREF
  int v29; // [rsp+120h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0x80000000;
  *((_DWORD *)a3 + 1) = 0;
  *a4 = 0LL;
  v8 = InitializeDirectUI();
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  else
  {
    inited = DUI_ShellStyleSheet_InitThread(v9);
    if ( inited >= 0 )
    {
      if ( *((_DWORD *)a1 + 3) == 6 )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        inited = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, __int128 *))a2->lpVtbl->GetItem)(
                   a2,
                   0LL,
                   &v23);
        if ( inited >= 0 )
        {
          v22 = 0LL;
          inited = SHFormatResMessageArgAlloc(g_hinst, 0x4285u, (WCHAR *)&v22, *((_QWORD *)&v23 + 1), (_QWORD)v24);
          if ( inited >= 0 )
          {
            hMem = 0LL;
            pTaskConfig.cbSize = 160;
            memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
            pTaskConfig.hwndParent = *a1;
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.dwFlags = 4104;
            pTaskConfig.dwCommonButtons = 6;
            pTaskConfig.pszWindowTitle = (PCWSTR)17028;
            pTaskConfig.pszMainInstruction = (PCWSTR)v22;
            v29 = 0;
            if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v23 + 48LL))(v23, 541065216LL, &v29) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, v29 != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( ((_BYTE)a1[1] & 1) != 0 && *((_DWORD *)a1 + 6) )
            {
              v18 = SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem);
              pszVerificationText = pTaskConfig.pszVerificationText;
              if ( v18 >= 0 )
                pszVerificationText = (const WCHAR *)hMem;
              pTaskConfig.pszVerificationText = pszVerificationText;
            }
            pnButton = 0;
            LODWORD(hDialogTemplate) = 0;
            inited = MessageBoxHelper::TaskDialogIndirectScaled_2(
                       &pTaskConfig,
                       &pnButton,
                       v17,
                       (BOOL *)&hDialogTemplate);
            if ( inited >= 0 )
            {
              *((_DWORD *)a3 + 1) = (_DWORD)hDialogTemplate;
              if ( pnButton == 6 )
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
            LocalFree(v22);
          }
          FreeConfirmConflictItem((__int64 *)&v23);
        }
      }
      else
      {
        v11 = (CConflictResolutionDlg *)wil::details::heap_allocator::allocate(0x1B8uLL);
        v12 = (LPARAM)v11;
        if ( v11 )
        {
          CConflictResolutionDlg::CConflictResolutionDlg(v11);
          *(_QWORD *)(v12 + 392) = a1;
          ATL::AtlComPtrAssign((struct IUnknown **)(v12 + 400), (struct IUnknown *)a2);
          *(_QWORD *)(v12 + 408) = a3;
          *(_DWORD *)a3 = 0x80000000;
          *(_QWORD *)(v12 + 416) = a4;
          hDialogTemplate = 0LL;
          v14 = anonymous_namespace_::TextScaleDialogTemplate_0(g_hinst, v13, &hDialogTemplate);
          v15 = **(HWND **)(v12 + 392);
          if ( v14 < 0 )
            v16 = SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)0x4210,
                    v15,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    v12);
          else
            v16 = SHFusionDialogBoxIndirectParam(
                    g_hinst,
                    hDialogTemplate,
                    v15,
                    (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                    v12);
          inited = v16;
          wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
        }
        else
        {
          inited = -2147024882;
        }
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  return (unsigned int)inited;
}

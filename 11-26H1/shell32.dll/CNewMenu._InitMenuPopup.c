/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1NewMenuExtIterator@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Next@NewMenuExtIterator@@QEAAXXZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     StateRepoNewMenuCache_GetNewMenuEntries
 *     StringCopyWorkerW
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNewMenu::_InitMenuPopup(void **this, HMENU a2)
{
  int v4; // r15d
  unsigned int v5; // esi
  HDPA *v6; // rcx
  int ClientFlags; // eax
  char v8; // bl
  struct INewItemAdvisor *Advisor; // r13
  int NewMenuEntries; // eax
  int v11; // r12d
  __int64 v12; // r8
  void *v13; // rdx
  signed int v14; // ebx
  char v15; // bl
  wil::details *v17; // rbx
  void *v18; // rdx
  HKEY v19; // r15
  STRSAFE_PCNZWCH *v20; // r12
  CCoSimpleArrayIterator *v21; // rbx
  char CurrentSource; // al
  size_t *v23; // r8
  int v24; // r15d
  struct NewMenuEntry *v25; // rax
  bool v26; // al
  int v27; // r11d
  HRESULT v28; // eax
  unsigned __int64 v29; // rcx
  BOOL IsLFNDrive; // eax
  char v31; // dl
  BOOL v32; // ebx
  int v33; // eax
  int v34; // ecx
  int HaveAccessToFolder; // eax
  BOOL matched; // eax
  bool v37; // zf
  LPCWSTR lpNewItem; // [rsp+20h] [rbp-E0h]
  bool v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh]
  CNewMenu *v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+44h] [rbp-BCh]
  HKEY v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  LPVOID *v48; // [rsp+68h] [rbp-98h]
  char v49; // [rsp+70h] [rbp-90h]
  _BYTE Src[3536]; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+E50h] [rbp+D50h] BYREF
  CCoSimpleArrayIterator *v52[2]; // [rsp+EA0h] [rbp+DA0h] BYREF
  LPVOID v53; // [rsp+EB0h] [rbp+DB0h] BYREF
  unsigned int v54[2]; // [rsp+EB8h] [rbp+DB8h]
  __int64 v55; // [rsp+EC0h] [rbp+DC0h]
  __int64 v56; // [rsp+EC8h] [rbp+DC8h]
  MENUINFO v57; // [rsp+ED0h] [rbp+DD0h] BYREF
  void **v58; // [rsp+F00h] [rbp+E00h] BYREF
  _BYTE v59[272]; // [rsp+F08h] [rbp+E08h] BYREF
  volatile signed __int32 *v60; // [rsp+1018h] [rbp+F18h] BYREF
  _BYTE v61[48]; // [rsp+1020h] [rbp+F20h] BYREF
  wchar_t v62[8]; // [rsp+1050h] [rbp+F50h] BYREF
  int v63; // [rsp+1060h] [rbp+F60h]
  wchar_t pszDest[260]; // [rsp+1C18h] [rbp+1B18h] BYREF
  WCHAR Buffer[32]; // [rsp+1E20h] [rbp+1D20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1EA8h] [rbp+1DA8h]

  v4 = 0;
  v5 = 0;
  v6 = (HDPA *)(this + 11);
  if ( *v6 || !CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v6) )
  {
    return v5;
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v58,
    (__int64)"ShellNewContextMenuCreate");
  v58 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)&v58);
  DeleteMenu(a2, 0, 0x400u);
  pv = CNewMenu::_GetTypeInfoFromAssoc((CNewMenu *)this);
  ClientFlags = CNewMenu::_GetClientFlags((CNewMenu *)this);
  v8 = ClientFlags;
  v40 = ClientFlags;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  if ( _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
         this + 19,
         0xFFFFFFFF) )
  {
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      this + 20,
      &v44);
    v17 = (wil::details *)v44;
    if ( !v44 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2568LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    }
    if ( v17 )
    {
      SHRegAllocData(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
        L"Classes",
        0x10000020u,
        this + 14);
      wil::details::ReleaseMutex(v17, v18);
    }
    v8 = v40;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2581LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL);
  }
  v53 = 0LL;
  *(_QWORD *)v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries(&v53);
  if ( NewMenuEntries >= 0 )
  {
    v5 = 1;
    v42 = 0;
    v48 = &v53;
    v49 = 1;
    v11 = v54[0];
    v47 = *(_QWORD *)v54;
    v12 = (__int64)this[14];
    if ( !v12 && !*(_QWORD *)v54 )
    {
LABEL_8:
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 67LL;
        mi.fState = 3;
        mi.wID = *((_DWORD *)this + 16) + 3;
        mi.dwTypeData = Buffer;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      memset(&v57.cyMax, 0, 28);
      v57.cbSize = 40;
      v57.fMask = 16;
      v57.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v57);
      v14 = *((_DWORD *)this + 24);
      if ( v14 > 0 && v14 < GetMenuItemCount(a2) )
      {
        InsertMenuW(a2, v14, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      v15 = CNewMenu::ConsolidateMenuItems((wil::details **)this, v13);
      CoTaskMemFree(pv);
      if ( Advisor )
      {
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
      }
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)&v58,
        v11,
        v4,
        v15);
      FreeNewMenuEntries(&v53);
      if ( v53 )
      {
        CoTaskMemFree(v53);
        v53 = 0LL;
      }
      *(_QWORD *)v54 = 0LL;
      v56 = 0LL;
      v58 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v58);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v61);
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v60);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v59);
      return v5;
    }
    NewMenuExtIterator::NewMenuExtIterator((void **)v52, (__int64)&v53, v12);
    v41 = (CNewMenu *)1;
    v19 = 0LL;
    v43 = 0;
    v45 = v8 & 2;
    v40 = v8 & 1;
    v20 = (STRSAFE_PCNZWCH *)v52[1];
    v21 = v52[0];
    while ( 1 )
    {
      if ( (!v21 || *((_QWORD *)v21 + 1) >= *((_QWORD *)v21 + 2)) && (!v20 || !**v20) )
      {
LABEL_38:
        NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v52);
        v4 = v42;
        v11 = v47;
        goto LABEL_8;
      }
      memset_0(Src, 0, 0xDC8uLL);
      memcpy_0(v62, Src, 0xDC8uLL);
      v44 = 0LL;
      v39 = 0;
      if ( v21 && *((_QWORD *)v21 + 1) < *((_QWORD *)v21 + 2) || v20 && **v20 )
      {
        CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)v52);
        if ( (CurrentSource & 2) != 0 )
        {
          v25 = CCoSimpleArrayIterator::Current(v21);
          GetShellNewInfoFromStateRepository(v25, v62, &v39);
          v26 = v39;
          v27 = 0;
          goto LABEL_48;
        }
        if ( (CurrentSource & 1) != 0
          && !StrChrW(*v20, 0x5Cu)
          && (unsigned int)_HasShellNew(*v20, 0, &v44, (struct NEWOBJECTINFO *)v62) )
        {
          v28 = StringCopyWorkerW(pszDest, 0xFFuLL, v23, *v20, (size_t)lpNewItem);
          if ( v28 >= 0 )
          {
            v26 = 1;
            v19 = v44;
LABEL_48:
            if ( !v26 )
            {
              goto LABEL_37;
            }
            if ( v43 == v27 )
            {
              v43 = 1;
              HaveAccessToFolder = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u);
              v29 = HaveAccessToFolder == 0;
              LODWORD(v41) = HaveAccessToFolder == 0;
            }
            else
            {
              v29 = (unsigned int)v41;
            }
            if ( (_DWORD)v29 || (unsigned int)CNewMenu::_IsExtensionAllowedForNoAccess((CNewMenu *)v29, pszDest) )
            {
              if ( v19 )
              {
                _GetNewObjectInfoForKey(v19, (struct NEWOBJECTINFO *)v62);
                ++v42;
              }
              if ( !(_DWORD)v41
                && (unsigned int)IsLUAEnabled()
                && !CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, pszDest) )
              {
                v63 |= 0x40u;
              }
              IsLFNDrive = CNewMenu::_IsLFNDrive((CNewMenu *)this);
              v31 = v63;
              if ( IsLFNDrive || (v63 & 4) != 0 )
              {
                v32 = 1;
                if ( (v63 & 0x20) != 0 )
                {
                  if ( !v45 )
                  {
                    goto LABEL_83;
                  }
                }
                else
                {
                  v32 = v40 != 0;
                }
              }
              else
              {
LABEL_83:
                v32 = 0;
              }
              if ( !pv || (matched = PathMatchSpecW(pszDest, (LPCWSTR)pv), v31 = v63, v37 = !matched, v33 = 0, !v37) )
              {
                v33 = 1;
              }
              if ( (v33 & v32) != 0
                && (v31 >= 0 || Advisor)
                && (!Advisor
                 || (*(int (__fastcall **)(struct INewItemAdvisor *, wchar_t *, _QWORD))(*(_QWORD *)Advisor + 24LL))(
                      Advisor,
                      pszDest,
                      0LL) >= 0) )
              {
                if ( StrCmpICW(pszDest, L"Folder") )
                {
                  if ( StrCmpICW(pszDest, L".lnk") )
                  {
                    v34 = HIDWORD(v41) + 3;
                  }
                  else
                  {
                    v34 = 2;
                  }
                }
                else
                {
                  v34 = 1;
                }
                CNewMenu::_InsertNewMenuItem(
                  (CNewMenu *)this,
                  v19,
                  a2,
                  v34 + *((_DWORD *)this + 16),
                  (const struct NEWOBJECTINFO *)v62);
              }
              v21 = v52[0];
            }
            RegCloseKey(v19);
            goto LABEL_37;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            984LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v28);
        }
      }
LABEL_37:
      v24 = ++HIDWORD(v41);
      NewMenuExtIterator::Next((__int64 **)v52);
      if ( v24 >= 61 )
      {
        goto LABEL_38;
      }
      v19 = 0LL;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    2586LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)NewMenuEntries);
  if ( v53 )
  {
    CoTaskMemFree(v53);
    v53 = 0LL;
  }
  *(_QWORD *)v54 = 0LL;
  v56 = 0LL;
  v58 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v58);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v61);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v60);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v59);
  return 0LL;
}

/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1801F6930 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18002A478 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x18002D670 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18002D6D0 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18002D7C4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002D7F0 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002DB00 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x18002E3D8 (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18002E3FC (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002E42C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002E500 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002E558 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18002E5C4 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18002E76C (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x18002E80C (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002E89C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18002E95C (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z @ 0x18002EC68 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18002EFA4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1800335BC (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18004BC1C (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004BF88 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18004C4F0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z @ 0x18004D154 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18007D508 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1800A4984 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E899C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800F3BAC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x18019AFA4 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x1801C2F10 (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1801F4320 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804EF2F0 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // r15d
  unsigned int v5; // esi
  int ClientFlags; // eax
  char v7; // bl
  struct INewItemAdvisor *Advisor; // r13
  int NewMenuEntries; // eax
  unsigned int v10; // r12d
  signed int v11; // ebx
  bool v12; // bl
  wil::details *v14; // rbx
  void *v15; // rdx
  HKEY v16; // r15
  STRSAFE_PCNZWCH *v17; // r12
  CCoSimpleArrayIterator *v18; // rbx
  char CurrentSource; // al
  size_t *v20; // r8
  int v21; // r15d
  LPCWSTR *v22; // rax
  bool v23; // al
  int v24; // r11d
  HRESULT v25; // eax
  unsigned __int64 v26; // rcx
  int IsLFNDrive; // eax
  char v28; // dl
  BOOL v29; // ebx
  int v30; // eax
  int v31; // ecx
  int HaveAccessToFolder; // eax
  BOOL matched; // eax
  bool v34; // zf
  LPCWSTR lpNewItem; // [rsp+20h] [rbp-E0h]
  unsigned int *v36; // [rsp+28h] [rbp-D8h]
  bool v37; // [rsp+30h] [rbp-D0h] BYREF
  int v38; // [rsp+34h] [rbp-CCh]
  CNewMenu *v39; // [rsp+38h] [rbp-C8h]
  unsigned int v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+44h] [rbp-BCh]
  HKEY v42; // [rsp+48h] [rbp-B8h] BYREF
  int v43; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  LPVOID *v46; // [rsp+68h] [rbp-98h]
  char v47; // [rsp+70h] [rbp-90h]
  _BYTE Src[3536]; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+E50h] [rbp+D50h] BYREF
  CCoSimpleArrayIterator *v50[2]; // [rsp+EA0h] [rbp+DA0h] BYREF
  LPVOID v51; // [rsp+EB0h] [rbp+DB0h] BYREF
  unsigned int v52[2]; // [rsp+EB8h] [rbp+DB8h]
  __int64 v53; // [rsp+EC0h] [rbp+DC0h]
  __int64 v54; // [rsp+EC8h] [rbp+DC8h]
  MENUINFO v55; // [rsp+ED0h] [rbp+DD0h] BYREF
  void **v56; // [rsp+F00h] [rbp+E00h] BYREF
  _BYTE v57[272]; // [rsp+F08h] [rbp+E08h] BYREF
  _BYTE v58[8]; // [rsp+1018h] [rbp+F18h] BYREF
  _BYTE v59[48]; // [rsp+1020h] [rbp+F20h] BYREF
  wchar_t v60[8]; // [rsp+1050h] [rbp+F50h] BYREF
  int v61; // [rsp+1060h] [rbp+F60h]
  wchar_t pszDest[260]; // [rsp+1C18h] [rbp+1B18h] BYREF
  WCHAR Buffer[32]; // [rsp+1E20h] [rbp+1D20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1EA8h] [rbp+1DA8h]

  v4 = 0;
  v5 = 0;
  if ( *((_QWORD *)this + 11)
    || !(unsigned int)CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create() )
  {
    return v5;
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v56);
  v56 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)&v56);
  DeleteMenu(a2, 0, 0x400u);
  pv = CNewMenu::_GetTypeInfoFromAssoc(this);
  ClientFlags = CNewMenu::_GetClientFlags(this);
  v7 = ClientFlags;
  v38 = ClientFlags;
  Advisor = CNewMenu::_GetAdvisor(this);
  if ( (unsigned __int8)_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
                          (char *)this + 152,
                          0xFFFFFFFFLL) )
  {
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 160,
      &v42);
    v14 = (wil::details *)v42;
    if ( !v42 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA08,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    if ( v14 )
    {
      SHRegAllocData(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
        L"Classes",
        268435488,
        (void **)this + 14,
        v36);
      wil::details::ReleaseMutex(v14, v15);
    }
    v7 = v38;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xA15,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL,
      (int)lpNewItem);
  }
  v51 = 0LL;
  *(_QWORD *)v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries(&v51);
  if ( NewMenuEntries >= 0 )
  {
    v5 = 1;
    v40 = 0;
    v46 = &v51;
    v47 = 1;
    v10 = v52[0];
    v45 = *(_QWORD *)v52;
    if ( !*((_QWORD *)this + 14) && !*(_QWORD *)v52 )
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
      memset(&v55.cyMax, 0, 28);
      v55.cbSize = 40;
      v55.fMask = 16;
      v55.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v55);
      v11 = *((_DWORD *)this + 24);
      if ( v11 > 0 && v11 < GetMenuItemCount(a2) )
        InsertMenuW(a2, v11, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      v12 = CNewMenu::ConsolidateMenuItems(this);
      CoTaskMemFree(pv);
      if ( Advisor )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)&v56,
        v10,
        v4,
        v12);
      FreeNewMenuEntries(&v51);
      if ( v51 )
      {
        CoTaskMemFree(v51);
        v51 = 0LL;
      }
      *(_QWORD *)v52 = 0LL;
      v54 = 0LL;
      v56 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v56);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v59);
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v58);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v57);
      return v5;
    }
    NewMenuExtIterator::NewMenuExtIterator(v50, &v51);
    v39 = (CNewMenu *)1;
    v16 = 0LL;
    v41 = 0;
    v43 = v7 & 2;
    v38 = v7 & 1;
    v17 = (STRSAFE_PCNZWCH *)v50[1];
    v18 = v50[0];
    while ( 1 )
    {
      if ( (!v18 || *((_QWORD *)v18 + 1) >= *((_QWORD *)v18 + 2)) && (!v17 || !**v17) )
      {
LABEL_38:
        NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v50);
        v4 = v40;
        v10 = v45;
        goto LABEL_8;
      }
      memset_0(Src, 0, 0xDC8uLL);
      memcpy_0(v60, Src, 0xDC8uLL);
      v42 = 0LL;
      v37 = 0;
      if ( v18 && *((_QWORD *)v18 + 1) < *((_QWORD *)v18 + 2) || v17 && **v17 )
      {
        CurrentSource = NewMenuExtIterator::GetCurrentSource(v50);
        if ( (CurrentSource & 2) != 0 )
        {
          v22 = (LPCWSTR *)CCoSimpleArrayIterator::Current(v18);
          GetShellNewInfoFromStateRepository(v22, v60, &v37);
          v23 = v37;
          v24 = 0;
          goto LABEL_48;
        }
        if ( (CurrentSource & 1) != 0
          && !StrChrW(*v17, 0x5Cu)
          && (unsigned int)_HasShellNew(*v17, 0, &v42, (struct NEWOBJECTINFO *)v60) )
        {
          v25 = StringCopyWorkerW(pszDest, 0xFFuLL, v20, *v17, (size_t)lpNewItem);
          if ( v25 >= 0 )
          {
            v23 = 1;
            v16 = v42;
LABEL_48:
            if ( !v23 )
              goto LABEL_37;
            if ( v41 == v24 )
            {
              v41 = 1;
              HaveAccessToFolder = CNewMenu::_DoesUserHaveAccessToFolder(this, 0x40000000u);
              v26 = HaveAccessToFolder == 0;
              LODWORD(v39) = HaveAccessToFolder == 0;
            }
            else
            {
              v26 = (unsigned int)v39;
            }
            if ( (_DWORD)v26 || CNewMenu::_IsExtensionAllowedForNoAccess((CNewMenu *)v26, pszDest) )
            {
              if ( v16 )
              {
                _GetNewObjectInfoForKey(v16, (struct NEWOBJECTINFO *)v60);
                ++v40;
              }
              if ( !(_DWORD)v39
                && (unsigned int)IsLUAEnabled()
                && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension(this, pszDest) )
              {
                v61 |= 0x40u;
              }
              IsLFNDrive = CNewMenu::_IsLFNDrive(this);
              v28 = v61;
              if ( IsLFNDrive || (v61 & 4) != 0 )
              {
                v29 = 1;
                if ( (v61 & 0x20) != 0 )
                {
                  if ( !v43 )
                    goto LABEL_83;
                }
                else
                {
                  v29 = v38 != 0;
                }
              }
              else
              {
LABEL_83:
                v29 = 0;
              }
              if ( !pv || (matched = PathMatchSpecW(pszDest, (LPCWSTR)pv), v28 = v61, v34 = !matched, v30 = 0, !v34) )
                v30 = 1;
              if ( (v30 & v29) != 0
                && (v28 >= 0 || Advisor)
                && (!Advisor
                 || (*(int (__fastcall **)(struct INewItemAdvisor *, wchar_t *, _QWORD))(*(_QWORD *)Advisor + 24LL))(
                      Advisor,
                      pszDest,
                      0LL) >= 0) )
              {
                if ( StrCmpICW(pszDest, L"Folder") )
                {
                  if ( StrCmpICW(pszDest, L".lnk") )
                    v31 = HIDWORD(v39) + 3;
                  else
                    v31 = 2;
                }
                else
                {
                  v31 = 1;
                }
                CNewMenu::_InsertNewMenuItem(
                  this,
                  v16,
                  a2,
                  v31 + *((_DWORD *)this + 16),
                  (const struct NEWOBJECTINFO *)v60);
              }
              v18 = v50[0];
            }
            RegCloseKey(v16);
            goto LABEL_37;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D8,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v25);
        }
      }
LABEL_37:
      v21 = ++HIDWORD(v39);
      NewMenuExtIterator::Next((NewMenuExtIterator *)v50);
      if ( v21 >= 61 )
        goto LABEL_38;
      v16 = 0LL;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xA1A,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)NewMenuEntries);
  if ( v51 )
  {
    CoTaskMemFree(v51);
    v51 = 0LL;
  }
  *(_QWORD *)v52 = 0LL;
  v54 = 0LL;
  v56 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v59);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v58);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v57);
  return 0LL;
}

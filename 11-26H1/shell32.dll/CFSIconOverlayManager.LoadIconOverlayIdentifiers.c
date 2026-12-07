/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_Destroy
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(HDSA *a1, struct _DSA **a2)
{
  HANDLE ProcessHeap; // rax
  struct _DSA *v5; // rax
  struct _DSA *v6; // rdi
  HANDLE v7; // rax
  struct _DSA *v8; // rax
  struct _DSA *v9; // rbx
  int OverlayIconInformation; // eax
  struct _DSA *v11; // rax
  int v13; // eax
  bool v14[4]; // [rsp+50h] [rbp-9h] BYREF
  int v15; // [rsp+54h] [rbp-5h] BYREF
  struct _DSA *v16; // [rsp+58h] [rbp-1h] BYREF
  struct _DSA *v17[2]; // [rsp+60h] [rbp+7h] BYREF
  char v18; // [rsp+70h] [rbp+17h]
  HDSA v19; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
  {
    return 0LL;
  }
  v19 = DSA_Create(560, 11);
  if ( v19 )
  {
    v17[1] = (struct _DSA *)&v19;
    v18 = 1;
    ProcessHeap = GetProcessHeap();
    v5 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 5) = 16;
      *((_DWORD *)v5 + 6) = 4;
    }
    else
    {
      v6 = 0LL;
    }
    v16 = v6;
    if ( v6 )
    {
      v7 = GetProcessHeap();
      v8 = (struct _DSA *)HeapAlloc(v7, 8u, 0x20uLL);
      v9 = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 5) = 16;
        *((_DWORD *)v8 + 6) = 4;
      }
      else
      {
        v9 = 0LL;
      }
      v17[0] = v9;
      if ( v9 )
      {
        v14[0] = 0;
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v6, v14) >= 0 )
        {
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &v19, (__int64)v6, 1, v14[0]);
          if ( OverlayIconInformation < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              512LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation);
          }
        }
        _AddItemsFromKey(
          (__int64)v9,
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
          0,
          0LL,
          0LL,
          0,
          0LL);
        v15 = *(_DWORD *)v9;
        if ( v15 > 0 )
        {
          v13 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &v19, (__int64)v9, 0, 0);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              520LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v13);
          }
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&v15);
        v11 = v19;
        v19 = 0LL;
        *a2 = v11;
        v18 = 0;
        DSA_Destroy(v9);
        DSA_Destroy(v6);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        504LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        502LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v16);
    CDSA_Base<FSIconOverlay>::DestroyCallback(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}

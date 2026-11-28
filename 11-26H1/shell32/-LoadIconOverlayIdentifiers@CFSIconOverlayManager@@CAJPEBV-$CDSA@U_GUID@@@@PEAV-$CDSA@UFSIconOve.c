/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180037DD8
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800368E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180037580 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180037DA0 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003809C (--1-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX0@ZU-$integral_c.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1800380BC (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180068484 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(int a1, struct _DSA **a2)
{
  HANDLE ProcessHeap; // rax
  struct _DCA *v5; // rax
  struct _DCA *v6; // rdi
  HANDLE v7; // rax
  struct _DSA *v8; // rax
  struct _DSA *v9; // rbx
  int v10; // r9d
  int OverlayIconInformation; // eax
  struct _DSA *v12; // rax
  int v14; // eax
  bool v15[4]; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+54h] [rbp-5h] BYREF
  struct _DCA *v17; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp+7h] BYREF
  char v19; // [rsp+70h] [rbp+17h]
  HDSA v20; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  v20 = DSA_Create(560, 11);
  if ( v20 )
  {
    v18[1] = &v20;
    v19 = 1;
    ProcessHeap = GetProcessHeap();
    v5 = (struct _DCA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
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
    v17 = v6;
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
      v18[0] = v9;
      if ( v9 )
      {
        v15[0] = 0;
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v6, v15) >= 0 )
        {
          LOBYTE(v10) = 1;
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(
                                     a1,
                                     (unsigned int)&v20,
                                     (_DWORD)v6,
                                     v10,
                                     v15[0]);
          if ( OverlayIconInformation < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x200,
              (int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation);
        }
        _AddItemsFromKey(
          v9,
          -2147483646LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
          0,
          0LL,
          0LL,
          0,
          0LL);
        v16 = *(_DWORD *)v9;
        if ( v16 > 0 )
        {
          v14 = CFSIconOverlayManager::GetOverlayIconInformation(a1, (unsigned int)&v20, (_DWORD)v9, 0, 0);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x208,
              (int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v14);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&v16);
        v12 = v20;
        v20 = 0LL;
        *a2 = v12;
        v19 = 0;
        DSA_Destroy(v9);
        DSA_Destroy(v6);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F6,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v17);
    CDSA_Base<FSIconOverlay>::DestroyCallback(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}

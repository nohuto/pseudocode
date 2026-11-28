/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180062F4C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AB308 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800BC254 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1801459EC (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180145A68 (DCA_SHExtCoCreateInstance.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180145C70 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x180145CB0 (-GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rsi
  __int64 v3; // rdi
  int v4; // r14d
  struct _DSA *v5; // rax
  struct _DSA *v6; // r15
  HDSA v7; // rbx
  int v8; // r12d
  __int128 *ItemPtr; // rax
  __int128 *v10; // r13
  int v12; // r8d
  int (*v13)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *); // rsi
  int OverlayInfo; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  HDSA v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  HDSA *v20; // [rsp+50h] [rbp-B0h]
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+88h] [rbp-78h] BYREF
  BOOL v29; // [rsp+290h] [rbp+190h] BYREF
  int v30[3]; // [rsp+294h] [rbp+194h] BYREF
  _BYTE v31[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v33[264]; // [rsp+390h] [rbp+290h] BYREF

  v20 = a2;
  v2 = a2;
  v3 = a1;
  v19 = a1;
  v18 = 0LL;
  v4 = 0;
  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    if ( CDSA_Base<FSIconOverlay>::Create(&v18, 15) && (v5 = g_pfn_DSA_Create(16, 4), (v6 = v5) != 0LL) )
    {
      DCA_InsertItem(v5, 0x7FFFFFFF, &CLSID_ErrorOverlayHandler);
      DCA_InsertItem(v6, 0x7FFFFFFF, &CLSID_SyncingOverlayHandler);
      _AddItemsFromKey(
        v6,
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
        0,
        0LL,
        0LL,
        0);
      v7 = v18;
      if ( *(int *)v6 >= 0 )
      {
        v8 = 0;
        if ( *(int *)v6 <= 0 )
          goto LABEL_11;
        while ( 1 )
        {
          ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(v6, v8);
          v10 = ItemPtr;
          if ( !v3 || (int)CDSA_Base<_GUID>::Search(v3, ItemPtr) < 0 )
          {
            *(_QWORD *)SecuritySet = 0LL;
            memset_0(&v23, 0, 0x228uLL);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ExternalOverlayDllLoad_Info);
            if ( (int)DCA_SHExtCoCreateInstance(
                        (_DWORD)v6,
                        v8,
                        v12,
                        (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                        (__int64)SecuritySet) >= 0 )
            {
              if ( SHPinDllOfCLSID(v10) )
              {
                v26 = -1;
                v29 = 0;
                v13 = *(int (**)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *))(**(_QWORD **)SecuritySet + 32LL);
                if ( v13 == CBaseOverlayHandler::GetOverlayInfo )
                  OverlayInfo = CBaseOverlayHandler::GetOverlayInfo(
                                  *(CBaseOverlayHandler **)SecuritySet,
                                  v33,
                                  260,
                                  v30,
                                  (unsigned int *)&v29);
                else
                  OverlayInfo = ((__int64 (__fastcall *)(_QWORD, unsigned __int16 *, __int64, int *, BOOL *))v13)(
                                  *(_QWORD *)SecuritySet,
                                  v33,
                                  260LL,
                                  v30,
                                  &v29);
                if ( OverlayInfo )
                {
                  v25 = -1;
                  SHStringFromGUIDW(v10, v31, 39LL);
                  v4 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", v31);
                  if ( v4 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
                  {
                    if ( !SHRegGetStringExW(hKey, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u) && pszIconFile[0] )
                    {
                      v24 = PathParseIconLocationW(pszIconFile);
                      v23 = *v10;
                      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, SecuritySet);
                    }
                    v27 = 100;
                    RegCloseKey(hKey);
                  }
                }
                else
                {
                  if ( v29 )
                  {
                    StringCchCopyW((char *)pszIconFile, 260LL, (char *)v33);
                    v25 = -1;
                    v24 = (v29 & 2) != 0 ? v30[0] : 0;
                  }
                  v15 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 40LL))(
                          *(_QWORD *)SecuritySet,
                          &v27);
                  v16 = v27;
                  if ( v15 < 0 )
                    v16 = 100;
                  v27 = v16;
                  v23 = *v10;
                  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, SecuritySet);
                }
              }
              else
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
              }
              if ( v7 )
                v17 = *(_DWORD *)v7;
              else
                v17 = 0;
              if ( v17 >= 11 )
              {
LABEL_10:
                v2 = v20;
                goto LABEL_11;
              }
              v3 = v19;
            }
          }
          if ( ++v8 >= *(_DWORD *)v6 )
            goto LABEL_10;
        }
      }
      v4 = -2147467259;
LABEL_11:
      DSA_Destroy(v6);
      if ( v4 >= 0 )
      {
        *v2 = v7;
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CDSA_Base<FSIconOverlay>::DestroyCallback(&v18);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8
 * Callers:
 *     ?Show@CUninstallFlyout@@UEAAJPEAUHWND__@@UtagRECT@@W4FLYOUT_PLACEMENT@@IPEAPEAUIShellItem@@PEAUIImmersiveAppUninstallFlyoutSink@@@Z @ 0x1802C5960 (-Show@CUninstallFlyout@@UEAAJPEAUHWND__@@UtagRECT@@W4FLYOUT_PLACEMENT@@IPEAPEAUIShellItem@@PEAUI.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC (--$_InternalSetAtIndex@AEBUUninstallEntry@@@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1UninstallEntry@@QEAA@XZ @ 0x1802C56D4 (--1UninstallEntry@@QEAA@XZ.c)
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5ED8 (-_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV-$CCoSimpl.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAJ_K0@Z @ 0x1802C609C (-_EnsureCapacity@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UUninstallEntr.c)
 *     ?_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@PEAW4UNINSTALLTYPE@1@@Z @ 0x1802C6678 (-_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV-$CCoSimpleArray@.c)
 *     IsAppSyncingOnAnyRemoteDevice @ 0x18051DF14 (IsAppSyncingOnAnyRemoteDevice.c)
 *     IsSettingSyncEnabled @ 0x18051E1A0 (IsSettingSyncEnabled.c)
 */

__int64 __fastcall CUninstallFlyout::_PopulateApps(CUninstallFlyout *this, unsigned int a2, struct IShellItem **a3)
{
  __int64 v3; // r15
  unsigned int v4; // r14d
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  void *v10; // r8
  unsigned __int64 v11; // r13
  UninstallEntry *v12; // r12
  unsigned __int64 v13; // rax
  const WCHAR **v14; // r14
  unsigned __int64 v15; // rax
  char v16; // si
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rdx
  __int64 v20; // rdx
  UninstallEntry *v21; // rsi
  char v22; // al
  UninstallEntry *v23; // rdi
  __int64 v24; // rsi
  UninstallEntry *v25; // r14
  __int64 v27; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-40h]
  __int64 v30; // [rsp+38h] [rbp-38h]
  __int64 v31; // [rsp+40h] [rbp-30h]
  UninstallEntry *v32; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h]
  __int64 v34; // [rsp+58h] [rbp-18h]
  __int64 v35; // [rsp+60h] [rbp-10h]
  unsigned __int64 v37; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a2;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v8 = CUninstallFlyout::_CollectPropertiesForAppsFolder((__int64)this, &v32);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = CUninstallFlyout::_CreateUninstallEntriesFromShellItems(v7, v4, (__int64 *)a3, &pv);
    v11 = v29;
    v8 = v9;
    v12 = (UninstallEntry *)pv;
    v13 = 0LL;
    v27 = 0LL;
    if ( v8 >= 0 )
    {
      v14 = (const WCHAR **)pv;
      do
      {
        if ( v13 >= v11 )
          break;
        v15 = 0LL;
        v16 = 0;
        v37 = 0LL;
        do
        {
          if ( v15 >= *((_QWORD *)this + 10) )
            break;
          v17 = *((_QWORD *)this + 9);
          if ( *(_QWORD *)(v17 + v3 + 32) )
          {
            if ( v14[4] )
            {
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                      (const WCHAR **)(v3 + v17 + 32),
                      v14 + 4) == 2;
              v15 = v37;
              if ( v18 )
                v16 = 1;
            }
          }
          ++v15;
          v3 += 80LL;
          v37 = v15;
        }
        while ( !v16 );
        v3 = 0LL;
        if ( !v16 )
        {
          v8 = 0;
          v19 = *((_QWORD *)this + 10);
          if ( v19 != *((_QWORD *)this + 12)
            || (v8 = CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_EnsureCapacity(
                       (__int64)this + 72,
                       v19 + 1,
                       v10),
                v8 >= 0) )
          {
            CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
              (_QWORD *)this + 9,
              (*((_QWORD *)this + 10))++,
              (__int64 *)v14);
          }
          if ( v8 >= 0 )
          {
            v8 = 0;
            v20 = *((_QWORD *)this + 14);
            if ( v20 != *((_QWORD *)this + 16)
              || (v8 = CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_EnsureCapacity(
                         (__int64)this + 104,
                         v20 + 1,
                         v10),
                  v8 >= 0) )
            {
              CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
                (_QWORD *)this + 13,
                (*((_QWORD *)this + 14))++,
                (__int64 *)v14);
            }
            if ( v8 >= 0 )
              v8 = CUninstallFlyout::_PopulateAssociatedAppsForItem(this, v14, &v32, (char *)this + 24);
          }
        }
        v14 += 10;
        v13 = ++v27;
      }
      while ( v8 >= 0 );
      v12 = (UninstallEntry *)pv;
      v4 = a2;
    }
    if ( v12 )
    {
      if ( v11 )
      {
        v21 = v12;
        do
        {
          UninstallEntry::~UninstallEntry(v21);
          v21 = (UninstallEntry *)((char *)v21 + 80);
          --v11;
        }
        while ( v11 );
        v4 = a2;
      }
      CoTaskMemFree(v12);
    }
    if ( v8 >= 0 )
    {
      if ( v4 > 1 )
        *((_DWORD *)this + 6) = 5;
      *((_BYTE *)this + 168) = 0;
      if ( SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             (const WCHAR *)L"ShowSyncUninstallCheckbox",
             &v37) < 0 )
      {
        if ( !(unsigned __int8)IsSettingSyncEnabled() )
        {
LABEL_38:
          v8 = 0;
          goto LABEL_39;
        }
        v22 = IsAppSyncingOnAnyRemoteDevice();
      }
      else
      {
        v22 = (_DWORD)v37 != 0;
      }
      *((_BYTE *)this + 168) = v22;
      goto LABEL_38;
    }
  }
LABEL_39:
  v23 = v32;
  if ( v32 )
  {
    v24 = v33;
    if ( v33 )
    {
      v25 = v32;
      do
      {
        UninstallEntry::~UninstallEntry(v25);
        v25 = (UninstallEntry *)((char *)v25 + 80);
        --v24;
      }
      while ( v24 );
    }
    CoTaskMemFree(v23);
  }
  return (unsigned int)v8;
}

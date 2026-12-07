/*
 * XREFs of ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     _SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString
 *     DrvGetCurrentDpiInfoFromHDev
 *     DrvSetDisplayConfig
 *     GetDpiSetting
 *     GreReinitializeDpiSetting
 *     GreReinitializeStockFonts
 *     GreUpdateSharedDevCaps
 *     memset
 *     SetDpiSetting
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall SetDPIinSetup(struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a1)
{
  unsigned int v1; // edi
  char v3; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  int updated; // ebx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rcx
  int (*v19)(void); // rax
  int (*v20)(void); // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int (*v23)(void); // rax
  __int64 v24; // rcx
  int (__fastcall *v25)(__int64, bool); // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  struct _MDEV *v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r8
  char v60; // r14
  __int64 v61; // rax
  __int64 v62; // [rsp+40h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+A0h] [rbp-70h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-28h]
  int v67; // [rsp+F0h] [rbp-20h]
  __int64 v68; // [rsp+F8h] [rbp-18h]
  __int64 v69; // [rsp+100h] [rbp-10h]
  int v70; // [rsp+108h] [rbp-8h]
  __int64 v71; // [rsp+110h] [rbp+0h]
  int v72; // [rsp+118h] [rbp+8h]
  _BYTE v73[8]; // [rsp+120h] [rbp+10h] BYREF
  __int64 v74; // [rsp+128h] [rbp+18h]
  _DWORD v75[32]; // [rsp+130h] [rbp+20h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+1C8h] [rbp+B8h] BYREF
  int v77; // [rsp+1D0h] [rbp+C0h] BYREF
  struct _MDEV *v78; // [rsp+1D8h] [rbp+C8h] BYREF

  v1 = 0;
  QueryTable.Flags = 292;
  v77 = 0;
  QueryTable.Name = L"ImageState";
  v78 = 0LL;
  QueryTable.EntryContext = &DestinationString;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 16777217;
  QueryTable.DefaultData = 0LL;
  DestinationString = 0LL;
  QueryTable.DefaultLength = 0;
  String2 = 0LL;
  v66 = 0LL;
  v67 = 0;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0;
  v71 = 0LL;
  v72 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  p_DestinationString = &DestinationString;
  if ( RtlQueryRegistryValues(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\State",
         &QueryTable,
         0LL,
         0LL) < 0 )
  {
    RtlDeleteRegistryValue(
      0,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
      L"Overrode");
    if ( DestinationString.Buffer )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return 0LL;
  }
  else
  {
    RtlInitUnicodeString(&String2, L"IMAGE_STATE_SPECIALIZE_RESEAL_TO_OOBE");
    v3 = 1;
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
      RtlInitUnicodeString(&String2, L"IMAGE_STATE_COMPLETE");
      if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
        RtlDeleteRegistryValue(
          0,
          L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
          L"Overrode");
      }
      goto LABEL_5;
    }
    QueryTable.Flags |= 0x80u;
    QueryTable.Name = L"Upgrade";
    QueryTable.EntryContext = &v77;
    if ( RtlQueryRegistryValues(0, L"\\Registry\\Machine\\SYSTEM\\Setup", &QueryTable, 0LL, 0LL) >= 0 )
    {
      goto LABEL_5;
    }
    QueryTable.Name = (PWSTR)L"Overrode";
    if ( RtlQueryRegistryValues(
           0,
           L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
           &QueryTable,
           0LL,
           0LL) >= 0 )
    {
      goto LABEL_5;
    }
    memset(v75, 0, 0x60uLL);
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    if ( (int)DrvGetCurrentDpiInfoFromHDev(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 96LL) + 80LL),
                (__int64)v75) < 0 )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v10, v9, v11) )
    {
      v1 = -1073741823;
LABEL_5:
      SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString(&p_DestinationString);
      return v1;
    }
    updated = 0;
    v15 = (unsigned int)(96 * v75[2] + 50);
    LODWORD(v12) = (1374389535 * (unsigned __int64)(unsigned int)v15) >> 32;
    v16 = (unsigned int)v15 / 0x64;
    *(_DWORD *)(W32GetUserSessionState(v15, v12, v13) + 69772) = 1;
    v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48);
    v19 = *(int (**)(void))(v18 + 2696);
    if ( v19 && v19() >= 0 )
    {
      GetDpiSetting(1u, (__int64)&v77);
    }
    if ( v77 != v16 )
    {
      v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48) + 2728LL);
      if ( v20 )
      {
        if ( v20() >= 0 && (int)SetDpiSetting(v21, v16) >= 0 )
        {
          v23 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 48) + 2712LL);
          if ( v23 )
          {
            if ( v23() >= 0 )
            {
              v25 = *(int (__fastcall **)(__int64, bool))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 48) + 2720LL);
              if ( v25 )
              {
                if ( v25(1LL, v16 > 0x78) >= 0 )
                {
                  LOBYTE(p_DestinationString) = 0;
                  GreReinitializeDpiSetting(v26);
                  v30 = W32GetUserSessionState(v28, v27, v29);
                  if ( (int)DrvSetDisplayConfig(
                              0,
                              0LL,
                              0x88Fu,
                              0,
                              0LL,
                              0,
                              0LL,
                              0LL,
                              *(struct _MDEV **)(*(_QWORD *)(v30 + 58104) + 16LL),
                              &v78,
                              0LL,
                              0LL,
                              (char *)&p_DestinationString,
                              0LL,
                              0LL,
                              (__int64)a1,
                              0LL) >= 0 )
                  {
                    if ( !(_BYTE)p_DestinationString )
                    {
                      GreReinitializeStockFonts(v16, 1);
                      v31 = *(_QWORD *)v78;
                      v35 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 58104);
                      *(_QWORD *)(v35 + 40) = v31;
                      v36 = v78;
                      v39 = *(_QWORD *)(W32GetUserSessionState(v35, v37, v38) + 58104);
                      *(_QWORD *)(v39 + 16) = v36;
                      v42 = W32GetUserSessionState(v39, v40, v41);
                      GreUpdateSharedDevCaps(*(_QWORD *)(*(_QWORD *)(v42 + 58104) + 40LL));
                      v46 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45) + 21040);
                      *(_WORD *)(v46 + 6998) = v16;
                      v49 = *(_QWORD *)(W32GetUserSessionState(v46, v47, v48) + 21040);
                      ++*(_WORD *)(v49 + 7014);
                      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v49);
                      v54 = CurrentProcessWin32Process;
                      if ( CurrentProcessWin32Process )
                      {
                        v52 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
                        v54 = v52 & CurrentProcessWin32Process;
                      }
                      *(_WORD *)(v54 + 272) = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v52, v51, v53) + 21040)
                                                       + 6998LL);
                    }
                    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v73);
                    updated = zzzUpdateUserScreen(v56, v55, v57);
                    if ( v73[0] )
                    {
                      --*(_DWORD *)(v74 + 28);
                    }
                    gbSetDPIinSetupChangedDisplaySettings = 1;
                    if ( updated < 0 )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v3 = 0;
                      }
                      v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v58, v59);
                        LODWORD(v62) = updated;
                        WPP_RECORDER_AND_TRACE_SF_d(
                          WPP_GLOBAL_Control->Logger,
                          v3,
                          v60,
                          *(void **)(v61 + 70512),
                          2u,
                          0xEu,
                          0x16u,
                          (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids,
                          v62);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( DestinationString.Buffer )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return (unsigned int)updated;
  }
}

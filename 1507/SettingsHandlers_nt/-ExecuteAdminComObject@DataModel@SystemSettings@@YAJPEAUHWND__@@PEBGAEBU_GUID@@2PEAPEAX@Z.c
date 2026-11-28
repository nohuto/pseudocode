/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180111FE8
 * Callers:
 *     ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18011702C (-_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180170A78 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180171688 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_Corp.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180040D80 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x180040FAC (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        const wchar_t *a2,
        const IID *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  int *Value; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rcx
  const struct _GUID *v11; // r13
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v13; // rdi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  SystemSettings::DataModel *v18; // rcx
  HINSTANCE *v19; // rdx
  signed int LastError; // eax
  unsigned int v21; // r14d
  LPRUNNINGOBJECTTABLE v22; // rdi
  unsigned int v23; // ecx
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r15
  __int64 v28; // [rsp+28h] [rbp-81h]
  LPMONIKER ppmk; // [rsp+38h] [rbp-71h] BYREF
  DWORD v30; // [rsp+40h] [rbp-69h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+48h] [rbp-61h] BYREF
  int TlsValue; // [rsp+50h] [rbp-59h] BYREF
  int *v33; // [rsp+58h] [rbp-51h]
  __int64 v34; // [rsp+60h] [rbp-49h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+68h] [rbp-41h] BYREF

  v34 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_5bfc429cd3669a3ea849949f3c4bc3ff_Traceguids,
      &asc_1802E7410[v10],
      a2);
  }
  v11 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(a3, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      a5 = 0LL;
      v13 = pprot;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v13->GetObjectA)(
                             v13,
                             ppmk,
                             &a5);
      if ( RunningObjectTable >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v14 = 5 * (*Value + 1);
          if ( v14 > 0x1E1 )
            v15 = 0LL;
          else
            v15 = 479LL - v14;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_5bfc429cd3669a3ea849949f3c4bc3ff_Traceguids,
            &asc_1802E7410[v15]);
        }
        RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                               a5,
                               a4,
                               v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  if ( RunningObjectTable != -2147221021 )
    goto LABEL_47;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v16 = 5 * (*Value + 1);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_5bfc429cd3669a3ea849949f3c4bc3ff_Traceguids,
      &asc_1802E7410[v17]);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = (LPCWSTR)a2;
  pExecInfo.hwnd = (HWND)this;
  if ( SystemSettings::DataModel::IsPPIEditionInline(v18) )
  {
    RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                           (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                           v19);
    goto LABEL_34;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = LastError;
    if ( LastError > 0 )
      RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
LABEL_34:
    if ( RunningObjectTable < 0 )
      goto LABEL_47;
  }
  v21 = 12000;
  while ( 1 )
  {
    --v21;
    a5 = 0LL;
    v22 = pprot;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v22->GetObjectA)(
                           v22,
                           ppmk,
                           &a5);
    if ( RunningObjectTable >= 0 )
      break;
    if ( v21 == 100 * (v21 / 0x64)
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v23 = 5 * (*Value + 1);
      if ( v23 > 0x1E1 )
        v24 = 0LL;
      else
        v24 = 479LL - v23;
      LODWORD(v28) = RunningObjectTable;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_5bfc429cd3669a3ea849949f3c4bc3ff_Traceguids,
        &asc_1802E7410[v24],
        v28);
    }
    Sleep(0xAu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    if ( !v21 )
      goto LABEL_47;
  }
  RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, const struct _GUID *))&a5->Data1)(
                         a5,
                         a4,
                         v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
LABEL_47:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    LODWORD(v28) = RunningObjectTable;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_5bfc429cd3669a3ea849949f3c4bc3ff_Traceguids,
      &asc_1802E7410[v26],
      v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)RunningObjectTable;
}

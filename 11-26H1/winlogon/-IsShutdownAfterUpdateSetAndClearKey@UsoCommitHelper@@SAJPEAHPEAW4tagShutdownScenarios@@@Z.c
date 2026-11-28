/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x140007B90
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x140007998 (-PersistRebootEndTime@UsoCommitHelper@@CAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140007EB8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x140007EDC (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x140064C0C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(int *a1, enum tagShutdownScenarios *a2)
{
  int v4; // r15d
  unsigned __int32 ValueW; // eax
  int v6; // ebx
  int v7; // esi
  unsigned __int32 v8; // eax
  int v9; // ebx
  __int64 v11; // rdx
  HKEY v12; // rdi
  HKEY v13; // rdi
  DWORD LastError; // ebx
  DWORD v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-20h]
  unsigned int phkResulta; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int pvData; // [rsp+88h] [rbp+48h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = 0;
  hKey = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x20019u, &hKey);
  if ( ValueW - 2 <= 1 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_5;
  }
  if ( ValueW )
  {
    v16 = 266LL;
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hKey, 0LL, L"NoCommit", 0x18u, 0LL, &pvData, &pcbData);
    if ( ValueW == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_5;
    }
    if ( !ValueW )
    {
      v4 = pvData;
      v12 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v12);
        SetLastError(LastError);
      }
      goto LABEL_5;
    }
    v16 = 284LL;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v16,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)ValueW,
         phkResult);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v6 < 0 )
  {
    v11 = 124LL;
    goto LABEL_16;
  }
LABEL_5:
  v7 = 0;
  hKey = 0LL;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x20019u, &hKey);
  if ( v8 - 2 <= 1 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_8;
  }
  if ( v8 )
  {
    v17 = 266LL;
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    v8 = RegGetValueW(hKey, 0LL, L"UpdateAndShutdown", 0x18u, 0LL, &pvData, &pcbData);
    if ( v8 == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_8;
    }
    if ( !v8 )
    {
      v7 = pvData;
      v13 = hKey;
      if ( hKey )
      {
        v15 = GetLastError();
        RegCloseKey(v13);
        SetLastError(v15);
      }
      goto LABEL_8;
    }
    v17 = 284LL;
  }
  v6 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v17,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)v8,
         phkResulta);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v6 < 0 )
  {
    v11 = 127LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
LABEL_8:
  v6 = UsoCommitHelper::RemoveCommitStatusKey();
  if ( v6 < 0 )
  {
    v11 = 130LL;
    goto LABEL_16;
  }
  v9 = 0;
  if ( v7 == 1 )
  {
    *(_DWORD *)a2 = 1;
    v9 = 1;
  }
  if ( v4 == 1 )
    *(_DWORD *)a2 = 2;
  UsoCommitHelper::PersistRebootEndTime();
  *a1 = v9;
  return 0LL;
}

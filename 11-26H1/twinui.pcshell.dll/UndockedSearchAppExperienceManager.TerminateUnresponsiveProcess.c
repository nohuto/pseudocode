/*
 * XREFs of ?TerminateUnresponsiveProcess@UndockedSearchAppExperienceManager@@AEAA?AU?$pair@_N_N@std@@PEAUHWND__@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated@AEAKAEAHAEAH@SearchAppExperienceManagerTelemetry@@SAXAEAKAEAH1@Z
 *     ??$UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated@HHH@SearchAppExperienceManagerTelemetry@@SAX$$QEAH00@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 */

char *__fastcall UndockedSearchAppExperienceManager::TerminateUnresponsiveProcess(__int64 a1, char *a2, HWND a3)
{
  char v4; // di
  HANDLE v5; // rax
  BOOL v6; // esi
  int v8; // [rsp+20h] [rbp-10h] BYREF
  void *v9; // [rsp+28h] [rbp-8h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp+20h] BYREF
  int v11; // [rsp+54h] [rbp+24h]
  BOOL v12; // [rsp+68h] [rbp+38h] BYREF

  v11 = HIDWORD(a1);
  dwProcessId = 0;
  if ( GetWindowThreadProcessId(a3, &dwProcessId) && dwProcessId )
  {
    v4 = 1;
    v5 = OpenProcess(1u, 0, dwProcessId);
    v9 = v5;
    v8 = 0;
    v12 = 0;
    if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v8 = 1;
      v6 = TerminateProcess(v5, 1u);
      v12 = v6;
    }
    else
    {
      v6 = 0;
      v4 = 0;
    }
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated<unsigned long &,int &,int &>(
      &dwProcessId,
      &v8,
      (unsigned int *)&v12);
    *a2 = v4;
    a2[1] = v6;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v9);
  }
  else
  {
    v12 = 0;
    v8 = 0;
    LODWORD(v9) = 0;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated<int,int,int>(
      &v9,
      &v8,
      (unsigned int *)&v12);
    *(_WORD *)a2 = 0;
  }
  return a2;
}

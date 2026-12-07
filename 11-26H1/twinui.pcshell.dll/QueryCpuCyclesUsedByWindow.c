/*
 * XREFs of ?QueryCpuCyclesUsedByWindow@@YAJPEAUHWND__@@PEA_K@Z
 * Callers:
 *     ?SnapshotCpuCyclesUsedByCortana@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?SnapshotCpuCyclesUsedByStartMenu@XamlLauncherState@@AEAAJPEA_K@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall QueryCpuCyclesUsedByWindow(HWND a1, unsigned __int64 *a2)
{
  char *v3; // rax
  wil::details *v4; // rcx
  void *v5; // rbx
  char *v6; // rsi
  int LastErrorFailHr; // edi
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  if ( !a1 )
  {
    LastErrorFailHr = -2147024809;
    goto LABEL_13;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  v3 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v12 = v3;
  v5 = v3;
  if ( !v3 )
  {
    v6 = 0LL;
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
    if ( LastErrorFailHr >= 0 )
    {
      goto LABEL_4;
    }
LABEL_13:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
    return (unsigned int)LastErrorFailHr;
  }
  v6 = v3;
LABEL_4:
  if ( !QueryProcessCycleTime(v5, a2) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xD1B,
                        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
                        v8);
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v5);
    }
    return (unsigned int)LastErrorFailHr;
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v5);
  }
  return 0LL;
}

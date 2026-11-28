/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x18051B790
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18016F590 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x18051B190 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  const WCHAR *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v10[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_OpenLocationThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = a1[2] == 0;
  v5 = (const WCHAR *)*((_QWORD *)a1 + 2);
  pExecInfo.lpFile = v5;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  *(_QWORD *)&pExecInfo.cbSize = 112LL;
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = 0LL;
  *(_QWORD *)&pExecInfo.nShow = 1LL;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( v4 )
  {
    if ( (unsigned int)CheckSecurityZoneUrl(v5, 0x1806u, 0, *(HWND *)a1, 0LL) )
      goto LABEL_7;
  }
  else
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'((void **)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_Library_OpenLocationThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}

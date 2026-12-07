/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromWindow(CallerIdentity *this, PWSTR *a2, unsigned __int16 **a3)
{
  int PackageFullNameFromProcess; // edi
  unsigned __int16 **v5; // r8
  void *v6; // rbx
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v9; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  dwProcessId = 0;
  if ( GetWindowThreadProcessId((HWND)this, &dwProcessId)
    || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
  {
    v9 = OpenProcess(0x1000u, 0, dwProcessId);
    v6 = v9;
    if ( v9 || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
    {
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(v6, a2, v5);
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&v9);
  }
  return (unsigned int)PackageFullNameFromProcess;
}

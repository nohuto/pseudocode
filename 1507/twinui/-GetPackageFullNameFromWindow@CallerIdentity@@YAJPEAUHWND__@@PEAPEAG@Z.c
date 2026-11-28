/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180548CA8
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1800A5D8C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180548BE4 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromWindow(CallerIdentity *this, PWSTR *a2, unsigned __int16 **a3)
{
  int PackageFullNameFromProcess; // edi
  HANDLE v5; // rax
  unsigned __int16 **v6; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( GetWindowThreadProcessId((HWND)this, &dwProcessId)
    || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
  {
    v5 = OpenProcess(0x1000u, 0, dwProcessId);
    CAutoHandle<void *>::CAutoHandle<void *>(&hProcess, (__int64)v5);
    if ( hProcess || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(hProcess, a2, v6);
    CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
  }
  return (unsigned int)PackageFullNameFromProcess;
}

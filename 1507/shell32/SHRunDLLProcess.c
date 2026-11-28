/*
 * XREFs of SHRunDLLProcess @ 0x18020ECCC
 * Callers:
 *     CPL_LaunchRunDLLProcess @ 0x18021FE54 (CPL_LaunchRunDLLProcess.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHExecuteErrorMessageBox @ 0x1802430EC (SHExecuteErrorMessageBox.c)
 */

__int64 __fastcall SHRunDLLProcess(HWND a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v7; // edi
  ULONG fMask; // eax
  unsigned int Error; // ebx
  __int64 v10; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v13[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v7 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpFile = Buffer;
    pExecInfo.lpParameters = a2;
    pExecInfo.nShow = 1;
    if ( a5 )
    {
      pExecInfo.lpVerb = L"runas";
      fMask = pExecInfo.fMask;
    }
    else
    {
      fMask = 1024;
    }
    pExecInfo.fMask = fMask | 0x4000000;
    v7 = ShellExecuteExW(&pExecInfo);
    if ( !v7 && !a5 )
    {
      Error = ResultFromKnownLastError();
      LoadStringW(g_hinst, 0x1041u, v13, 64);
      LOBYTE(v10) = 1;
      SHExecuteErrorMessageBox(v10, pExecInfo.hwnd, Error, v13, pExecInfo.lpFile);
    }
  }
  return v7;
}

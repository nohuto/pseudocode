/*
 * XREFs of SHRunDLLProcessEx
 * Callers:
 *     CPL_LaunchRunDLLProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     SHExecuteErrorMessageBox
 */

__int64 __fastcall SHRunDLLProcessEx(HWND a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5, HINSTANCE a6)
{
  unsigned int v8; // edi
  const WCHAR *lpVerb; // rax
  signed int Error; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v13[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v8 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpFile = Buffer;
    lpVerb = L"runas";
    if ( !a5 )
    {
      lpVerb = pExecInfo.lpVerb;
    }
    pExecInfo.lpVerb = lpVerb;
    pExecInfo.lpParameters = a2;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = (a5 == 0 ? 0x400 : 0) | 0x4000000;
    if ( a6 )
    {
      pExecInfo.hInstApp = a6;
      pExecInfo.fMask = 201326592;
    }
    v8 = ShellExecuteExW(&pExecInfo);
    if ( !v8 && !a5 )
    {
      Error = ResultFromKnownLastError();
      LoadStringW(g_hinst, 0x1041u, v13, 64);
      SHExecuteErrorMessageBox(1, pExecInfo.hwnd, Error, v13, (unsigned __int16 *)pExecInfo.lpFile);
    }
  }
  return v8;
}

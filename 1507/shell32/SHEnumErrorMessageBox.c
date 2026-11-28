/*
 * XREFs of SHEnumErrorMessageBox @ 0x18020DD4C
 * Callers:
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x1803066E0 (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x18020A298 (-_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall SHEnumErrorMessageBox(HWND hWnd, unsigned __int16 a2, DWORD a3, __int64 a4)
{
  DWORD LastError; // ebx
  HINSTANCE v9; // rax
  HINSTANCE v10; // rax
  unsigned int v11; // ebx
  HMODULE v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 v16[784]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[512]; // [rsp+670h] [rbp+570h] BYREF

  if ( !hWnd || !a3 )
    return 2LL;
  if ( a3 == 14 )
    return 3LL;
  if ( a3 == 1223 )
    return 2LL;
  v15 = 780;
  v14 = 256;
  v16[0] = 0;
  LastError = GetLastError();
  SetLastError(a3);
  MultinetGetErrorTextW(v16, &v15, v17, &v14);
  SetLastError(LastError);
  v13 = 0LL;
  if ( !v16[0] )
  {
    v9 = Shell32Instance::get((Shell32Instance *)&v13);
    _LoadErrMsg(v9, 0x1083u, v16, 780LL, a3);
  }
  v10 = Shell32Instance::get((Shell32Instance *)&v13);
  v11 = ShellMessageBoxW(v10, hWnd, (LPCWSTR)a2, (LPCWSTR)0x80C0, 0x10u, v16, a4);
  Shell32Instance::~Shell32Instance(&v13);
  return v11;
}

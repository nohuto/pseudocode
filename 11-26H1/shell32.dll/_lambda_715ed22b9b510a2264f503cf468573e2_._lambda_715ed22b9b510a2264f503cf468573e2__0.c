/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0(
        SHELLEXECUTEINFOW *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  const WCHAR *v8; // rax
  void *v9; // rax

  a1->hwnd = (HWND)a2[1];
  a1->lpVerb = (LPCWSTR)a2[2];
  v7 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)&a1->cbSize = v7;
  LOBYTE(a1->lpFile) = 0;
  *((_BYTE *)a2 + 24) = 1;
  a1->lpDirectory = (LPCWSTR)a3[1];
  *(_QWORD *)&a1->nShow = a3[2];
  v8 = (const WCHAR *)*a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a1->lpParameters = v8;
  LOBYTE(a1->hInstApp) = 0;
  *((_BYTE *)a3 + 24) = 1;
  a1->lpClass = (LPCWSTR)a4[1];
  a1->hkeyClass = (HKEY)a4[2];
  v9 = (void *)*a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  a1->lpIDList = v9;
  LOBYTE(a1->dwHotKey) = 0;
  *((_BYTE *)a4 + 24) = 1;
  LODWORD(a1->hIcon) = *a5;
  BYTE4(a1->hMonitor) = a6;
  a1->hProcess = 0LL;
  if ( &a1->hProcess != a7 )
  {
    a1->hProcess = (HANDLE)*a7;
    *a7 = 0LL;
  }
  return (__int64)a1;
}

/*
 * XREFs of _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator()
 * Callers:
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

__int64 __fastcall lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator()(__int64 a1, HWND a2, HWND *a3)
{
  unsigned int v5; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 1;
  memset_0(ClassName, 0, 0x208uLL);
  GetClassNameW(a2, ClassName, 260);
  if ( !wcscmp_0(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a3 = a2;
    return 0;
  }
  return v5;
}

/*
 * XREFs of ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1805158D0
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180515B14 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall PiiSafeShellitemParsingNameProperties::GetKeywords(__int64 a1, LPCWSTR *a2)
{
  const wchar_t **v2; // rbx
  unsigned __int64 v4; // rdi
  const wchar_t *v6; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v7; // [rsp+60h] [rbp-A8h]
  const wchar_t *v8; // [rsp+68h] [rbp-A0h]
  __int64 v9; // [rsp+70h] [rbp-98h]
  const wchar_t *v10; // [rsp+78h] [rbp-90h]
  int v11; // [rsp+80h] [rbp-88h]
  const wchar_t *v12; // [rsp+88h] [rbp-80h]
  int v13; // [rsp+90h] [rbp-78h]
  const wchar_t *v14; // [rsp+98h] [rbp-70h]
  int v15; // [rsp+A0h] [rbp-68h]
  const wchar_t *v16; // [rsp+A8h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-58h]
  const wchar_t *v18; // [rsp+B8h] [rbp-50h]
  int v19; // [rsp+C0h] [rbp-48h]
  const wchar_t *v20; // [rsp+C8h] [rbp-40h]
  int v21; // [rsp+D0h] [rbp-38h]
  const wchar_t *v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  const WCHAR *v24; // [rsp+E8h] [rbp-20h]
  int v25; // [rsp+F0h] [rbp-18h]
  const wchar_t *v26; // [rsp+F8h] [rbp-10h]
  int v27; // [rsp+100h] [rbp-8h]
  const wchar_t *v28; // [rsp+108h] [rbp+0h]
  int v29; // [rsp+110h] [rbp+8h]
  __int64 v30; // [rsp+118h] [rbp+10h] BYREF

  LODWORD(v7) = 1;
  v6 = L"desktop";
  v2 = &v6;
  LODWORD(v9) = 2;
  v8 = L"document";
  v11 = 4;
  v10 = L"download";
  v4 = 0LL;
  v13 = 8;
  v12 = L"music";
  v14 = L"picture";
  v16 = L"video";
  v18 = L"camera roll";
  v20 = L"screenshot";
  v22 = L"movie";
  v24 = L"game";
  v26 = L"wallpaper";
  v28 = L"backup";
  v15 = 16;
  v17 = 32;
  v19 = 64;
  v21 = 128;
  v23 = 256;
  v25 = 512;
  v27 = 1024;
  v29 = 2048;
  do
  {
    if ( FindNLSStringEx(L"!x-sys-default-locale", 0x400010u, *a2, -1, (LPCWSTR)*v2, -1, 0LL, 0LL, 0LL, 0LL) != -1 )
      v4 |= *((unsigned int *)v2 + 2);
    v2 += 2;
  }
  while ( v2 != (const wchar_t **)&v30 );
  return v4;
}

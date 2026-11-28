/*
 * XREFs of ?GetKeywords@PiiSafeShellitemParsingNameProperties@@CA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802433F4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PiiSafeShellitemParsingNameProperties::GetKeywords(LPCWSTR *a1)
{
  const WCHAR **v1; // rbx
  unsigned __int64 v3; // rdi
  const WCHAR *v5; // [rsp+50h] [rbp-B0h] BYREF
  int v6; // [rsp+58h] [rbp-A8h]
  const wchar_t *v7; // [rsp+60h] [rbp-A0h]
  int v8; // [rsp+68h] [rbp-98h]
  const wchar_t *v9; // [rsp+70h] [rbp-90h]
  int v10; // [rsp+78h] [rbp-88h]
  const wchar_t *v11; // [rsp+80h] [rbp-80h]
  int v12; // [rsp+88h] [rbp-78h]
  const wchar_t *v13; // [rsp+90h] [rbp-70h]
  int v14; // [rsp+98h] [rbp-68h]
  const wchar_t *v15; // [rsp+A0h] [rbp-60h]
  int v16; // [rsp+A8h] [rbp-58h]
  const wchar_t *v17; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+B8h] [rbp-48h]
  const wchar_t *v19; // [rsp+C0h] [rbp-40h]
  int v20; // [rsp+C8h] [rbp-38h]
  const wchar_t *v21; // [rsp+D0h] [rbp-30h]
  int v22; // [rsp+D8h] [rbp-28h]
  const wchar_t *v23; // [rsp+E0h] [rbp-20h]
  int v24; // [rsp+E8h] [rbp-18h]
  const wchar_t *v25; // [rsp+F0h] [rbp-10h]
  int v26; // [rsp+F8h] [rbp-8h]
  const wchar_t *v27; // [rsp+100h] [rbp+0h]
  int v28; // [rsp+108h] [rbp+8h]
  char v29; // [rsp+110h] [rbp+10h] BYREF

  v6 = 1;
  v5 = L"desktop";
  v1 = &v5;
  v8 = 2;
  v7 = L"document";
  v10 = 4;
  v9 = L"download";
  v3 = 0LL;
  v12 = 8;
  v11 = L"music";
  v13 = L"picture";
  v15 = L"video";
  v17 = L"camera roll";
  v19 = L"screenshot";
  v21 = L"movie";
  v23 = L"game";
  v25 = L"wallpaper";
  v27 = L"backup";
  v14 = 16;
  v16 = 32;
  v18 = 64;
  v20 = 128;
  v22 = 256;
  v24 = 512;
  v26 = 1024;
  v28 = 2048;
  do
  {
    if ( FindNLSStringEx(L"!x-sys-default-locale", 0x400010u, *a1, -1, *v1, -1, 0LL, 0LL, 0LL, 0LL) != -1 )
      v3 |= *((unsigned int *)v1 + 2);
    v1 += 2;
  }
  while ( v1 != (const WCHAR **)&v29 );
  return v3;
}

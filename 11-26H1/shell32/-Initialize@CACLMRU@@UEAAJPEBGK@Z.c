/*
 * XREFs of ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x18016F930
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F854 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CreateMRUListW @ 0x18016FA88 (CreateMRUListW.c)
 *     EnumMRUListW @ 0x18016FB38 (EnumMRUListW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMRU::Initialize(CACLMRU *this, const unsigned __int16 *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 MRUListW; // rax
  LSTATUS Key; // eax
  unsigned int v10; // ecx
  _DWORD v11[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 v13; // [rsp+60h] [rbp-38h]
  const unsigned __int16 *v14; // [rsp+68h] [rbp-30h]
  __int64 v15; // [rsp+70h] [rbp-28h]

  v6 = 0;
  if ( StrCmpICW(a2, L"Software\\Microsoft\\Internet Explorer\\TypedURLs")
    && StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths") )
  {
    v11[0] = 40;
    v11[1] = a3;
    v12 = 2LL;
    v13 = -2147483647LL;
    v14 = a2;
    v15 = 0LL;
    *((_DWORD *)this + 8) = StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") == 0;
    MRUListW = CreateMRUListW(v11);
    *((_QWORD *)this + 6) = MRUListW;
    if ( MRUListW )
      *((_DWORD *)this + 10) = EnumMRUListW(MRUListW, 0xFFFFFFFFLL, 0LL, 0LL);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    *((_DWORD *)this + 8) = 1;
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)this + 3, 0LL);
    v10 = 0;
    if ( Key )
      return (unsigned int)-2147467259;
    return v10;
  }
  return v6;
}

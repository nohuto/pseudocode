/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18008A3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1801D32DC (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v2; // eax
  unsigned int v3; // edx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (char *)this + 760);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x1000008u, 0);
  if ( !__CFSHR__(*((_DWORD *)&v9 + 7), 5) || ((_BYTE)this[95] & 2) != 0 )
    v2 = 0;
  else
    v2 = 8;
  *((_DWORD *)this + 204) &= ~8u;
  *((_DWORD *)this + 204) |= v2;
  if ( ((_BYTE)this[120] & 0x20) != 0 )
  {
    v3 = (_DWORD)this[102] & 0xFFFFFFFB;
  }
  else
  {
    v7 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v7);
    v3 = (_DWORD)this[102] & 0xFFFFFFFB | (4 * (v7 & 1));
  }
  *((_DWORD *)this + 204) = v3;
  if ( !this[110] )
    return 0LL;
  v5 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v3 & 8) != 0);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x142A,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

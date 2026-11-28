/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800604D8
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801D25A4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x18034AB1C (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003EC1C (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     GetSearchDepth @ 0x1800606B0 (GetSearchDepth.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  unsigned int v6; // esi
  BOOL BoolValueFromHKCUHKLM; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  HRESULT v10; // eax
  int v11; // ecx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+28h] [rbp-30h] BYREF

  memset(&v13, 0, sizeof(v13));
  SHGetSetSettings(&v13, 0x1800400u, 0);
  if ( a2 || __CFSHR__(*(_DWORD *)&v13, 8) != ((*((_DWORD *)this + 222) & 0x800) != 0) )
  {
    *((_DWORD *)this + 222) ^= (*((_DWORD *)this + 222) ^ (*(_DWORD *)&v13 >> 7 << 11)) & 0x800;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v6 = 136314880;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"FullRowSelect",
                            1);
  v8 = BoolValueFromHKCUHKLM ? 0x200000 : 0;
  if ( __CFSHR__(*((_DWORD *)&v13 + 7), 4) )
    v8 = BoolValueFromHKCUHKLM ? 136314880 : 0x8000000;
  if ( (*((_DWORD *)this + 362) & 0x1000000) == 0 )
  {
    v6 = 153092096;
    ppvOut = 0LL;
    v10 = IUnknown_QueryService(
            *((IUnknown **)this + 18),
            (const GUID *const)&SID_STopLevelBrowser,
            &GUID_000214e2_0000_0000_c000_000000000046,
            &ppvOut);
    v11 = v8 | 0x1000000;
    if ( v10 < 0 )
      v11 = v8;
    v8 = v11;
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 173) + 72LL))(*((_QWORD *)this + 173), v6, v8);
  GetSearchDepth(*((_QWORD *)this + 18), (char *)this + 1232);
  v9 = *((_QWORD *)this + 162);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 344LL))(v9);
}

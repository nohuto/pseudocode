/*
 * XREFs of ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047CE4
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180047A44 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047EBC (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoComplete::_InitTabletTip(LPVOID *this, HWND a2)
{
  _QWORD *v4; // rbx
  int v5; // edi
  void *ppv; // [rsp+40h] [rbp-39h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-31h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-29h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-19h] BYREF

  pcbData = 80;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
          0LL,
          2u,
          0LL,
          sz,
          &pcbData) )
  {
    pclsid = 0LL;
    if ( CLSIDFromString(sz, &pclsid) >= 0 )
    {
      v4 = this + 179;
      if ( CoCreateInstance(&pclsid, 0LL, 1u, &GUID_5e078e03_8265_4bbe_9487_d242edbef910, this + 179) < 0 )
        goto LABEL_12;
      ppv = 0LL;
      if ( QISearch(this, &stru_1805DCDE0, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &ppv) >= 0
        || (v5 = CDelegateAccessibleImpl::_DefQueryInterface(
                   (CDelegateAccessibleImpl *)(this + 5),
                   &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007,
                   &ppv),
            v5 >= 0) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v4 + 24LL))(*v4, a2, ppv);
      }
      if ( ppv )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 < 0 || !*v4 )
LABEL_12:
        ATL::CComPtr<ITipAutoCompleteClient>::Release(v4);
    }
  }
}

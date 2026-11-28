/*
 * XREFs of ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032B72C
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032BEF8 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x18032CEAC (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_InitAutoComplete(LPVOID *this, HWND a2)
{
  _QWORD *v2; // r14
  HRESULT Instance; // edi
  BOOL BoolValueFromHKCUHKLM; // esi
  unsigned int v7; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v2 = this + 5;
  Instance = CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_000214ea_0000_0000_c000_000000000046, this + 5);
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    Instance = CoCreateInstance(&CLSID_AutoComplete, 0LL, 1u, &GUID_eac04bc0_3791_11d2_bb95_0060977b464c, &ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, HWND, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   a2,
                   *v2,
                   0LL,
                   0LL);
      BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
                                L"Append Completion",
                                0);
      v7 = BoolValueFromHKCUHKLM ? 2 : 0;
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\windows\\CurrentVersion\\Explorer\\AutoComplete",
             L"AutoSuggest",
             1) )
      {
        v7 = BoolValueFromHKCUHKLM ? 3 : 1;
      }
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, v7);
      v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
      v11 = 0LL;
      if ( (**v8)(v8, &GUID_470141a0_5186_11d2_bbb6_0060977b464c, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, 16LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Instance;
}

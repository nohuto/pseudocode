/*
 * XREFs of ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C7E7C
 * Callers:
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x1802C3EC0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1802CBFE4 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_CreateDefaultPropBag(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  int pvData; // [rsp+38h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-34h] BYREF
  WCHAR value[20]; // [rsp+40h] [rbp-30h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v5 >= 0 )
  {
    CCDBurn::_GetVolumeLabel((const unsigned __int16 *)this + 66, -1, value, v6);
    PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"Disc Label", value);
    pvData = 0;
    pcbData = 4;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"Auto Close Wizard",
            0LL,
            &pvData,
            &pcbData)
      && pvData )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"Auto Close Wizard", 1);
    }
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z @ 0x1804142A4
 * Callers:
 *     ?GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z @ 0x180414160 (-GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PUIGetDisplayName(const struct _tagpropertykey *a1, unsigned __int16 *a2, unsigned int a3)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  ppv = 0LL;
  v5 = PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v5 >= 0 )
    {
      v5 = StringCchCopyW(a2, a3, (unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}

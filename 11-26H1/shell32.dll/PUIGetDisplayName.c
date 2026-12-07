/*
 * XREFs of ?PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z
 * Callers:
 *     ?GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

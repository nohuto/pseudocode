/*
 * XREFs of ?GetFlags@CPropertyUI@@UEAAJAEBU_GUID@@KPEAK@Z @ 0x1804141D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyUI::GetFlags(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  GUID v4; // xmm0
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+28h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-20h] BYREF

  *a4 = 0;
  v4 = *a2;
  propkey.pid = a3;
  propkey.fmtid = v4;
  ppv = 0LL;
  v6 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v6 >= 0 )
  {
    v9 = 0;
    v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 72LL))(ppv, &v9);
    if ( v6 >= 0 && (v9 & 2) != 0 )
      *a4 |= 1u;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}

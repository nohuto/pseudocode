/*
 * XREFs of ?GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPropertyUI::GetDisplayName(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  struct _tagpropertykey v7; // [rsp+20h] [rbp-28h] BYREF

  v7.fmtid = 0uLL;
  v7.fmtid = *a2;
  v7.pid = a3;
  return PUIGetDisplayName(&v7, a5, a6);
}

/*
 * XREFs of ?FormatForDisplay@CPropertyUI@@UEAAJAEBU_GUID@@KPEBUtagPROPVARIANT@@KPEAGK@Z @ 0x18038F360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CPropertyUI::FormatForDisplay(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        const struct tagPROPVARIANT *a4,
        char a5,
        unsigned __int16 *pwszText,
        DWORD cchText)
{
  GUID v7; // xmm0
  PROPDESC_FORMAT_FLAGS v8; // r8d
  PROPERTYKEY propkey; // [rsp+30h] [rbp-28h] BYREF

  v7 = *a2;
  propkey.pid = a3;
  v8 = PDFF_DEFAULT;
  propkey.fmtid = v7;
  if ( (a5 & 2) != 0 )
    v8 = PDFF_SHORTDATE|PDFF_SHORTTIME;
  if ( (a5 & 4) != 0 )
    v8 |= 0x40u;
  if ( (a5 & 8) != 0 )
    v8 |= 0x400u;
  return PSFormatForDisplay(&propkey, a4, v8, pwszText, cchText);
}

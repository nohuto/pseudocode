/*
 * XREFs of ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 *     ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 *     NtGdiEndPage
 *     NtGdiStartPage
 * Callees:
 *     ?vSaveAttributesAlways@DCOBJ@@AEAAXXZ
 */

void __fastcall RESTORESAVEDCATTRS::vDone(DCOBJ **this)
{
  DCOBJ *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DCOBJ::vSaveAttributesAlways(v2);
  }
  *this = 0LL;
}

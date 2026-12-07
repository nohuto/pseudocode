/*
 * XREFs of ??1RESTORESAVEDCATTRS@@QEAA@XZ
 * Callers:
 *     ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 *     ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 *     NtGdiEndPage
 *     NtGdiStartPage
 * Callees:
 *     ?vSaveAttributesAlways@DCOBJ@@AEAAXXZ
 */

void __fastcall RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(DCOBJ **this)
{
  DCOBJ *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    DCOBJ::vSaveAttributesAlways(v1);
  }
}

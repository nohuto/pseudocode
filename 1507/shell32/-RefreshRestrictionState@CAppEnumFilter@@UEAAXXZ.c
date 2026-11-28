/*
 * XREFs of ?RefreshRestrictionState@CAppEnumFilter@@UEAAXXZ @ 0x1800B2750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppEnumFilter::RefreshRestrictionState(CAppEnumFilter *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
}

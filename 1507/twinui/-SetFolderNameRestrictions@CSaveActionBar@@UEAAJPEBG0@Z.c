/*
 * XREFs of ?SetFolderNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z @ 0x180433A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::SetFolderNameRestrictions(
        CSaveActionBar *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 8);
  if ( !v3 )
    return 2147500037LL;
  if ( a2 )
    a3 = a2;
  return UIInputLimitedEditBoxHost::LimitEditBoxInput(v3, a3, a2 == 0LL);
}

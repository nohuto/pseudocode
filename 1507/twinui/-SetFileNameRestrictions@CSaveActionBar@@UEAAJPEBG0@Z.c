/*
 * XREFs of ?SetFileNameRestrictions@CSaveActionBar@@UEAAJPEBG0@Z @ 0x180433790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::SetFileNameRestrictions(
        CSaveActionBar *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdx
  unsigned int v6; // eax

  v3 = *((_QWORD *)this + 5);
  v4 = 0LL;
  if ( !v3 )
    return 2147500037LL;
  v6 = 2;
  if ( a3 )
  {
    v6 = 1;
    v4 = a3;
  }
  return UIInputLimitedEditBoxHost::LimitEditBoxInput(v3, v4, v6);
}

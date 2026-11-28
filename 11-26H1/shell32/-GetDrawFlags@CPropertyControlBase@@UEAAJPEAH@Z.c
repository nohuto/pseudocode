/*
 * XREFs of ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x180161070
 * Callers:
 *     ?GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z @ 0x180161020 (-GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z.c)
 *     ?GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z @ 0x180434F60 (-GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetDrawFlags(CPropertyControlBase *this, int *a2)
{
  int v2; // eax
  int v3; // ecx

  v2 = *((_DWORD *)this + 34);
  v3 = (v2 & 4) != 0;
  if ( (v2 & 2) != 0 )
    v3 = ((v2 & 4) != 0) + 2;
  *a2 = v3;
  return 0LL;
}

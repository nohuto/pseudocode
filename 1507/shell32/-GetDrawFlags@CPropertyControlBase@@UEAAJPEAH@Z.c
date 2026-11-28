/*
 * XREFs of ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18000A280
 * Callers:
 *     ?GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z @ 0x1802FC330 (-GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z.c)
 *     ?GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z @ 0x180345850 (-GetDrawFlags@CPathPropertyControl@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetDrawFlags(CPropertyControlBase *this, int *a2)
{
  int v2; // r9d

  v2 = (*((_DWORD *)this + 34) & 4) != 0;
  if ( (*((_DWORD *)this + 34) & 2) != 0 )
    v2 |= 2u;
  *a2 = v2;
  return 0LL;
}

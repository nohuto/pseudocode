/*
 * XREFs of ?SetCheapOnly@CTileItem@@UEAAX_N@Z @ 0x1803326B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetCheapOnly(CTileItem *this, char a2)
{
  if ( a2 )
    *((_DWORD *)this + 28) |= 0x10000u;
  else
    *((_DWORD *)this + 28) &= ~0x10000u;
}

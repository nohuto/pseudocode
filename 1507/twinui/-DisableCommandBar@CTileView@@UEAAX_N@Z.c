/*
 * XREFs of ?DisableCommandBar@CTileView@@UEAAX_N@Z @ 0x1802CDB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::DisableCommandBar(CTileView *this, char a2)
{
  *((_BYTE *)this + 1334) = a2 == 0;
}

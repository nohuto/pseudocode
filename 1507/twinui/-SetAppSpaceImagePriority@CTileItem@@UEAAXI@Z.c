/*
 * XREFs of ?SetAppSpaceImagePriority@CTileItem@@UEAAXI@Z @ 0x180154DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetAppSpaceImagePriority(CTileItem *this, int a2)
{
  *((_DWORD *)this + 72) = a2;
}

/*
 * XREFs of ?SetDirtyChildren@CContainerVisual@@UEAAXXZ
 * Callers:
 *     ?SetDirtyChildren@CThumbnailVisual@@UEAAXXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@0A@$00@@YA?AVDirtyFlags@@XZ
 */

void __fastcall CContainerVisual::SetDirtyChildren(CContainerVisual *this)
{
  _DWORD *v1; // rax
  __int64 v2; // rdx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__0A__00__YA_AVDirtyFlags__XZ(&v3);
  *(_DWORD *)(v2 + 32) |= *v1;
}

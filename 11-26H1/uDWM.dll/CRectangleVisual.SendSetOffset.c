/*
 * XREFs of ?SendSetOffset@CRectangleVisual@@MEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SendSetOffsetImpl@CRectangleVisual@@AEAAJAEBUtagPOINT@@@Z
 */

__int64 __fastcall CRectangleVisual::SendSetOffset(CRectangleVisual *this, const struct tagPOINT *a2)
{
  _DWORD *v2; // rax
  const struct tagPOINT *v3; // rdx
  __int64 v4; // r9
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
  if ( (*(_DWORD *)(v4 + 32) & *v2) == 0 )
  {
    CRectangleVisual::SendSetOffsetImpl((CVisualProxy **)v4, v3);
  }
  return 0LL;
}

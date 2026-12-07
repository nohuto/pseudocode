/*
 * XREFs of ?Update@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@K@Z
 * Callers:
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?PlaceVisuals@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 */

__int64 __fastcall CPenBarrelKeyVisual::Update(CPenBarrelKeyVisual *this, const struct tagPOINT *a2, int a3)
{
  *(struct tagPOINT *)((char *)this + 228) = *a2;
  *((_DWORD *)this + 59) = a3;
  CPenBarrelKeyVisual::PlaceVisuals(this);
  CPenBarrelKeyVisual::UpdateBarrelAlpha((CVisual **)this);
  return 0LL;
}

/*
 * XREFs of ?SetBounds@CPrimitive@@QEAAXAEBUD2D_POINTANDSIZE_L@@@Z
 * Callers:
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?SetOffset@CPrimitive@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CPrimitive@@QEAAXAEBUtagSIZE@@@Z
 */

void __fastcall CPrimitive::SetBounds(struct tagPOINT *this, const struct D2D_POINTANDSIZE_L *a2)
{
  struct tagPOINT v3; // [rsp+38h] [rbp+10h] BYREF
  struct tagSIZE v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(struct tagPOINT *)a2;
  v4 = (struct tagSIZE)*((_QWORD *)a2 + 1);
  CPrimitive::SetOffset(this, &v3);
  CPrimitive::SetSize((struct tagSIZE *)this, &v4);
}

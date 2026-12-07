/*
 * XREFs of ?vMarkTransformDirty@DC@@QEAAXXZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 *     ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 *     GreIntersectClipRect
 *     GrepDeleteDC
 * Callees:
 *     <none>
 */

void __fastcall DC::vMarkTransformDirty(DC *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 130) &= ~4u;
  v1 = *((_QWORD *)this + 122);
  if ( (*((_DWORD *)this + 130) & 1) != 0 )
  {
    *(_DWORD *)(v1 + 340) |= 0x16090u;
  }
  else
  {
    *(_DWORD *)(v1 + 340) |= 0x6090u;
  }
}

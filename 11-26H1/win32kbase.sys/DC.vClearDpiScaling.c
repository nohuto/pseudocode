/*
 * XREFs of ?vClearDpiScaling@DC@@QEAAXXZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 * Callees:
 *     ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 */

void __fastcall DC::vClearDpiScaling(DC *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 130);
  if ( (v1 & 1) != 0 )
  {
    *((_DWORD *)this + 9) |= 0x10u;
    *(_QWORD *)((char *)this + 524) = 0LL;
    *(_QWORD *)((char *)this + 532) = 0LL;
    *((_DWORD *)this + 130) = v1 & 0xFFFFFFF8 | 4;
    DC::SetCachedDpiScaleValue(this, 1);
  }
}

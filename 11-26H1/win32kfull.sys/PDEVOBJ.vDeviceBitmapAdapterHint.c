/*
 * XREFs of ?vDeviceBitmapAdapterHint@PDEVOBJ@@QEAAXPEAU_LUID@@@Z
 * Callers:
 *     ?MulSurfaceComplete@@YAHPEAUDHPDEV__@@PEAX@Z
 *     GreWindowResizeComplete
 * Callees:
 *     <none>
 */

void __fastcall PDEVOBJ::vDeviceBitmapAdapterHint(PDEVOBJ *this, struct _LUID *a2)
{
  struct _LUID *v2; // rcx

  v2 = *(struct _LUID **)(*(_QWORD *)this + 1784LL);
  if ( v2 )
  {
    v2[13] = *a2;
  }
}

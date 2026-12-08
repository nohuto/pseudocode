/*
 * XREFs of ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 * Callers:
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     GreDrawStream
 * Callees:
 *     <none>
 */

void __fastcall ERECTL::operator+=(struct _RECTL *a1, __int64 a2)
{
  LONG right; // r9d
  LONG bottom; // r10d
  LONG top; // r11d
  LONG v5; // eax
  LONG v6; // eax
  LONG v7; // eax

  right = a1->right;
  if ( a1->left == right || (bottom = a1->bottom, top = a1->top, top == bottom) )
  {
    *a1 = *(struct _RECTL *)a2;
  }
  else
  {
    if ( *(_DWORD *)a2 < a1->left )
    {
      a1->left = *(_DWORD *)a2;
    }
    v5 = *(_DWORD *)(a2 + 4);
    if ( v5 < top )
    {
      a1->top = v5;
    }
    v6 = *(_DWORD *)(a2 + 8);
    if ( v6 > right )
    {
      a1->right = v6;
    }
    v7 = *(_DWORD *)(a2 + 12);
    if ( v7 > bottom )
    {
      a1->bottom = v7;
    }
  }
}

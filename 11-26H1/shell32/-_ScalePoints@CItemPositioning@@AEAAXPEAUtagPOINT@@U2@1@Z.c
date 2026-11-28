/*
 * XREFs of ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z @ 0x180487878
 * Callers:
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180486E08 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1804877DC (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemPositioning::_ScalePoints(
        CItemPositioning *this,
        struct tagPOINT *a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  __int64 v4; // rbp
  LONG x; // ebx
  LONG i; // edi
  LONG v9; // eax
  LONG v10; // ecx
  LONG v11; // [rsp+64h] [rbp+1Ch]
  LONG y; // [rsp+6Ch] [rbp+24h]

  y = a4.y;
  v11 = a3.y;
  v4 = 0LL;
  x = a4.x;
  for ( i = a3.x; (unsigned int)v4 < *((_DWORD *)this + 6); v4 = (unsigned int)(v4 + 1) )
  {
    v9 = MulDiv(a2[v4].x, x, i);
    v10 = a2[v4].y;
    a2[v4].x = v9;
    a2[v4].y = MulDiv(v10, y, v11);
  }
}

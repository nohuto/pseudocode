/*
 * XREFs of ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z @ 0x180428158
 * Callers:
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180425B90 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1804280B8 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemPositioning::_ScalePoints(
        CItemPositioning *this,
        struct tagPOINT *a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  __int64 v4; // rdi
  LONG v7; // eax
  LONG y; // ecx
  struct tagPOINT nDenominator; // [rsp+50h] [rbp+18h]
  struct tagPOINT nNumerator; // [rsp+58h] [rbp+20h]

  nNumerator = a4;
  nDenominator = a3;
  v4 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    while ( 1 )
    {
      v7 = MulDiv(a2[v4].x, a4.x, a3.x);
      y = a2[v4].y;
      a2[v4].x = v7;
      a2[v4].y = MulDiv(y, nNumerator.y, nDenominator.y);
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= *((_DWORD *)this + 6) )
        break;
      a4.x = nNumerator.x;
      a3.x = nDenominator.x;
    }
  }
}

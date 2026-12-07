/*
 * XREFs of GreSuspendDirectDraw
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     EngBugCheckEx
 */

void __fastcall GreSuspendDirectDraw(ULONG_PTR P4, char a2, char a3)
{
  ULONG_PTR v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = P4;
  if ( !P4 )
  {
    EngBugCheckEx(0x164u, 0x2FuLL, 0LL, 0LL, 0LL);
  }
  GrepSuspendDirectDraw((__int64)&v3, a2, a3);
}

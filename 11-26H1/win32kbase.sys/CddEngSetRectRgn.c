/*
 * XREFs of CddEngSetRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepSetRectRgn@$0A@VRGNCOREOBJ@@@@YAHAEAVRGNCOREOBJ@@HHHH@Z
 */

__int64 __fastcall CddEngSetRectRgn(__int64 a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  return GrepSetRectRgn<0,RGNCOREOBJ>((RGNCOREOBJ *)&v6, a2, a3, a4, a5);
}

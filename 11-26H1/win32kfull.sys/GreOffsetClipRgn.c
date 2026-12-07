/*
 * XREFs of GreOffsetClipRgn
 * Callers:
 *     xxxInternalPaintDesktop
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall GreOffsetClipRgn(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v8[14]; // [rsp+30h] [rbp-78h] BYREF
  int v9; // [rsp+C8h] [rbp+20h] BYREF
  int v10; // [rsp+CCh] [rbp+24h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  v5 = 0;
  if ( v8[0] )
  {
    v9 = a2;
    v10 = a3;
    v7 = *(_QWORD *)(v8[0] + 160LL);
    if ( v7 )
    {
      v5 = RGNOBJ::bOffset((__int64)&v7, (__int64)&v9);
    }
    else
    {
      v5 = 1;
    }
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v8);
  return v5;
}

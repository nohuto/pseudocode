/*
 * XREFs of RtlUdiv128
 * Callers:
 *     HalpInitializeTimers
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlUdiv128(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  unsigned __int64 v10; // rax

  v5 = 64;
  do
  {
    v6 = 2 * a2;
    v7 = a2 >> 63;
    v8 = 2 * a2;
    v9 = (2 * a1) | v7;
    v10 = (a1 >> 63) | v9;
    a1 = v9 - a3;
    if ( v10 < a3 )
    {
      a1 = v9;
    }
    a2 = v8 | 1;
    if ( v10 < a3 )
    {
      a2 = v6;
    }
    --v5;
  }
  while ( v5 );
  if ( a4 )
  {
    *a4 = a1;
  }
  return a2;
}

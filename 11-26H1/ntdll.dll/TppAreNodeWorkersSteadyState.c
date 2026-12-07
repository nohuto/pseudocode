/*
 * XREFs of TppAreNodeWorkersSteadyState
 * Callers:
 *     TppWorkerFindTask
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TppAreNodeWorkersSteadyState(__int64 a1)
{
  int v1; // edx
  int v2; // r8d
  __int64 v3; // r11
  __int64 v4; // r10
  int v5; // ecx
  int v6; // eax
  _BOOL8 result; // rax

  v1 = 0;
  v2 = 0x7FFFFFFF;
  if ( TppNumberNodes )
  {
    v3 = *(_QWORD *)(a1 + 40);
    v4 = 0LL;
    do
    {
      v5 = *(_DWORD *)(v3 + 4 * v4);
      v6 = v5;
      if ( v1 >= v5 )
      {
        v6 = v1;
      }
      v1 = v6;
      if ( v2 <= v5 )
      {
        v5 = v2;
      }
      v4 = (unsigned int)(v4 + 1);
      v2 = v5;
    }
    while ( (unsigned int)v4 < TppNumberNodes );
  }
  result = 0LL;
  if ( v2 > 0 )
  {
    return v1 - v2 < 4;
  }
  return result;
}

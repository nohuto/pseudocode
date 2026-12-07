/*
 * XREFs of EtwpRemoveBufferFromGlobalList
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EtwpRemoveBufferFromGlobalList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  bool i; // zf
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v2 = (_QWORD *)(a1 + 80);
  v3 = *(_QWORD **)(a1 + 80);
  for ( i = v3 == v2; ; i = v6 == v2 )
  {
    if ( i )
    {
      v3 = 0LL;
    }
    if ( !v3 )
    {
      return 0LL;
    }
    v6 = (_QWORD *)*v3;
    if ( v3[2] == a2 )
    {
      break;
    }
    v3 = (_QWORD *)*v3;
  }
  if ( (_QWORD *)v6[1] != v3 || (v7 = (_QWORD *)v3[1], (_QWORD *)*v7 != v3) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  return v3;
}

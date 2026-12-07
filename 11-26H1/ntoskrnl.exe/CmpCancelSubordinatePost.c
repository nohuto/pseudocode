/*
 * XREFs of CmpCancelSubordinatePost
 * Callers:
 *     CmNotifyRunDown
 * Callees:
 *     CmpAddToDelayedDeref
 */

void __fastcall CmpCancelSubordinatePost(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // r8

  v2 = (_QWORD *)(a1 + 32);
  v3 = (_QWORD *)*v2;
  if ( (_QWORD *)*v2 != v2 )
  {
    v4 = (__int64)(v3 - 4);
    v5 = *(v3 - 4);
    if ( *(_QWORD **)(v5 + 8) != v3 - 4 || (v6 = (_QWORD *)*(v3 - 3), *v6 != v4) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    if ( a2 )
    {
      CmpAddToDelayedDeref(v4, a2);
    }
  }
}

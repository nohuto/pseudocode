/*
 * XREFs of CmpFreeSubordinatePost
 * Callers:
 *     CmNotifyRunDown
 *     CmpPostApc
 *     CmpPostApcRunDown
 * Callees:
 *     CmpFreePostBlock
 */

void __fastcall CmpFreeSubordinatePost(__int64 a1)
{
  _QWORD **v1; // rcx
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v1 = (_QWORD **)(a1 + 32);
  v2 = *v1;
  if ( *v1 != v1 )
  {
    v3 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2
      || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2)
      || (*v4 = v3, *(_QWORD *)(v3 + 8) = v4, v5 = *(v2 - 2), *(_QWORD **)(v5 + 8) != v2 - 2)
      || (v6 = (_QWORD *)*(v2 - 1), (_QWORD *)*v6 != v2 - 2) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    CmpFreePostBlock(v2 - 4);
  }
}

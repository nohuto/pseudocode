/*
 * XREFs of IppRemoveRoute @ 0x14012B7D4
 * Callers:
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppRemoveRoute(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  if ( PtGetData(a1, a2) == a1 )
    PtSetData(a1, *(_QWORD *)(a1 + 8) - 8LL);
  result = (_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v4 + 8) != a1 + 8 || (v5 = *(_QWORD **)(a1 + 16), (_QWORD *)*v5 != result) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  *(_QWORD *)(a1 + 16) = result;
  *result = result;
  return result;
}

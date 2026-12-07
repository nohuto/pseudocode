/*
 * XREFs of IppInsertRoute
 * Callers:
 *     IppCreateUnicastRoute
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertRoute(__int64 a1)
{
  __int64 Data; // rdx
  _QWORD *v3; // rcx
  __int64 result; // rax

  Data = PtGetData(a1);
  v3 = *(_QWORD **)(Data + 16);
  if ( *v3 != Data + 8 )
  {
    __fastfail(3u);
  }
  result = a1 + 8;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 8) = Data + 8;
  *v3 = a1 + 8;
  *(_QWORD *)(Data + 16) = a1 + 8;
  return result;
}

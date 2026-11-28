/*
 * XREFs of IppInsertRoute @ 0x14011EA48
 * Callers:
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertRoute(__int64 a1, __int64 a2)
{
  __int64 Data; // rdx
  _QWORD *v4; // rcx
  __int64 result; // rax

  Data = PtGetData(a1, a2);
  v4 = *(_QWORD **)(Data + 16);
  if ( *v4 != Data + 8 )
    __fastfail(3u);
  result = a1 + 8;
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 8) = Data + 8;
  *v4 = a1 + 8;
  *(_QWORD *)(Data + 16) = a1 + 8;
  return result;
}

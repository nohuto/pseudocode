/*
 * XREFs of PrExtGetRecord
 * Callers:
 *     HalpGetMicrocodePatchRecord
 *     HalpLoadSfsUpdateEx
 * Callees:
 *     MicrocodeGetRecord
 *     SfsFwpGetRecord
 */

__int64 __fastcall PrExtGetRecord(__int64 a1, unsigned __int64 a2, int a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  if ( a3 <= 6 )
  {
    if ( a3 == 6 || a3 != 1 && a3 != 2 )
    {
      return 3221225659LL;
    }
    return MicrocodeGetRecord((unsigned int)a3, a1, a2, a4, a5, a6);
  }
  if ( a3 == 7 || a3 == 9 )
  {
    return 3221225659LL;
  }
  if ( a3 == 13 )
  {
    return MicrocodeGetRecord((unsigned int)a3, a1, a2, a4, a5, a6);
  }
  if ( a3 != 14 )
  {
    return 3221225659LL;
  }
  return SfsFwpGetRecord(a1, a2, (__int64)a4, (__int64)a5, (__int64)a6);
}

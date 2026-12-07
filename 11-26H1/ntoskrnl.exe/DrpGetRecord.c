/*
 * XREFs of DrpGetRecord
 * Callers:
 *     MicrocodeGetRecord
 *     SfsFwpGetRecord
 * Callees:
 *     DrpVerifyData
 */

__int64 __fastcall DrpGetRecord(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r9
  __int64 v7; // r10

  result = DrpVerifyData(a1, a2);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(v5 + 24);
    if ( v7 + *(_QWORD *)(v5 + 16) <= v3 )
    {
      *v6 = v7 + v4;
      return 0LL;
    }
    else
    {
      return 3221225990LL;
    }
  }
  return result;
}

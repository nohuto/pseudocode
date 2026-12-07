/*
 * XREFs of DrpGetRecordCount
 * Callers:
 *     MicrocodeGetRecord
 *     SfsFwpGetRecord
 * Callees:
 *     DrpVerifyData
 */

__int64 __fastcall DrpGetRecordCount(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD *v4; // r8
  int v5; // eax

  result = DrpVerifyData(a1, a2);
  if ( (int)result >= 0 )
  {
    v5 = *(_DWORD *)(v3 + 16);
    *v4 = v5;
    return v5 == 0 ? 0xC0000225 : 0;
  }
  return result;
}

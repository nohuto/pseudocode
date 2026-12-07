/*
 * XREFs of HalpLoadSfsUpdateEx
 * Callers:
 *     <none>
 * Callees:
 *     PrExtApplyPatch
 *     PrExtExtractDataRecordTable
 *     PrExtGetRecord
 */

__int64 __fastcall HalpLoadSfsUpdateEx(__int64 a1)
{
  char *v1; // rcx
  __int64 result; // rax
  _DWORD *v3; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v4; // [rsp+50h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+58h] [rbp+18h] BYREF
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(char **)(a1 + 48);
  v3 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v4 = 0;
  v5 = 0;
  for ( result = PrExtExtractDataRecordTable(v1, &v6, &v4); (int)result >= 0; result = PrExtApplyPatch(v3, v7, 14) )
  {
    result = PrExtGetRecord(v6, v4, 14, &v3, &v7, &v5);
    if ( (int)result < 0 )
    {
      break;
    }
  }
  return result;
}

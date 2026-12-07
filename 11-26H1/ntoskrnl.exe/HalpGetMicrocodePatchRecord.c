/*
 * XREFs of HalpGetMicrocodePatchRecord
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     HalpGetCurrentMicrocodePlatform
 *     PrExtExtractDataRecordTable
 *     PrExtGetRecord
 */

__int64 __fastcall HalpGetMicrocodePatchRecord(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r9
  unsigned int Record; // ecx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0LL;
  v12 = 0;
  v8 = 0;
  v10 = 0LL;
  v11 = 0LL;
  result = HalpGetCurrentMicrocodePlatform();
  if ( (int)result >= 0 )
  {
    if ( (int)PrExtExtractDataRecordTable(*(char **)(v6 + 48), &v9, &v12) >= 0 )
    {
      Record = PrExtGetRecord(v9, v12, MicrocodeRecordType, &v10, &v11, &v8);
      result = 3221225485LL;
      if ( Record != -1073741811 )
      {
        *a2 = v10;
        *a3 = v11;
        return Record;
      }
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}

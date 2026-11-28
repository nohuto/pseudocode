/*
 * XREFs of ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x18038B4F4
 * Callers:
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x18038ABAC (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompareHistoryItems::Compare(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  float v5; // xmm0_4
  unsigned __int64 v6; // rcx

  result = 0LL;
  v4 = *a3;
  v5 = *(float *)(*(_QWORD *)a2 + 48LL);
  if ( v5 == *(float *)(*a3 + 48) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v6 != *(_QWORD *)(v4 + 16) )
      return v6 < *(_QWORD *)(v4 + 16) ? -1 : 1;
  }
  else
  {
    result = 1LL;
    if ( v5 > *(float *)(v4 + 48) )
      return 0xFFFFFFFFLL;
  }
  return result;
}

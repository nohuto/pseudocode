/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180540EDC
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x1805410E4 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x18054137C (-Compare@CCompareHistoryItems@@QEBAHAEBV-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v6; // r11d
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r10
  __int64 v12; // rbx

  *a4 = 0LL;
  v4 = a1[1];
  v6 = -2147319765;
  if ( !v4 )
    return (unsigned int)v6;
  v7 = *a1;
  v8 = v4 - 1;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = CCompareHistoryItems::Compare(a1, v7 + 8 * ((v8 + v9) >> 1));
    if ( v10 > 0 )
    {
      if ( v11 )
        v8 = v11 - 1;
      else
        v6 = -2147319765;
      goto LABEL_9;
    }
    if ( v10 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v8 < v9 )
      v6 = -2147319765;
    if ( v6 < 0 )
    {
      if ( v10 < 0 )
        v11 = v9;
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    v12 = v7 - 8 + 8 * v11;
    do
    {
      if ( (unsigned int)CCompareHistoryItems::Compare(a1, v12) )
        break;
      v12 -= 8LL;
      --v11;
    }
    while ( v11 );
  }
LABEL_19:
  *a4 = v11;
  return (unsigned int)v6;
}

/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1400FB778
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1400356EC (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, const void **a2, __int64 a3, const void **a4)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r14
  SIZE_T v10; // rbx
  SIZE_T v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  v13 = 0LL;
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 320), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *(_WORD *)a4 == *(_WORD *)a2 )
    {
      v12 = *(unsigned __int16 *)a4;
      return RtlCompareMemory(a4[1], a2[1], v12) == v12;
    }
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, (__int16 *)(a3 + 656), (__int64)&v13);
    if ( (unsigned __int16)v13 + (unsigned int)*(unsigned __int16 *)a4 + 2LL == *(unsigned __int16 *)a2 )
    {
      v9 = (unsigned __int16)v13;
      if ( RtlCompareMemory(*((const void **)&v13 + 1), a2[1], (unsigned __int16)v13) == v9
        && RtlCompareMemory(L"\\", (char *)a2[1] + v9, 2uLL) == 2 )
      {
        v10 = *(unsigned __int16 *)a4;
        if ( RtlCompareMemory(a4[1], (char *)a2[1] + v9 + 2, v10) == v10 )
          return 1;
      }
    }
  }
  return 0;
}

/*
 * XREFs of ?RoundToNearestScaleFactor@@YAKIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 * Callers:
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall RoundToNearestScaleFactor(unsigned int a1, const struct _DPI_SCALE_FACTOR_COLLECTION *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r8d
  __int64 v8; // r11

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 835;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          835LL,
          v4,
          v5,
          0LL,
          2,
          -1,
          L"pScaleFactorCollection != nullptr",
          67,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !*((_QWORD *)a2 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 836;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pScaleFactorCollection->pScaleFactors != nullptr",
      836LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *((_QWORD *)a2 + 2);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = 0;
  if ( *((_DWORD *)a2 + 2) != 1 )
  {
    do
    {
      v8 = v7 + 1;
      if ( a1 <= (unsigned int)(*(_DWORD *)(v6 + 4LL * v7) + *(_DWORD *)(v6 + 4 * v8)) >> 1 )
      {
        break;
      }
      ++v7;
    }
    while ( (unsigned int)v8 < *((_DWORD *)a2 + 2) - 1 );
  }
  return *(unsigned int *)(v6 + 4LL * v7);
}

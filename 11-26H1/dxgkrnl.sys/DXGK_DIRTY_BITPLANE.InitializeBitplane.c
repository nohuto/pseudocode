/*
 * XREFs of ?InitializeBitplane@DXGK_DIRTY_BITPLANE@@QEAAJ_KI@Z
 * Callers:
 *     ?InitializeDirtyBitplaneForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_DIRTY_BITPLANE::InitializeBitplane(
        PRTL_BITMAP BitMapHeader,
        unsigned __int64 a2,
        unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  ULONG v8; // eax
  ULONG *v9; // rax

  if ( !a3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3228;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Page size is 0", 3228LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v6 = a3;
  v7 = a2 / a3;
  if ( a2 % a3 )
  {
    WdLogSingleEntry2(2LL, a2, a3);
    WdLogGlobalForLineNumber = 3236;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Size is not a multiple of page size. VF size: 0x%I64x Page size: 0x%I64x",
      a2,
      v6,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v8 = 4 * ((a2 / a3 + 31) >> 5);
  BitMapHeader[1].SizeOfBitMap = v8;
  v9 = (ULONG *)operator new[](v8, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v9 )
  {
    RtlInitializeBitMap(BitMapHeader, v9, v7);
    result = 0LL;
    BitMapHeader[1].Buffer = (PULONG)v6;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3245;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate dirty bitplane buffer",
      3245LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  return result;
}

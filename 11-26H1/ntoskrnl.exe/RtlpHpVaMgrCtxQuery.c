/*
 * XREFs of RtlpHpVaMgrCtxQuery
 * Callers:
 *     ExAllocatePool2
 *     ExGetHeapFromVA
 *     ExIsSpecialPoolAddress
 *     ExpAllocatePoolWithQuotaTag
 *     ExpHpCompactHeapCallback
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInitialize
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegSegmentInitialize
 * Callees:
 *     RtlCSparseBitmapFindBitSetCapped
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpVaMgrCtxQuery(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax

  v6 = (unsigned __int64)(a2 - *(_QWORD *)(a1 + 8)) >> 20;
  if ( RtlCSparseBitmapFindBitSetCapped(a1 + 32, 8 * (v6 << *(_DWORD *)(a1 + 24)), 8LL << *(_DWORD *)(a1 + 24)) == -1
    || (v7 = (v6 << *(_DWORD *)(a1 + 24)) + *(_QWORD *)(a1 + 40)) == 0 )
  {
    RtlpLogHeapFailure(22, a2, 0LL, 0LL, 0LL, 0LL);
    return 3221225473LL;
  }
  else
  {
    *(_DWORD *)(a3 + 28) = 0;
    if ( (*(_BYTE *)v7 & 4) != 0 )
    {
      v8 = *(_QWORD *)(v7 + 24);
    }
    else
    {
      v8 = *(unsigned __int16 *)(v7 + 24);
    }
    *(_QWORD *)a3 = v8 << 20;
    v9 = *(unsigned __int8 *)(v7 + 1) + 45LL;
    *(_DWORD *)(a3 + 24) = 16;
    *(_DWORD *)(a3 + 8) = (*(unsigned __int8 *)(a1 + 48 * v9 + 46) >> 1) & 7;
    *(_DWORD *)(a3 + 12) = *(unsigned __int8 *)(a1 + 48 * v9 + 45);
    *(_QWORD *)(a3 + 16) = v7 + 8;
    return 0LL;
  }
}

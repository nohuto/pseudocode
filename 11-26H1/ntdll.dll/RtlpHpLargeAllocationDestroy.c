/*
 * XREFs of RtlpHpLargeAllocationDestroy
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpMetadataFree
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 */

void __fastcall RtlpHpLargeAllocationDestroy(unsigned __int64 a1, __int128 *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // r10
  _BYTE *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFF0000uLL;
  v6 = ((v4 >> 12) + ((v4 >> 1) & 1)) << 12;
  v10 = (v5 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  v9 = v6
     + (1LL << ((unsigned __int8)v4 >> 2))
     - (((1LL << ((unsigned __int8)v4 >> 2)) - 1) & (v6 + (1LL << ((unsigned __int8)v4 >> 2)) - 1))
     + v5
     - 1
     - v10;
  if ( v9 )
  {
    RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, &v10, (unsigned __int64 *)&v9);
    if ( (RtlpHpHeapFeatures & 0x10) != 0 )
    {
      RtlpHpTlLogVAChange(0x8000, v9, v10, 0LL);
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v7 )
  {
    RtlpHeapLogRangeRelease((__int64)a2, v10, v9);
  }
  v8 = *a2;
  RtlpHpMetadataFree(a1, (__int64)&v8);
}

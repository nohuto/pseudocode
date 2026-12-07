/*
 * XREFs of RtlpHpInitializeHeapPgSampling
 * Callers:
 *     RtlpHpInitializeDefaultConfigurations
 * Callees:
 *     RtlpHpFindImageNameInList
 */

void __fastcall RtlpHpInitializeHeapPgSampling(unsigned __int16 *a1)
{
  __int64 v1; // r9
  struct _TEB *v2; // r10
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx

  if ( a1 && (unsigned int)RtlpHpFindImageNameInList(a1) )
  {
    v1 = 0x7FFFLL;
  }
  else
  {
    v1 = -1LL;
  }
  v2 = NtCurrentTeb();
  RtlpHpPgSamplingRateMask = v1;
  if ( v1 == -1 )
  {
    v2->HeapPgSamplingCount = 0LL;
  }
  else
  {
    v3 = v2->RngState[0];
    v4 = v2->RngState[1];
    v5 = v4 + v3;
    v6 = v3 ^ v4;
    v2->RngState[0] = v6 ^ __ROL8__(v3, 24) ^ (v6 << 16);
    v2->RngState[1] = __ROL8__(v6, 37);
    NtCurrentTeb()->HeapPgSamplingCount = (HIDWORD(v5) & (unsigned int)v1) + 1;
  }
}

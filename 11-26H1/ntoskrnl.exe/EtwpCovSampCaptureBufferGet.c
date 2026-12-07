/*
 * XREFs of EtwpCovSampCaptureBufferGet
 * Callers:
 *     EtwpCovSampCaptureSample
 *     EtwpCovSampCaptureUserAddresses
 * Callees:
 *     EtwpCovSampLookasidePop
 */

_SLIST_ENTRY *__fastcall EtwpCovSampCaptureBufferGet(__int64 a1)
{
  unsigned int v2; // edx
  unsigned __int64 v3; // r9
  unsigned int v4; // ecx
  unsigned __int64 v5; // rbx
  _SLIST_ENTRY *result; // rax

  v2 = (*(_DWORD *)(a1 + 8) >> 13) & 0x3FFFF;
  v3 = (unsigned __int64)*(unsigned int *)(a1 + 8) >> 4;
  _BitScanReverse(&v4, v2);
  v5 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v4 - 2) + 8LL * (v2 ^ (1 << v4)) + 8)
      + 8 * (v3 & 0x1FF)
      + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  result = EtwpCovSampLookasidePop(a1, v5 + 80);
  if ( result )
  {
    *((_WORD *)&result[3].Next + 7) = 0;
    *((_DWORD *)&result[3].Next + 2) = 0;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 312));
  }
  return result;
}

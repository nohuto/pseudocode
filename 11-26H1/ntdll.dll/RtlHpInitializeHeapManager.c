/*
 * XREFs of RtlHpInitializeHeapManager
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlHpHeapManagerInitialize
 *     RtlHpHeapManagerStart
 */

NTSTATUS RtlHpInitializeHeapManager()
{
  __int64 v0; // rcx
  NTSTATUS result; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int128 v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE SystemInformation[40]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-30h]

  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  *(_QWORD *)&v6 = 0x20000004000LL;
  RtlHpHeapManagerInitialize(v0, (__int64 *)&v6);
  memset_thunk_772440563353939046(&RtlpHpEnvFlsContext, 0, 0x60uLL);
  LOWORD(RtlpHpEnvHandle) = 0;
  BYTE2(RtlpHpEnvHandle) = 0;
  qword_1801C3F90 = (__int64)&qword_1801C3F88;
  v6 = 0LL;
  qword_1801C3F88 = (__int64)&qword_1801C3F88;
  *(_DWORD *)((char *)&RtlpHpEnvHandle + 11) = 0;
  xmmword_1801C3F48 = 0LL;
  xmmword_1801C3F58 = 0LL;
  HIBYTE(RtlpHpEnvHandle) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 15));
  xmmword_1801C3F68 = 0LL;
  xmmword_1801C3F78 = 0LL;
  *(_QWORD *)((char *)&RtlpHpEnvHandle + 3) = 0LL;
  result = NtQuerySystemInformation(SystemEmulationBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    return RtlHpHeapManagerStart(v3, v2, v4, v5, v8 + 1);
  }
  return result;
}

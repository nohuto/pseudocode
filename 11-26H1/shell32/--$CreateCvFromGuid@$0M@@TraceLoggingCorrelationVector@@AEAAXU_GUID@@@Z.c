/*
 * XREFs of ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18011D6AC
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18011D63C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z @ 0x18011D724 (--$Base64Encode@$0IB@@TLV@@YAXPEBEIAEAY0IB@D@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall TraceLoggingCorrelationVector::CreateCvFromGuid<12>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 129) = 17;
  *(_QWORD *)(a1 + 136) = 0x1300000000LL;
  v5 = v2;
  memset_0((void *)a1, 0, 0x81uLL);
  result = TLV::Base64Encode<129>(&v5, 12LL, a1);
  *(_WORD *)(a1 + 16) = 46;
  return result;
}

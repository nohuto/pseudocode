/*
 * XREFs of EtwpInitializeActivityIdSeed
 * Callers:
 *     EtwInitializeProcessorActivityId
 *     KiStartDynamicProcessor
 * Callees:
 *     __security_check_cookie
 *     HeadlessDispatch
 */

__int64 __fastcall EtwpInitializeActivityIdSeed(__int64 a1, __int16 a2)
{
  unsigned int LowPart; // eax
  __int64 result; // rax
  size_t v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h] BYREF

  *(_WORD *)(a1 + 6) = a2;
  v5 = 16LL;
  v6 = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (unsigned int)HeadlessDispatch(0x15u, 0LL, 0LL, &v6, &v5) )
  {
    LowPart = SharedUserData.SystemTime.LowPart;
    *(_QWORD *)&v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    LowPart = v6;
  }
  *(_DWORD *)a1 = LowPart;
  result = WORD2(v6);
  *(_WORD *)(a1 + 4) = WORD2(v6);
  return result;
}

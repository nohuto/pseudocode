/*
 * XREFs of KiIntRedirectQueueRequestOnProcessor
 * Callers:
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpiSpecifyVector
 *     memset_0
 */

__int64 __fastcall KiIntRedirectQueueRequestOnProcessor(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  ULONG_PTR v3; // rbx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-128h] BYREF
  _QWORD v8[33]; // [rsp+38h] [rbp-120h] BYREF

  v3 = (unsigned int)BugCheckParameter3;
  memset_0(v8, 0, 0x100uLL);
  v7 = 2097153LL;
  memset_0(v8, 0, 0x100uLL);
  v4 = *((_DWORD *)KiGlobalState + v3);
  v5 = v4 >> 6;
  if ( !(_DWORD)v5 )
  {
    goto LABEL_2;
  }
  if ( WORD1(v7) > (unsigned int)v5 )
  {
    LOWORD(v7) = v5 + 1;
LABEL_2:
    v8[(unsigned int)v5] = v8[v5] | (1LL << (v4 & 0x3F));
  }
  result = HalRequestIpiSpecifyVector(0, (unsigned __int16 *)&v7, a2);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0xA0u, 0x4001uLL, 0x103uLL, v3, (int)result);
  }
  return result;
}

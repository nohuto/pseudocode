/*
 * XREFs of KdpReportExceptionStateChange
 * Callers:
 *     KdpReport
 *     KiFreezeTargetExecution
 * Callees:
 *     __security_check_cookie
 *     KdpQuickMoveMemory
 *     KdpSendWaitContinue
 *     KdpSetCommonState
 *     KdpSetContextState
 *     memset_0
 */

__int64 __fastcall KdpReportExceptionStateChange(_BYTE *Source, __int64 a2, char a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[152]; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v12; // [rsp+F8h] [rbp-8h]

  v9 = 0LL;
  v8 = 0LL;
  memset_0(v10, 0, 0xF0uLL);
  do
  {
    KdpSetCommonState(12336, a2, (__int64)v10);
    KdpQuickMoveMemory(Destination, Source, 152);
    v12 = a3 == 0;
    KdpSetContextState((__int64)v10, a2);
    LOWORD(v8) = 240;
    *((_QWORD *)&v8 + 1) = v10;
    LOWORD(v9) = 0;
    result = KdpSendWaitContinue(v6, (__int64)&v8, (__int64)&v9, a2);
  }
  while ( (_DWORD)result == 2 );
  return result;
}

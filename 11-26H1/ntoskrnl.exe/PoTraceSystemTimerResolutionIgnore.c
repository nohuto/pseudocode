/*
 * XREFs of PoTraceSystemTimerResolutionIgnore
 * Callers:
 *     ExUpdateTimerResolutionPolicy
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall PoTraceSystemTimerResolutionIgnore(__int64 a1)
{
  BOOLEAN result; // al
  BOOL v3; // eax
  BOOL v4; // [rsp+40h] [rbp-30h] BYREF
  int v5; // [rsp+44h] [rbp-2Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  int *v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp-10h]

  v5 = 0;
  v4 = 0;
  result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_KERNEL_TIME_RESOLUTION_IGNORE);
  if ( result )
  {
    v5 = *(_DWORD *)(a1 + 464);
    v3 = (*(_DWORD *)(a1 + 1532) & 0x4000000) != 0;
    *(_QWORD *)&UserData.Size = 4LL;
    v4 = v3;
    v8 = 4LL;
    UserData.Ptr = (ULONGLONG)&v4;
    v7 = &v5;
    return EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_KERNEL_TIME_RESOLUTION_IGNORE, 0LL, 0, 0LL, 0LL, 2u, &UserData);
  }
  return result;
}

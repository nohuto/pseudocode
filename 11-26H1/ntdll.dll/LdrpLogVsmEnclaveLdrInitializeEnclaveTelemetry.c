/*
 * XREFs of LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry
 * Callers:
 *     LdrInitializeEnclave
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlRunOnceExecuteOnce
 */

char __fastcall LdrpLogVsmEnclaveLdrInitializeEnclaveTelemetry(int a1)
{
  struct _PEB *v1; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  const char *v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  int *v11; // [rsp+70h] [rbp-28h]
  __int64 v12; // [rsp+78h] [rbp-20h]

  v1 = NtCurrentPeb();
  if ( v1->ProcessHeap )
  {
    LOBYTE(v1) = RtlRunOnceExecuteOnce(&VsmEnclaveTelemetryInitRunOnce, VsmEnclaveTelemetryInitOnce, 0LL, 0LL);
    if ( (unsigned int)dword_1801C29F0 > 4 )
    {
      LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1801C29F0, 0x400000000000LL);
      if ( (_BYTE)v1 )
      {
        v10 = 21LL;
        v9 = "LdrInitializeEnclave";
        v7 = a1;
        v11 = &v7;
        v12 = v4;
        LOBYTE(v1) = tlgWriteTransfer_EtwEventWriteTransfer(v3, (unsigned __int8 *)dword_180198CC6, v4, v5, v4, &v8);
      }
    }
  }
  return (char)v1;
}

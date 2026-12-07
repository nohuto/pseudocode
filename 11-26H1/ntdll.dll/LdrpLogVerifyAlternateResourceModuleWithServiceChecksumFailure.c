/*
 * XREFs of LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS __fastcall LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v7; // r8
  __int16 v8; // [rsp+30h] [rbp-79h] BYREF
  __int16 v9; // [rsp+34h] [rbp-75h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-49h]
  __int64 v13; // [rsp+68h] [rbp-41h]
  _DWORD *v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  __int64 v16; // [rsp+80h] [rbp-29h]
  _DWORD v17[2]; // [rsp+88h] [rbp-21h] BYREF
  __int16 *v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  __int64 v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  __int16 *v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]

  result = RtlRunOnceExecuteOnce(&stru_1801C85F0, LdrpResReportResourceAccessInternalInitOnce, 0LL, 0LL);
  if ( result >= 0 && (unsigned int)dword_1801C2980 > 5 && (qword_1801C2990 & 0x200000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1801C2998 & 0x200000000000LL) == qword_1801C2998 )
    {
      v10 = 0x1000000LL;
      v8 = 4;
      v12 = &v10;
      v9 = 4;
      v14 = v17;
      v16 = *((_QWORD *)a1 + 1);
      v17[0] = *a1;
      v18 = &v8;
      v22 = &v9;
      v13 = 8LL;
      v15 = 2LL;
      v17[1] = 0;
      v19 = 2LL;
      v20 = a2;
      v21 = 16LL;
      v23 = 2LL;
      v24 = a3;
      v25 = 16LL;
      return tlgWriteTransfer_EtwEventWriteTransfer(
               (__int64)&dword_1801C2980,
               (unsigned __int8 *)dword_18019866E,
               v7,
               0LL,
               9u,
               &v11);
    }
  }
  return result;
}

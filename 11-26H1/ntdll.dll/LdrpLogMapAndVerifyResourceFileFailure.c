/*
 * XREFs of LdrpLogMapAndVerifyResourceFileFailure
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS __fastcall LdrpLogMapAndVerifyResourceFileFailure(
        int a1,
        unsigned __int16 *a2,
        char a3,
        int a4,
        unsigned __int16 *a5)
{
  NTSTATUS result; // eax
  __int64 v10; // r9
  char v11; // [rsp+30h] [rbp-A1h] BYREF
  int v12; // [rsp+34h] [rbp-9Dh] BYREF
  int v13; // [rsp+38h] [rbp-99h] BYREF
  __int64 v14; // [rsp+40h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-81h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-61h]
  __int64 v17; // [rsp+78h] [rbp-59h]
  int *v18; // [rsp+80h] [rbp-51h]
  __int64 v19; // [rsp+88h] [rbp-49h]
  _DWORD *v20; // [rsp+90h] [rbp-41h]
  __int64 v21; // [rsp+98h] [rbp-39h]
  __int64 v22; // [rsp+A0h] [rbp-31h]
  _DWORD v23[2]; // [rsp+A8h] [rbp-29h] BYREF
  char *v24; // [rsp+B0h] [rbp-21h]
  __int64 v25; // [rsp+B8h] [rbp-19h]
  int *v26; // [rsp+C0h] [rbp-11h]
  __int64 v27; // [rsp+C8h] [rbp-9h]
  _DWORD *v28; // [rsp+D0h] [rbp-1h]
  __int64 v29; // [rsp+D8h] [rbp+7h]
  __int64 v30; // [rsp+E0h] [rbp+Fh]
  _DWORD v31[2]; // [rsp+E8h] [rbp+17h] BYREF

  result = RtlRunOnceExecuteOnce(&stru_1801C85F0, LdrpResReportResourceAccessInternalInitOnce, 0LL, 0LL);
  if ( result >= 0 && (unsigned int)dword_1801C2980 > 5 && (qword_1801C2990 & 0x200000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1801C2998 & 0x200000000000LL) == qword_1801C2998 )
    {
      v16 = &v14;
      v14 = 0x1000000LL;
      v18 = &v12;
      v20 = v23;
      v22 = *((_QWORD *)a2 + 1);
      v23[0] = *a2;
      v24 = &v11;
      v26 = &v13;
      v28 = v31;
      v30 = *((_QWORD *)a5 + 1);
      v31[0] = *a5;
      v17 = 8LL;
      v12 = a1;
      v19 = 4LL;
      v21 = 2LL;
      v23[1] = 0;
      v11 = a3;
      v25 = 1LL;
      v13 = a4;
      v27 = 4LL;
      v29 = 2LL;
      v31[1] = 0;
      return tlgWriteTransfer_EtwEventWriteTransfer(
               (__int64)&dword_1801C2980,
               (unsigned __int8 *)dword_180198847,
               0LL,
               v10,
               0xAu,
               &v15);
    }
  }
  return result;
}

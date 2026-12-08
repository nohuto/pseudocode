/*
 * XREFs of CarEtwWriteBugCheckEvent
 * Callers:
 *     CarHandleEtwEvent
 *     CarWriteEarlyRuleViolationEvents
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dszud_EtwWriteTransfer
 *     VfUtilGetDriverFullName
 */

NTSTATUS __fastcall CarEtwWriteBugCheckEvent(
        unsigned __int64 a1,
        const WCHAR *a2,
        int a3,
        const CHAR *a4,
        char a5,
        int a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  const wchar_t *DriverFullName; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  char v16; // [rsp+40h] [rbp-A9h] BYREF
  int v17; // [rsp+44h] [rbp-A5h] BYREF
  int v18; // [rsp+48h] [rbp-A1h] BYREF
  int v19; // [rsp+4Ch] [rbp-9Dh] BYREF
  int v20; // [rsp+50h] [rbp-99h] BYREF
  char v21[32]; // [rsp+60h] [rbp-89h] BYREF
  int *v22; // [rsp+80h] [rbp-69h]
  __int64 v23; // [rsp+88h] [rbp-61h]
  int *v24; // [rsp+90h] [rbp-59h]
  __int64 v25; // [rsp+98h] [rbp-51h]
  char *v26; // [rsp+A0h] [rbp-49h]
  __int64 v27; // [rsp+A8h] [rbp-41h]
  char v28[16]; // [rsp+B0h] [rbp-39h] BYREF
  char v29[16]; // [rsp+C0h] [rbp-29h] BYREF
  int *v30; // [rsp+D0h] [rbp-19h]
  __int64 v31; // [rsp+D8h] [rbp-11h]
  int *v32; // [rsp+E0h] [rbp-9h]
  __int64 v33; // [rsp+E8h] [rbp-1h]

  DriverFullName = (const wchar_t *)VfUtilGetDriverFullName(a1);
  if ( !DriverFullName )
  {
    DriverFullName = a2;
  }
  LOBYTE(v13) = 4;
  if ( (unsigned int)dword_140E08F10 > 5 && tlgKeywordOn((__int64)&dword_140E08F10, 0x800000000000LL) )
  {
    v17 = 0;
    v22 = &v17;
    v18 = CarTipTag;
    v24 = &v18;
    v26 = &v16;
    v23 = v13;
    v25 = v13;
    v16 = a5;
    v27 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v28, a2);
    tlgCreate1Sz_char((__int64)v29, a4);
    v31 = v14;
    v30 = &v19;
    v33 = v14;
    v32 = &v20;
    v19 = a3;
    v20 = a6;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E08F10,
      (unsigned __int8 *)byte_140055C3B,
      0LL,
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v21);
    LOBYTE(v13) = 4;
  }
  if ( ((unsigned __int8)v13 & (unsigned __int8)Microsoft_Windows_Kernel_XDVEnableBits) != 0 )
  {
    return McTemplateK0dszud_EtwWriteTransfer(v10, v9, v12, a3, a4, DriverFullName, a5, a6);
  }
  else
  {
    return 0;
  }
}

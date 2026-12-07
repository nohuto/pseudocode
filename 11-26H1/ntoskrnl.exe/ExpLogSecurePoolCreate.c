/*
 * XREFs of ExpLogSecurePoolCreate
 * Callers:
 *     ExCreatePool
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset_0
 *     ZwQuerySystemInformation
 */

void __fastcall ExpLogSecurePoolCreate(__int64 a1)
{
  const CHAR *v2; // r8
  int v3; // r9d
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  __int64 SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v7[46]; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+190h] [rbp+90h] BYREF
  __int64 *v9; // [rsp+1B0h] [rbp+B0h]
  __int64 v10; // [rsp+1B8h] [rbp+B8h]
  int *v11; // [rsp+1C0h] [rbp+C0h]
  __int64 v12; // [rsp+1C8h] [rbp+C8h]
  _BYTE v13[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( dword_140E09230 )
  {
    if ( tlgKeywordOn((__int64)&dword_140E09230, 0x200000000000LL) )
    {
      memset_0(v7, 0, 0x140uLL);
      SystemInformation = a1;
      ZwQuerySystemInformation(SystemSingleModuleInformation, &SystemInformation, 0x148u, 0LL);
      if ( (unsigned int)dword_140E09230 > 5 && tlgKeywordOn((__int64)&dword_140E09230, 0x200000000000LL) )
      {
        v10 = 8LL;
        v5 = 0x80000000LL;
        v4 = v3;
        v9 = &v5;
        v12 = 4LL;
        v11 = &v4;
        tlgCreate1Sz_char((__int64)v13, v2);
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09230,
          (unsigned __int8 *)&byte_140058807,
          0LL,
          0LL,
          5u,
          &v8);
      }
    }
  }
}

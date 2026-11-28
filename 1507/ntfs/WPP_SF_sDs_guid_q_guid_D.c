/*
 * XREFs of WPP_SF_sDs_guid_q_guid_D @ 0x1C00495C8
 * Callers:
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sDs_guid_q_guid_D(
        __int64 a1,
        _DWORD a2,
        _DWORD a3,
        _DWORD a4,
        char a5,
        const char *a6,
        __int64 a7,
        char a8,
        __int64 a9,
        ...)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // r9
  va_list va; // [rsp+F8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a6 )
    v12 = a6;
  do
    ++v9;
  while ( aTxfktmnotifica_0[v9] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, const char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
           11LL,
           "TxfKtmNotification",
           v9 + 1,
           &a5,
           4LL,
           v12,
           v11,
           a7,
           16LL,
           &a8,
           8LL,
           a9,
           16LL,
           va,
           4LL,
           0LL);
}

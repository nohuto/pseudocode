/*
 * XREFs of WPP_RECORDER_SF_ZL
 * Callers:
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ZL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  const wchar_t *v12; // rcx
  const wchar_t *v13; // r8
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = a6;
  v10 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a6 )
  {
    v11 = 8LL;
    goto LABEL_7;
  }
  v11 = *a6;
  if ( !(_WORD)v11 )
  {
LABEL_7:
    v12 = L"NULL";
    goto LABEL_8;
  }
  v12 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_8:
  v13 = a6;
  if ( !a6 )
  {
    v13 = L"\b";
  }
  ndisWppFastTraceMessage(&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids, a4, v13, 2LL, v12, v11, va, 4LL, 0LL);
LABEL_11:
  if ( a6 )
  {
    v10 = *a6;
    if ( (_WORD)v10 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
  }
  else
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v10,
           va,
           4LL,
           0LL);
}

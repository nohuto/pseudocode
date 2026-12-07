/*
 * XREFs of WPP_RECORDER_SF_qZDLd
 * Callers:
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZDLd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        unsigned __int16 *a7,
        ...)
{
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rbx
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rax
  __int64 v13; // rax
  __int64 v15; // [rsp+E8h] [rbp+40h] BYREF
  va_list va; // [rsp+E8h] [rbp+40h]
  __int64 v17; // [rsp+F0h] [rbp+48h] BYREF
  va_list va1; // [rsp+F0h] [rbp+48h]
  va_list va2; // [rsp+F8h] [rbp+50h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v7 = L"NULL";
  v8 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a7 )
  {
    v10 = 8LL;
    goto LABEL_7;
  }
  v10 = *a7;
  if ( !*a7 )
  {
LABEL_7:
    v11 = L"NULL";
    goto LABEL_8;
  }
  v11 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_8:
  v12 = a7;
  if ( !a7 )
  {
    v12 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
    0x36u,
    &a6,
    8LL,
    v12,
    2LL,
    v11,
    v10,
    va,
    4LL,
    va1,
    4LL,
    va2,
    4LL,
    0LL);
LABEL_11:
  if ( v8 )
  {
    v13 = *v8;
    if ( *v8 )
    {
      v7 = (const wchar_t *)*((_QWORD *)v8 + 1);
    }
  }
  else
  {
    v13 = 8LL;
  }
  if ( !v8 )
  {
    v8 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
           0x36u,
           &a6,
           8LL,
           v8,
           2LL,
           v7,
           v13,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}

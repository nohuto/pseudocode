/*
 * XREFs of WPP_RECORDER_SF_qZq
 * Callers:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZq(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rbx
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  unsigned __int16 *v15; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, unsigned __int16 *);
  v5 = L"NULL";
  v6 = v15;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !v15 )
  {
    v8 = 8LL;
    goto LABEL_7;
  }
  v8 = *v15;
  if ( !*v15 )
  {
LABEL_7:
    v9 = L"NULL";
    goto LABEL_8;
  }
  v9 = (const wchar_t *)*((_QWORD *)v15 + 1);
LABEL_8:
  v10 = v15;
  if ( !v15 )
  {
    v10 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
    0x34u,
    va,
    8LL,
    v10,
    2LL,
    v9,
    v8,
    va1,
    8LL,
    0LL);
LABEL_11:
  if ( v6 )
  {
    v11 = *v6;
    if ( *v6 )
    {
      v5 = (const wchar_t *)*((_QWORD *)v6 + 1);
    }
  }
  else
  {
    v11 = 8LL;
  }
  if ( !v6 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
           0x34u,
           va,
           8LL,
           v6,
           2LL,
           v5,
           v11,
           va1,
           8LL,
           0LL);
}

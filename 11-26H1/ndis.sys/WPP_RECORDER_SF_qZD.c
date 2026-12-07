/*
 * XREFs of WPP_RECORDER_SF_qZD
 * Callers:
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rdi
  const wchar_t *v6; // rbx
  __int64 v8; // rax
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rax
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  unsigned __int16 *v15; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, unsigned __int16 *);
  v5 = L"NULL";
  v6 = v15;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !v15 )
  {
    v10 = 8LL;
    goto LABEL_14;
  }
  v10 = *v15;
  if ( !(_WORD)v10 )
  {
LABEL_14:
    v11 = L"NULL";
    goto LABEL_15;
  }
  v11 = (const wchar_t *)*((_QWORD *)v15 + 1);
LABEL_15:
  v12 = v15;
  if ( !v15 )
  {
    v12 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
    0x2Fu,
    va,
    8LL,
    v12,
    2LL,
    v11,
    v10,
    va1,
    4LL,
    0LL);
LABEL_2:
  if ( v6 )
  {
    v8 = *v6;
    if ( (_WORD)v8 )
    {
      v5 = (const wchar_t *)*((_QWORD *)v6 + 1);
    }
  }
  else
  {
    v8 = 8LL;
  }
  if ( !v6 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
           0x2Fu,
           va,
           8LL,
           v6,
           2LL,
           v5,
           v8,
           va1,
           4LL,
           0LL);
}

/*
 * XREFs of WPP_RECORDER_SF_ZZL
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ZZL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        ...)
{
  const wchar_t *v7; // rbp
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  bool v15; // zf
  __int64 v17; // rcx
  const wchar_t *v18; // r10
  const wchar_t *v19; // rdx
  __int64 v20; // rax
  const wchar_t *v21; // r9
  const wchar_t *v22; // r8
  va_list va; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = L"NULL";
  v8 = a7;
  v9 = a6;
  v12 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a7 )
  {
    v17 = *a7;
    if ( (_WORD)v17 )
    {
      v18 = (const wchar_t *)*((_QWORD *)a7 + 1);
      goto LABEL_22;
    }
  }
  else
  {
    v17 = 8LL;
  }
  v18 = L"NULL";
LABEL_22:
  v19 = a7;
  if ( !a7 )
  {
    v19 = L"\b";
  }
  if ( !a6 )
  {
    v20 = 8LL;
    goto LABEL_28;
  }
  v20 = *a6;
  if ( !(_WORD)v20 )
  {
LABEL_28:
    v21 = L"NULL";
    goto LABEL_29;
  }
  v21 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_29:
  v22 = a6;
  if ( !a6 )
  {
    v22 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
    a4,
    v22,
    2LL,
    v21,
    v20,
    v19,
    2LL,
    v18,
    v17,
    va,
    4LL,
    0LL);
LABEL_2:
  if ( a7 )
  {
    v13 = *a7;
    if ( (_WORD)v13 )
    {
      v14 = (const wchar_t *)*((_QWORD *)a7 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v13 = 8LL;
  }
  v14 = L"NULL";
LABEL_5:
  if ( !a7 )
  {
    v8 = L"\b";
  }
  v15 = a6 == 0LL;
  if ( a6 )
  {
    v12 = *a6;
    if ( (_WORD)v12 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v15 = a6 == 0LL;
  }
  if ( v15 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
           a4,
           v9,
           2LL,
           v7,
           v12,
           v8,
           2LL,
           v14,
           v13,
           va,
           4LL,
           0LL);
}

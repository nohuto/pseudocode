/*
 * XREFs of WPP_RECORDER_SF_qqZddZD
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qqZddZD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        unsigned __int16 *a8,
        ...)
{
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rbx
  const wchar_t *v10; // rdi
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  __int64 v14; // rax
  __int64 v16; // rdx
  const wchar_t *v17; // r10
  const wchar_t *v18; // r8
  __int64 v19; // rcx
  const wchar_t *v20; // r9
  const wchar_t *v21; // rax
  __int64 v22; // [rsp+120h] [rbp+48h] BYREF
  va_list va; // [rsp+120h] [rbp+48h]
  __int64 v24; // [rsp+128h] [rbp+50h] BYREF
  va_list va1; // [rsp+128h] [rbp+50h]
  unsigned __int16 *v26; // [rsp+130h] [rbp+58h]
  va_list va2; // [rsp+138h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, unsigned __int16 *);
  v8 = L"NULL";
  v9 = v26;
  v10 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( v26 )
  {
    v16 = *v26;
    if ( (_WORD)v16 )
    {
      v17 = (const wchar_t *)*((_QWORD *)v26 + 1);
      goto LABEL_22;
    }
  }
  else
  {
    v16 = 8LL;
  }
  v17 = L"NULL";
LABEL_22:
  v18 = v26;
  if ( !v26 )
  {
    v18 = L"\b";
  }
  if ( !a8 )
  {
    v19 = 8LL;
    goto LABEL_28;
  }
  v19 = *a8;
  if ( !(_WORD)v19 )
  {
LABEL_28:
    v20 = L"NULL";
    goto LABEL_29;
  }
  v20 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_29:
  v21 = a8;
  if ( !a8 )
  {
    v21 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids,
    0x1Au,
    &a6,
    8LL,
    &a7,
    8LL,
    v21,
    2LL,
    v20,
    v19,
    va,
    4LL,
    va1,
    4LL,
    v18,
    2LL,
    v17,
    v16,
    va2,
    4LL,
    0LL);
LABEL_2:
  if ( v9 )
  {
    v12 = *v9;
    if ( (_WORD)v12 )
    {
      v13 = (const wchar_t *)*((_QWORD *)v9 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v12 = 8LL;
  }
  v13 = L"NULL";
LABEL_5:
  if ( !v9 )
  {
    v9 = L"\b";
  }
  if ( v10 )
  {
    v14 = *v10;
    if ( (_WORD)v14 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v10 + 1);
    }
  }
  else
  {
    v14 = 8LL;
  }
  if ( !v10 )
  {
    v10 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids,
           0x1Au,
           &a6,
           8LL,
           &a7,
           8LL,
           v10,
           2LL,
           v8,
           v14,
           va,
           4LL,
           va1,
           4LL,
           v9,
           2LL,
           v13,
           v12,
           va2,
           4LL,
           0LL);
}

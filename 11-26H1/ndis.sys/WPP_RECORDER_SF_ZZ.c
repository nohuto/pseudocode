/*
 * XREFs of WPP_RECORDER_SF_ZZ
 * Callers:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  const wchar_t *v7; // rbp
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  const wchar_t *v13; // r11
  const wchar_t *v14; // r10
  __int64 v15; // rcx
  const wchar_t *v16; // r9
  const wchar_t *v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // rdx
  bool v20; // zf

  v7 = L"NULL";
  v8 = a7;
  v9 = a6;
  v11 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_18;
  }
  if ( a7 )
  {
    v12 = *a7;
    if ( *a7 )
    {
      v13 = (const wchar_t *)*((_QWORD *)a7 + 1);
      goto LABEL_8;
    }
  }
  else
  {
    v12 = 8LL;
  }
  v13 = L"NULL";
LABEL_8:
  v14 = a7;
  if ( !a7 )
  {
    v14 = L"\b";
  }
  if ( !a6 )
  {
    v15 = 8LL;
    goto LABEL_14;
  }
  v15 = *a6;
  if ( !*a6 )
  {
LABEL_14:
    v16 = L"NULL";
    goto LABEL_15;
  }
  v16 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_15:
  v17 = a6;
  if ( !a6 )
  {
    v17 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_ec7904e244ab3ff37c3c2f5002e64fc8_Traceguids,
    0x10u,
    v17,
    2LL,
    v16,
    v15,
    v14,
    2LL,
    v13,
    v12,
    0LL);
LABEL_18:
  if ( a7 )
  {
    v18 = *a7;
    if ( *a7 )
    {
      v19 = (const wchar_t *)*((_QWORD *)a7 + 1);
      goto LABEL_23;
    }
  }
  else
  {
    v18 = 8LL;
  }
  v19 = L"NULL";
LABEL_23:
  if ( !a7 )
  {
    v8 = L"\b";
  }
  v20 = a6 == 0LL;
  if ( a6 )
  {
    v11 = *a6;
    if ( *a6 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v20 = a6 == 0LL;
  }
  if ( v20 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_ec7904e244ab3ff37c3c2f5002e64fc8_Traceguids,
           0x10u,
           v9,
           2LL,
           v7,
           v11,
           v8,
           2LL,
           v19,
           v18,
           0LL);
}

/*
 * XREFs of WPP_RECORDER_SF_sZZ
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT MessageNumber,
        int a5,
        const char *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // r15
  const wchar_t *v9; // rbx
  const wchar_t *v10; // rdi
  const char *v11; // rbp
  __int64 v12; // r13
  PVOID v13; // r10
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rax
  const wchar_t *v17; // r12
  const wchar_t *v18; // r14
  __int64 v19; // rdx
  const wchar_t *v20; // r11
  const wchar_t *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // r9
  const char *v24; // r8
  __int64 v25; // rax
  const wchar_t *v26; // rdx
  bool v27; // zf
  bool v28; // zf
  unsigned __int16 v31; // [rsp+D8h] [rbp+20h]

  v31 = MessageNumber;
  v8 = L"NULL";
  v9 = a8;
  v10 = a7;
  v11 = a6;
  v12 = -1LL;
  v13 = AutoLogContext;
  v14 = 8LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_25;
  }
  if ( a8 )
  {
    v16 = *a8;
    if ( *a8 )
    {
      v17 = (const wchar_t *)*((_QWORD *)a8 + 1);
      goto LABEL_8;
    }
  }
  else
  {
    v16 = 8LL;
  }
  v17 = L"NULL";
LABEL_8:
  v18 = a8;
  if ( !a8 )
  {
    v18 = L"\b";
  }
  if ( !a7 )
  {
    v19 = 8LL;
    goto LABEL_14;
  }
  v19 = *a7;
  if ( !*a7 )
  {
LABEL_14:
    v20 = L"NULL";
    goto LABEL_15;
  }
  v20 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_15:
  v21 = a7;
  if ( !a7 )
  {
    v21 = L"\b";
  }
  if ( a6 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( a6[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  v24 = a6;
  if ( !a6 )
  {
    v24 = "NULL";
  }
  ndisWppFastTraceMessage(
    &WPP_a6906b87f958369cb2c210602346859b_Traceguids,
    v31,
    v24,
    v23,
    v21,
    2LL,
    v20,
    v19,
    v18,
    2LL,
    v17,
    v16,
    0LL);
  MessageNumber = v31;
  v15 = 5LL;
  v13 = AutoLogContext;
LABEL_25:
  if ( a8 )
  {
    v25 = *a8;
    if ( *a8 )
    {
      v26 = (const wchar_t *)*((_QWORD *)a8 + 1);
      goto LABEL_30;
    }
  }
  else
  {
    v25 = 8LL;
  }
  v26 = L"NULL";
LABEL_30:
  if ( !a8 )
  {
    v9 = L"\b";
  }
  v27 = a7 == 0LL;
  if ( a7 )
  {
    v14 = *a7;
    if ( *a7 )
    {
      v8 = (const wchar_t *)*((_QWORD *)a7 + 1);
    }
    v27 = a7 == 0LL;
  }
  if ( v27 )
  {
    v10 = L"\b";
  }
  v28 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v12;
    }
    while ( a6[v12] );
    v15 = v12 + 1;
    v28 = a6 == 0LL;
  }
  if ( v28 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           v13,
           4u,
           0xDu,
           (LPGUID)&WPP_a6906b87f958369cb2c210602346859b_Traceguids,
           MessageNumber,
           v11,
           v15,
           v10,
           2LL,
           v8,
           v14,
           v9,
           2LL,
           v26,
           v25,
           0LL);
}

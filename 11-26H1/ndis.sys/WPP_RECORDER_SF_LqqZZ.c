/*
 * XREFs of WPP_RECORDER_SF_LqqZZ
 * Callers:
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LqqZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        unsigned __int16 *a9,
        unsigned __int16 *a10)
{
  const wchar_t *v10; // rsi
  const wchar_t *v11; // rbx
  const wchar_t *v12; // rdi
  __int64 v14; // rcx
  const wchar_t *v15; // rdx
  __int64 v16; // rax
  __int64 v18; // rdx
  const wchar_t *v19; // r10
  const wchar_t *v20; // r8
  __int64 v21; // rcx
  const wchar_t *v22; // r9
  const wchar_t *v23; // rax

  v10 = L"NULL";
  v11 = a10;
  v12 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a10 )
  {
    v18 = *a10;
    if ( (_WORD)v18 )
    {
      v19 = (const wchar_t *)*((_QWORD *)a10 + 1);
      goto LABEL_22;
    }
  }
  else
  {
    v18 = 8LL;
  }
  v19 = L"NULL";
LABEL_22:
  v20 = a10;
  if ( !a10 )
  {
    v20 = L"\b";
  }
  if ( !a9 )
  {
    v21 = 8LL;
    goto LABEL_28;
  }
  v21 = *a9;
  if ( !(_WORD)v21 )
  {
LABEL_28:
    v22 = L"NULL";
    goto LABEL_29;
  }
  v22 = (const wchar_t *)*((_QWORD *)a9 + 1);
LABEL_29:
  v23 = a9;
  if ( !a9 )
  {
    v23 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
    0x19u,
    &a6,
    4LL,
    &a7,
    8LL,
    &a8,
    8LL,
    v23,
    2LL,
    v22,
    v21,
    v20,
    2LL,
    v19,
    v18,
    0LL);
LABEL_2:
  if ( v11 )
  {
    v14 = *v11;
    if ( (_WORD)v14 )
    {
      v15 = (const wchar_t *)*((_QWORD *)v11 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v14 = 8LL;
  }
  v15 = L"NULL";
LABEL_5:
  if ( !v11 )
  {
    v11 = L"\b";
  }
  if ( v12 )
  {
    v16 = *v12;
    if ( (_WORD)v16 )
    {
      v10 = (const wchar_t *)*((_QWORD *)v12 + 1);
    }
  }
  else
  {
    v16 = 8LL;
  }
  if ( !v12 )
  {
    v12 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
           0x19u,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v12,
           2LL,
           v10,
           v16,
           v11,
           2LL,
           v15,
           v14,
           0LL);
}

/*
 * XREFs of WPP_RECORDER_SF_qZddD
 * Callers:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZddD(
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
  __int64 v10; // rax
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rax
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a7 )
  {
    v12 = 8LL;
    goto LABEL_14;
  }
  v12 = *a7;
  if ( !(_WORD)v12 )
  {
LABEL_14:
    v13 = L"NULL";
    goto LABEL_15;
  }
  v13 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_15:
  v14 = a7;
  if ( !a7 )
  {
    v14 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
    0x24u,
    &a6,
    8LL,
    v14,
    2LL,
    v13,
    v12,
    va,
    4LL,
    va1,
    4LL,
    va2,
    4LL,
    0LL);
LABEL_2:
  if ( v8 )
  {
    v10 = *v8;
    if ( (_WORD)v10 )
    {
      v7 = (const wchar_t *)*((_QWORD *)v8 + 1);
    }
  }
  else
  {
    v10 = 8LL;
  }
  if ( !v8 )
  {
    v8 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
           0x24u,
           &a6,
           8LL,
           v8,
           2LL,
           v7,
           v10,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}

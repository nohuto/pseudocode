/*
 * XREFs of WPP_RECORDER_SF_ZqD
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_ZqD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rdi
  const wchar_t *v7; // rbx
  __int64 v10; // rax
  __int64 v12; // rax
  const wchar_t *v13; // rcx
  const wchar_t *v14; // r8
  __int64 v15; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  v6 = L"NULL";
  v7 = a6;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a6 )
  {
    v12 = 8LL;
    goto LABEL_14;
  }
  v12 = *a6;
  if ( !(_WORD)v12 )
  {
LABEL_14:
    v13 = L"NULL";
    goto LABEL_15;
  }
  v13 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_15:
  v14 = a6;
  if ( !a6 )
  {
    v14 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
    a4,
    v14,
    2LL,
    v13,
    v12,
    va,
    8LL,
    va1,
    4LL,
    0LL);
LABEL_2:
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
    v10 = 8LL;
  }
  if ( !a6 )
  {
    v7 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x1Cu,
           (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
           a4,
           v7,
           2LL,
           v6,
           v10,
           va,
           8LL,
           va1,
           4LL,
           0LL);
}

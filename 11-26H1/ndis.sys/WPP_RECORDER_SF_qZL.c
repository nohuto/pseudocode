/*
 * XREFs of WPP_RECORDER_SF_qZL
 * Callers:
 *     NdisIMCancelInitializeDeviceInstance
 *     NdisQueryAdapterInstanceName
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qZL(PVOID AutoLogContext, __int64 a2, ULONG a3, unsigned __int16 a4, LPGUID MessageGuid, ...)
{
  const wchar_t *v5; // rbx
  const wchar_t *v6; // r14
  unsigned __int64 v9; // rdi
  ULONG v11; // eax
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  unsigned __int16 *v19; // [rsp+D0h] [rbp+38h]
  va_list va1; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, unsigned __int16 *);
  v5 = v19;
  v6 = L"NULL";
  v9 = (unsigned __int64)a3 >> 16;
  v11 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v11, ((_BYTE)a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v9].Level < 4u )
  {
    goto LABEL_9;
  }
  if ( !v19 )
  {
    v12 = 8LL;
    goto LABEL_16;
  }
  v12 = *v19;
  if ( !(_WORD)v12 )
  {
LABEL_16:
    v13 = L"NULL";
    goto LABEL_6;
  }
  v13 = (const wchar_t *)*((_QWORD *)v19 + 1);
LABEL_6:
  v14 = v19;
  if ( !v19 )
  {
    v14 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, va, 8LL, v14, 2LL, v13, v12, va1, 4LL, 0LL);
LABEL_9:
  if ( v5 )
  {
    v15 = *v5;
    if ( (_WORD)v15 )
    {
      v6 = (const wchar_t *)*((_QWORD *)v5 + 1);
    }
  }
  else
  {
    v15 = 8LL;
  }
  if ( !v5 )
  {
    v5 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 8LL, v5, 2LL, v6, v15, va1, 4LL, 0LL);
}

/*
 * XREFs of WPP_RECORDER_SF_Zqq
 * Callers:
 *     ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ndisFindRootDevice
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_Zqq(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rbx
  const wchar_t *v7; // rbp
  unsigned __int64 v10; // rdi
  ULONG v12; // eax
  __int64 v13; // rax
  __int64 v15; // rax
  const wchar_t *v16; // rcx
  const wchar_t *v17; // r8
  __int64 v18; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v18 = va_arg(va1, _QWORD);
  v6 = a6;
  v7 = L"NULL";
  v10 = (unsigned __int64)a3 >> 16;
  v12 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v12, (a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v10].Level < 4u )
  {
    goto LABEL_2;
  }
  if ( !a6 )
  {
    v15 = 8LL;
    goto LABEL_14;
  }
  v15 = *a6;
  if ( !(_WORD)v15 )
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
  ndisWppFastTraceMessage(MessageGuid, a4, v17, 2LL, v16, v15, va, 8LL, va1, 8LL, 0LL);
LABEL_2:
  if ( a6 )
  {
    v13 = *a6;
    if ( (_WORD)v13 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
  }
  else
  {
    v13 = 8LL;
  }
  if ( !a6 )
  {
    v6 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, v6, 2LL, v7, v13, va, 8LL, va1, 8LL, 0LL);
}

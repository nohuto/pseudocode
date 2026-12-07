/*
 * XREFs of WPP_RECORDER_SF_dd
 * Callers:
 *     ?ndisCreateFilterDriverRegistry@@YAHPEBU_UNICODE_STRING@@E@Z
 *     ?ndisGetOrCreateFilterInstanceKey@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@EPEAEPEAU1@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisSetFilterDefaultParameter@@YAHPEBU_UNICODE_STRING@@PEAX0E@Z
 *     ndisIfDeleteCompartment
 *     ndisNsiClientParameterChangeHandler
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_dd(PVOID AutoLogContext, __int64 a2, ULONG a3, unsigned __int16 a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // r10
  ULONG v9; // eax
  __int64 v11; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = WPP_GLOBAL_Control[v7].Flags[(unsigned __int16)(a3 - 1) >> 5];
  if ( _bittest((const int *)&v9, ((_WORD)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= 4u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 4LL, va1, 4LL, 0LL);
}

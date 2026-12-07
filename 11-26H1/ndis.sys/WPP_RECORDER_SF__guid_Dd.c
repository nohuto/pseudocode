/*
 * XREFs of WPP_RECORDER_SF__guid_Dd
 * Callers:
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@NetSetupKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ndisIfOpenInterfaceRegistryKey
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_Dd(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        __int64 a6,
        ...)
{
  unsigned __int64 v8; // rbx
  ULONG v10; // eax
  __int64 v12; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v12 = va_arg(va1, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v8].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v8].Level >= 3u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, a6, 16LL, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 3u, a3, MessageGuid, a4, a6, 16LL, va, 4LL, va1, 4LL, 0LL);
}

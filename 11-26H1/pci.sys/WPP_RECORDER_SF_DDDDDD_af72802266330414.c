/*
 * XREFs of WPP_RECORDER_SF_DDDDDD
 * Callers:
 *     ExpressBridgeProcessMaxPayloadSize
 *     PciBusInterface_GetBusData
 *     PciExternalWriteDeviceConfig
 *     PciKsrSaveDeviceData
 *     PciMaskMsiInterrupt
 *     PciReadDeviceConfig
 *     PciReadDeviceSpace
 *     PciWriteDeviceConfig
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDDDD(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        ...)
{
  unsigned __int64 v9; // rbx
  unsigned int v12; // eax
  __int64 v14; // [rsp+F0h] [rbp+67h] BYREF
  va_list va; // [rsp+F0h] [rbp+67h]
  __int64 v16; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+F8h] [rbp+6Fh]
  __int64 v18; // [rsp+100h] [rbp+77h] BYREF
  va_list va2; // [rsp+100h] [rbp+77h]
  va_list va3; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  v9 = (unsigned __int64)a3 >> 16;
  v12 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v9].Logger,
      43LL,
      MessageGuid,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           a3,
           MessageGuid,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}

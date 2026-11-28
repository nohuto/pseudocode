/*
 * XREFs of WPP_RECORDER_SF_DDDDDD @ 0x14002058C
 * Callers:
 *     PciReadDeviceSpace @ 0x140001040 (PciReadDeviceSpace.c)
 *     PciExternalWriteDeviceConfig @ 0x140001800 (PciExternalWriteDeviceConfig.c)
 *     PciBusInterface_GetBusData @ 0x140001DE0 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x140006860 (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciKsrSaveDeviceData @ 0x140037E7C (PciKsrSaveDeviceData.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x14009EB0C (ExpressBridgeProcessMaxPayloadSize.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DDDDDD(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+28h] [rbp-61h]
  __int64 v13; // [rsp+E0h] [rbp+57h] BYREF
  va_list va; // [rsp+E0h] [rbp+57h]
  __int64 v15; // [rsp+E8h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+5Fh]
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF
  va_list va2; // [rsp+F0h] [rbp+67h]
  __int64 v19; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+F8h] [rbp+6Fh]
  __int64 v21; // [rsp+100h] [rbp+77h] BYREF
  va_list va4; // [rsp+100h] [rbp+77h]
  va_list va5; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v21 = va_arg(va5, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      (__int64 *)va4,
      4LL,
      va5,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, (__int64 *)va, 4LL, (__int64 *)va1, 4LL, (__int64 *)va2);
}

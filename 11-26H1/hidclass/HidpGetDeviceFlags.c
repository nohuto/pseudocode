/*
 * XREFs of HidpGetDeviceFlags @ 0x18000A848
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x18000ABDC (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E588 (TraceLoggingStrSafeOverflow.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 *a1, _QWORD *a2)
{
  void *Pool2; // rbx
  __int64 v5; // rax
  NTSTATUS DeviceProperty; // edx
  int v7; // r8d
  int v8; // edx
  int v9; // r8d
  bool v10; // cl
  bool v11; // cl
  NTSTATUS v12; // edx
  int v13; // r8d
  bool v14; // cl
  __int64 v15; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-69h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-69h]
  char v18; // [rsp+48h] [rbp-41h]
  char v19; // [rsp+48h] [rbp-41h]
  ULONG BufferLength; // [rsp+50h] [rbp-39h] BYREF
  __int128 v21; // [rsp+58h] [rbp-31h] BYREF
  wchar_t pszDest[40]; // [rsp+70h] [rbp-19h] BYREF

  v21 = 0uLL;
  Pool2 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v5 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, BufferLength, 1130654024LL);
    if ( !Pool2 )
    {
      v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = v10;
        LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v8,
          v9,
          a1[84],
          2,
          3,
          75,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *a1);
      }
      return;
    }
LABEL_20:
    v12 = IoGetDeviceProperty(
            **(PDEVICE_OBJECT **)(*a1 + 64),
            DevicePropertyEnumeratorName,
            BufferLength,
            Pool2,
            &BufferLength);
    if ( v12 < 0 )
    {
      v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = v12;
        LOBYTE(v12) = v14;
        LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v12,
          v13,
          a1[84],
          2,
          3,
          77,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *a1,
          v19);
      }
LABEL_38:
      if ( !Pool2 )
        return;
      goto LABEL_39;
    }
    if ( Pool2 )
    {
      if ( wcsncmp(L"USB", (const wchar_t *)Pool2, 3uLL) )
      {
LABEL_39:
        ExFreePoolWithTag(Pool2, 0);
        return;
      }
      *((_BYTE *)a1 + 2056) = 1;
    }
    LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 55);
    if ( RtlStringCbPrintfW(
           pszDest,
           0x50uLL,
           L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
           *((unsigned __int16 *)a1 + 54),
           ResultLength,
           *((unsigned __int16 *)a1 + 56)) >= 0 )
    {
      KseQueryDeviceFlags(pszDest, L"HID", (char *)&v21 + 8);
      LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 55);
      if ( RtlStringCbPrintfW(
             pszDest,
             0x50uLL,
             L"HID:USB\\VID_%04X&PID_%04X",
             *((unsigned __int16 *)a1 + 54),
             ResultLengtha) >= 0 )
      {
        KseQueryDeviceFlags(pszDest, L"HID", &v21);
        *a2 = *((_QWORD *)&v21 + 1) | v21;
        goto LABEL_38;
      }
      v15 = 4828LL;
    }
    else
    {
      v15 = 4810LL;
    }
    TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", v15);
    goto LABEL_38;
  }
  if ( DeviceProperty >= 0 )
    goto LABEL_20;
  v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = DeviceProperty;
    LOBYTE(DeviceProperty) = v11;
    LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      DeviceProperty,
      v7,
      a1[84],
      2,
      3,
      76,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *a1,
      v18);
  }
}

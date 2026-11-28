/*
 * XREFs of HidpGetDeviceFlags @ 0x1C00073A8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     RtlStringCbPrintfW @ 0x1C0006B30 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000FCFC (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  void *v5; // rbx
  NTSTATUS DeviceProperty; // eax
  int v7; // edx
  ULONG v8; // esi
  PVOID PoolWithTag; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  __int64 v13; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-49h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-49h]
  ULONG BufferLength; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  wchar_t pszDest[40]; // [rsp+50h] [rbp-19h] BYREF

  v2 = *a1;
  BufferLength = 0;
  v5 = 0LL;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(v2 + 64),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v8 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v8);
    if ( !v5 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(a1[74], v10, 3, 68, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
      goto LABEL_8;
    }
  }
  else if ( DeviceProperty < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(a1[74], v7, 3, 69, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids, DeviceProperty);
    return;
  }
  v11 = IoGetDeviceProperty(
          **(PDEVICE_OBJECT **)(*a1 + 64),
          DevicePropertyEnumeratorName,
          BufferLength,
          v5,
          &BufferLength);
  if ( v11 < 0 )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(a1[74], v12, 3, 70, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids, v11);
    goto LABEL_8;
  }
  if ( v5 && wcsncmp(L"USB", (const wchar_t *)v5, 3uLL) )
    goto LABEL_8;
  *a2 = 0LL;
  LODWORD(ResultLength) = *((unsigned __int16 *)a1 + 17);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
         *((unsigned __int16 *)a1 + 16),
         ResultLength,
         *((unsigned __int16 *)a1 + 18)) < 0 )
  {
    v13 = 3656LL;
LABEL_18:
    TraceLoggingStrSafeOverflow("drivers\\input\\hid\\hidcore\\hidclass\\util.c", v13);
    goto LABEL_8;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v18);
  LODWORD(ResultLengtha) = *((unsigned __int16 *)a1 + 17);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X",
         *((unsigned __int16 *)a1 + 16),
         ResultLengtha) < 0 )
  {
    v13 = 3674LL;
    goto LABEL_18;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v17);
  *a2 = v18 | v17;
LABEL_8:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}

/*
 * XREFs of PopThermalHandlePreviousShutdown
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopOpenThermalLoggingKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 *     ZwUpdateWnfStateData
 */

void PopThermalHandlePreviousShutdown()
{
  HANDLE v0; // rbx
  int v1; // eax
  char v2; // r15
  void *v3; // rax
  char v4; // r14
  int v5; // esi
  WCHAR *v6; // r12
  WCHAR *Pool2; // rdi
  HANDLE v8; // rsi
  ULONG ResultLength; // [rsp+28h] [rbp-D8h]
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  int Data; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  void *v14; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v15; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v17; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _BYTE KeyValueInformation[24]; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v22[16]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE *p_KeyHandle; // [rsp+F0h] [rbp-10h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  HANDLE *p_Handle; // [rsp+100h] [rbp+0h]
  __int64 v26; // [rsp+108h] [rbp+8h]
  __int64 *v27; // [rsp+110h] [rbp+10h]
  __int64 v28; // [rsp+118h] [rbp+18h]

  KeyHandle = 0LL;
  Length = 0;
  Data = 0;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v14 = 0LL;
  DestinationString = 0LL;
  Handle = 0LL;
  v15 = 0LL;
  ValueName = 0LL;
  v17 = 0LL;
  if ( (int)PopOpenThermalLoggingKey(0, &KeyHandle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"ShutdownOccurred");
    RtlInitUnicodeString(&v15, L"ShutdownSource");
    RtlInitUnicodeString(&ValueName, L"ShutdownTemperature");
    RtlInitUnicodeString(&v17, L"ShutdownTotalUpTime");
    v0 = KeyHandle;
    memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, KeyValueInformation, 0x18u, &Length) >= 0
      && *(_QWORD *)&KeyValueInformation[4] == 0x400000004LL )
    {
      if ( ZwQueryValueKey(v0, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x18u, &Length) >= 0
        && *(_QWORD *)&KeyValueInformation[4] == 0x400000004LL )
      {
        v1 = *(_DWORD *)&KeyValueInformation[12];
        v2 = 1;
      }
      else
      {
        v2 = 0;
        v1 = 0;
      }
      Data = v1;
      if ( ZwQueryValueKey(v0, &v17, KeyValuePartialInformation, KeyValueInformation, 0x18u, &Length) >= 0
        && *(_QWORD *)&KeyValueInformation[4] == 0x80000000BLL )
      {
        v3 = *(void **)&KeyValueInformation[12];
        v4 = 1;
      }
      else
      {
        v4 = 0;
        v3 = 0LL;
      }
      v14 = v3;
      v5 = 16;
      v6 = (WCHAR *)L"Unknown";
      Pool2 = 0LL;
      if ( ZwQueryValueKey(v0, &v15, KeyValuePartialInformation, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2LL, 'mrhT');
        if ( Pool2 )
        {
          if ( ZwQueryValueKey(v0, &v15, KeyValuePartialInformation, Pool2, Length, &Length) >= 0
            && *((_DWORD *)Pool2 + 1) == 1 )
          {
            v5 = *((_DWORD *)Pool2 + 2);
            v6 = Pool2 + 6;
          }
        }
      }
      if ( ZwDeleteValueKey(v0, &DestinationString) >= 0 )
      {
        if ( (int)PopOpenThermalLoggingKey(1, &Handle) >= 0 )
        {
          ResultLength = v5;
          v8 = Handle;
          ZwSetValueKey(Handle, &v15, 0, 1u, v6, ResultLength);
          if ( v2 )
          {
            ZwSetValueKey(v8, &ValueName, 0, 4u, &Data, 4u);
          }
          if ( v4 )
          {
            ZwSetValueKey(v8, &v17, 0, 0xBu, &v14, 8u);
          }
          ZwClose(v8);
        }
        ZwUpdateWnfStateData(&WNF_PO_THERMAL_SHUTDOWN_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
        if ( (unsigned int)dword_140E075C0 > 5 && tlgKeywordOn((__int64)&dword_140E075C0, 0x800000000000LL) )
        {
          tlgCreate1Sz_wchar_t((__int64)v22, v6);
          p_KeyHandle = &KeyHandle;
          Handle = v14;
          LODWORD(KeyHandle) = Data;
          p_Handle = &Handle;
          v24 = 4LL;
          v27 = &v18;
          v26 = 8LL;
          v18 = 0x1000000LL;
          v28 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E075C0,
            (unsigned __int8 *)&dword_14004B3B4,
            0LL,
            0LL,
            6u,
            &v21);
        }
        ZwDeleteValueKey(v0, &ValueName);
        ZwDeleteValueKey(v0, &v15);
        ZwDeleteValueKey(v0, &v17);
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'mrhT');
      }
    }
    if ( v0 )
    {
      ZwClose(v0);
    }
  }
}

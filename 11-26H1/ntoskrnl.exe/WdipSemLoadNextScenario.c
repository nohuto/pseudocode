/*
 * XREFs of WdipSemLoadNextScenario
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     EtwEventEnabled
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     WdipSemFastAllocate
 *     WdipSemFastFree
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     WdipSemWriteScenarioLimitExceededEvent
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 __fastcall WdipSemLoadNextScenario(HANDLE KeyHandle, ULONG Index, GUID *Guid)
{
  NTSTATUS v6; // ebx
  PSLIST_ENTRY v7; // rsi
  unsigned int i; // edx
  WCHAR v9; // ax
  __int64 v10; // rdx
  int j; // r8d
  WCHAR v12; // cx
  bool v14; // r14
  int v15; // eax
  char v16; // cl
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  ULONG k; // r15d
  PSLIST_ENTRY v21; // rax
  int NextEndEvent; // eax
  __int64 v23; // rax
  const EVENT_DESCRIPTOR *v24; // rcx
  ULONG v25; // r14d
  int NextContextProvider; // eax
  __int64 Data1; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _BYTE KeyInformation[12]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v38; // [rsp+84h] [rbp-7Ch]
  WCHAR v39[68]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[64]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v41[64]; // [rsp+190h] [rbp+90h] BYREF

  Handle = 0LL;
  KeyHandlea = 0LL;
  v34 = 0LL;
  ResultLength = 0;
  Value = 0;
  v31 = 0;
  v32 = 0;
  v35 = 0LL;
  DestinationString = 0LL;
  if ( !KeyHandle || !Guid )
  {
    return (unsigned int)-1073741811;
  }
  v7 = 0LL;
  memset_0(KeyInformation, 0, 0x98uLL);
  v6 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, 0x96u, &ResultLength);
  if ( v6 >= 0 )
  {
    if ( v38 < 0x80 )
    {
      v39[(unsigned __int64)v38 >> 1] = 0;
      memset_0(SourceString, 0, sizeof(SourceString));
      memset_0(v41, 0, sizeof(v41));
      for ( i = 0; ; ++i )
      {
        if ( i >= 0x40 )
        {
          goto LABEL_16;
        }
        v9 = v39[i];
        if ( v9 == 59 )
        {
          break;
        }
        SourceString[i] = v9;
      }
      if ( 2 * (unsigned __int64)i >= 0x80 )
      {
        _report_rangecheckfailure();
      }
      SourceString[i] = 0;
      v10 = i + 1;
      for ( j = 0; ; ++j )
      {
        if ( (unsigned int)v10 >= 0x40 )
        {
          goto LABEL_16;
        }
        v12 = v39[v10];
        v41[j] = v12;
        if ( !v12 )
        {
          break;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      v14 = 0;
      if ( j == 1 )
      {
        v14 = v41[0] == 42;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      v6 = RtlGUIDFromString(&DestinationString, Guid);
      if ( v6 < 0 )
      {
        goto LABEL_17;
      }
      if ( !v14 )
      {
        RtlInitUnicodeString(&DestinationString, v41);
        v6 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        if ( v6 < 0 )
        {
          goto LABEL_17;
        }
        LOWORD(Guid[1].Data1) = Value;
      }
      v6 = WdipSemOpenRegistryKey(v39, KeyHandle, &Handle);
      if ( v6 < 0 )
      {
        goto LABEL_17;
      }
      v15 = WdipSemQueryValueFromRegistry(Handle, L"Level", 4, 4u, &v31, &ResultLength);
      v6 = v15;
      if ( v15 >= 0 )
      {
        v16 = v31;
        if ( !v31 )
        {
          v16 = -1;
        }
        BYTE2(Guid[1].Data1) = v16;
      }
      else
      {
        if ( v15 != -1073741772 )
        {
          goto LABEL_17;
        }
        BYTE2(Guid[1].Data1) = -1;
      }
      v17 = WdipSemQueryValueFromRegistry(Handle, L"Keyword", 11, 8u, &v35, &ResultLength);
      v6 = v17;
      if ( v17 >= 0 )
      {
        v18 = v35;
        if ( !v35 )
        {
          v18 = -1LL;
        }
        *(_QWORD *)Guid[1].Data4 = v18;
      }
      else
      {
        if ( v17 != -1073741772 )
        {
          goto LABEL_17;
        }
        *(_QWORD *)Guid[1].Data4 = -1LL;
      }
      v19 = WdipSemQueryValueFromRegistry(Handle, L"EnableProperty", 4, 4u, &v32, &ResultLength);
      v6 = v19;
      if ( v19 >= 0 )
      {
        *(_DWORD *)&Guid[2].Data2 = v32;
      }
      else
      {
        if ( v19 != -1073741772 )
        {
          goto LABEL_17;
        }
        *(_DWORD *)&Guid[2].Data2 = 0;
      }
      if ( WdipSemOpenRegistryKey(L"EndEvents", Handle, &v34) >= 0 )
      {
        for ( k = 0; ; ++k )
        {
          v21 = WdipSemFastAllocate(0, 48);
          v7 = v21;
          if ( !v21 )
          {
LABEL_68:
            v6 = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_17;
          }
          *v21 = 0LL;
          v21[1] = 0LL;
          v21[2] = 0LL;
          NextEndEvent = WdipSemLoadNextEndEvent(v34, k, (GUID *)v21);
          v6 = NextEndEvent;
          if ( NextEndEvent == -2147483622 )
          {
            break;
          }
          if ( NextEndEvent < 0 )
          {
            goto LABEL_17;
          }
          v23 = *(unsigned int *)&Guid[3].Data2;
          if ( (unsigned int)v23 >= 0x10 )
          {
            if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_END_EVENT_MAX) )
            {
              v24 = &WDI_SEM_EVENT_INIT_SCENARIO_END_EVENT_MAX;
LABEL_59:
              WdipSemWriteScenarioLimitExceededEvent(v24, (ULONGLONG)Guid, Guid[1].Data1);
            }
            goto LABEL_16;
          }
          *(_QWORD *)&Guid[65].Data4[8 * v23] = v7;
          ++*(_DWORD *)&Guid[3].Data2;
        }
        if ( !*(_DWORD *)&Guid[3].Data2 )
        {
          goto LABEL_50;
        }
        if ( v14 )
        {
LABEL_16:
          v6 = STATUS_UNSUCCESSFUL;
          goto LABEL_17;
        }
        if ( WdipSemOpenRegistryKey(L"ContextProviders", Handle, &KeyHandlea) >= 0 )
        {
          v25 = 0;
          while ( 1 )
          {
            *v7 = 0LL;
            v7[1] = 0LL;
            v7[2] = 0LL;
            NextContextProvider = WdipSemLoadNextContextProvider(KeyHandlea, v25, (GUID *)v7);
            v6 = NextContextProvider;
            if ( NextContextProvider == -2147483622 )
            {
              break;
            }
            if ( NextContextProvider < 0 )
            {
              goto LABEL_17;
            }
            Data1 = Guid[3].Data1;
            if ( (unsigned int)Data1 >= 0x7C )
            {
              if ( !EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_CONTEXT_PROVIDER_MAX) )
              {
                goto LABEL_16;
              }
              v24 = &WDI_SEM_EVENT_INIT_SCENARIO_CONTEXT_PROVIDER_MAX;
              goto LABEL_59;
            }
            *(_QWORD *)&Guid[3].Data4[8 * Data1] = v7;
            ++Guid[3].Data1;
            ++v25;
            v7 = WdipSemFastAllocate(0, 48);
            if ( !v7 )
            {
              goto LABEL_68;
            }
          }
        }
      }
LABEL_50:
      v6 = 0;
      goto LABEL_17;
    }
    v6 = STATUS_BUFFER_OVERFLOW;
  }
LABEL_17:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
  }
  if ( v34 )
  {
    ZwClose(v34);
  }
  if ( v7 )
  {
    WdipSemFastFree(0, v7);
  }
  return (unsigned int)v6;
}

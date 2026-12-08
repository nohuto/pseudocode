/*
 * XREFs of BapdWriteEtwEvents
 * Callers:
 *     BapdpProcessEtwEvents
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpWriteEventDataToRegistry
 *     BapdRegisterEtwProvider
 *     EtwEventEnabled
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     RtlInitUnicodeString
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall BapdWriteEtwEvents(ULONGLONG a1, unsigned __int64 a2, unsigned int a3)
{
  ULONGLONG v3; // r12
  __int64 v4; // rdi
  REGHANDLE v5; // r13
  REGHANDLE v6; // r14
  NTSTATUS v8; // eax
  unsigned __int64 v9; // rsi
  const GUID *v10; // r15
  NTSTATUS v11; // eax
  unsigned int v12; // edi
  __int64 v13; // r10
  __int64 v14; // rdx
  int v15; // eax
  int *v16; // r12
  unsigned int v17; // ecx
  __int64 v18; // r8
  ULONG v19; // r9d
  __int64 v20; // rdi
  unsigned __int16 *v21; // rsi
  __int64 v22; // rax
  int v23; // r8d
  _QWORD *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rdx
  REGHANDLE v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  NTSTATUS v30; // eax
  _WORD *v31; // r15
  __int64 v32; // rcx
  int v33; // ecx
  const WCHAR *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  char v39; // [rsp+40h] [rbp-79h]
  NTSTATUS v40; // [rsp+44h] [rbp-75h]
  const GUID *v41; // [rsp+48h] [rbp-71h]
  unsigned __int64 v42; // [rsp+50h] [rbp-69h]
  int Data; // [rsp+60h] [rbp-59h] BYREF
  REGHANDLE RegHandle; // [rsp+68h] [rbp-51h] BYREF
  REGHANDLE v46; // [rsp+70h] [rbp-49h] BYREF
  REGHANDLE v47; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR EventInformation; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int16 *v50; // [rsp+A0h] [rbp-19h]
  __int64 v51; // [rsp+A8h] [rbp-11h]
  __int64 v52; // [rsp+B0h] [rbp-9h]
  int v53; // [rsp+B8h] [rbp-1h]
  int v54; // [rsp+BCh] [rbp+3h]

  v3 = a1;
  v4 = a3;
  Data = 0;
  v46 = 0LL;
  v5 = 0LL;
  RegHandle = 0LL;
  v6 = 0LL;
  v47 = 0LL;
  DestinationString = 0LL;
  v8 = BapdRegisterEtwProvider(&BOOTENV_ETW_PROVIDER, 1, &v46);
  if ( v8 < 0 )
  {
    v12 = v8;
    goto LABEL_65;
  }
  v9 = a2 + v4;
  v39 = 0;
  v10 = &NullGuid;
  v42 = a2 + v4;
  v41 = &NullGuid;
  v11 = BapdRegisterEtwProvider((const GUID *)&BOOT_PROVIDER_GUID, 0, &RegHandle);
  v5 = RegHandle;
  v12 = v11;
  v40 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_65;
  }
  v13 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4;
  v14 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1;
  while ( a2 < v9 )
  {
    v15 = *(_DWORD *)(a2 + 8);
    if ( v15 == 6 )
    {
      v16 = (int *)(a2 + 68);
      v17 = *(_DWORD *)(a2 + 64);
      if ( *(_BYTE *)(a2 + 51) == 11
        && v17 >= 7
        && (v18 = *(unsigned __int16 *)v16, (unsigned __int16)v18 >= 3u)
        && (v19 = *(unsigned __int16 *)v16, (unsigned int)v18 <= v17 - 4)
        && (v20 = a2 + v18, v21 = (unsigned __int16 *)(a2 + v18 + 68), v22 = *v21, (unsigned __int16)v22 >= 4u)
        && (v23 = v17 - v18, (unsigned int)v22 <= v17 - v19) )
      {
        EventInformation.Size = *(unsigned __int16 *)v16;
        EventInformation.Reserved = 2;
        v50 = v21;
        v53 = v23 - v22;
        v51 = (unsigned int)v22 | 0x100000000LL;
        v52 = v20 + v22 + 68;
        v54 = 0;
        LODWORD(RegHandle) = 3;
      }
      else
      {
        v19 = *(_DWORD *)(a2 + 64);
        EventInformation.Size = v19;
        EventInformation.Reserved = 0;
        LODWORD(RegHandle) = 1;
      }
      v24 = (_QWORD *)(a2 + 32);
      EventInformation.Ptr = a2 + 68;
      v25 = *(_QWORD *)(a2 + 32);
      v26 = v14 - v25;
      if ( !v26 )
      {
        v26 = v13 - *(_QWORD *)(a2 + 40);
      }
      if ( v26 )
      {
        v28 = BOOT_PROVIDER_GUID - v25;
        if ( BOOT_PROVIDER_GUID == v25 )
        {
          v28 = 0x6B3FAED6A2C303F9LL - *(_QWORD *)(a2 + 40);
        }
        if ( v28 )
        {
          v29 = *(_QWORD *)&v10->Data1 - v25;
          if ( *(_QWORD *)&v10->Data1 == v25 )
          {
            v29 = *(_QWORD *)v10->Data4 - *(_QWORD *)(a2 + 40);
          }
          if ( v29 )
          {
            if ( v6 )
            {
              EtwUnregister(v6);
              v47 = 0LL;
            }
            v30 = BapdRegisterEtwProvider((const GUID *)(a2 + 32), *(_BYTE *)(a2 + 51) != 11, &v47);
            v6 = v47;
            v12 = v30;
            v40 = v30;
            if ( v30 < 0 )
            {
              goto LABEL_65;
            }
            v27 = v47;
            v41 = (const GUID *)(a2 + 32);
            if ( *(_BYTE *)(a2 + 51) == 11 )
            {
              EtwSetInformation(v47, EventProviderSetTraits, (PVOID)EventInformation.Ptr, EventInformation.Size);
            }
          }
          else
          {
            v27 = v6;
          }
        }
        else
        {
          v27 = v5;
          if ( !v39 && *(_BYTE *)(a2 + 51) == 11 )
          {
            EtwSetInformation(v5, EventProviderSetTraits, (PVOID)(a2 + 68), v19);
            v39 = 1;
          }
        }
      }
      else
      {
        v27 = v46;
      }
      v31 = (_WORD *)(a2 + 48);
      if ( EtwEventEnabled(v27, (PCEVENT_DESCRIPTOR)(a2 + 48)) )
      {
        v40 = EtwWriteEx(
                v27,
                (PCEVENT_DESCRIPTOR)(a2 + 48),
                0LL,
                0,
                (LPCGUID)((a2 + 16) & -(__int64)(*(_BYTE *)(a2 + 15) != 0)),
                0LL,
                RegHandle,
                &EventInformation);
        v12 = v40;
        if ( v40 < 0 )
        {
          goto LABEL_65;
        }
      }
      else
      {
        v12 = v40;
      }
      v14 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1;
      v13 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4;
      v32 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 - *v24;
      if ( *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 == *v24 )
      {
        v32 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4 - *(_QWORD *)(a2 + 40);
      }
      if ( v32 )
      {
        goto LABEL_50;
      }
      if ( *v31 == 11 )
      {
        v34 = L"POSTTime";
        goto LABEL_48;
      }
      if ( *v31 != 16 )
      {
        if ( *v31 == 20 )
        {
          if ( !*v16 )
          {
            ZwUpdateWnfStateData(&WNF_BOOT_DIRTY_SHUTDOWN, 0LL, 0, 0LL, 0LL, 0, 0);
            goto LABEL_49;
          }
LABEL_50:
          v10 = v41;
          v9 = v42;
LABEL_51:
          v3 = a1;
          goto LABEL_52;
        }
        if ( *v31 != 29 )
        {
          v33 = (unsigned __int16)*v31 - 32;
          if ( *v31 != 32 )
          {
            v9 = v42;
            v10 = v41;
            if ( v33 == 126 )
            {
              ExBootAppErrorDiagCode = *v16;
            }
            goto LABEL_51;
          }
          v34 = L"BootmgrUserInputTime";
LABEL_48:
          RtlInitUnicodeString(&DestinationString, v34);
          BapdpWriteEventDataToRegistry((PVOID)(a2 + 68), v35, &DestinationString);
LABEL_49:
          v13 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4;
          v14 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1;
          goto LABEL_50;
        }
      }
      ExBootAppFailureStatus = *v16;
      goto LABEL_50;
    }
    if ( v15 == 5 && *(_DWORD *)(a2 + 4) >= 0x24u && *(_DWORD *)(a2 + 32) )
    {
      v50 = (unsigned __int16 *)(a2 + 32);
      EventInformation.Ptr = v3;
      *(_QWORD *)&EventInformation.Size = 16LL;
      v51 = 4LL;
      EtwWriteEx(v46, &BootEventsLost, 0LL, 0, 0LL, 0LL, 2u, &EventInformation);
      v13 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4;
      v14 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1;
    }
LABEL_52:
    a2 = (*(unsigned int *)(a2 + 4) + a2 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( (qword_140F03C38 & 4) != 0 )
  {
    Data = 0;
    RtlInitUnicodeString(&DestinationString, L"BootmgrUserInputTime");
    BapdpWriteEventDataToRegistry(&Data, v36, &DestinationString);
    RtlInitUnicodeString(&DestinationString, L"POSTTime");
    BapdpWriteEventDataToRegistry(&Data, v37, &DestinationString);
    if ( (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3856LL) & 8) != 0 )
    {
      EtwWriteEx(v46, &BootGraphicsDisabledByKsr, 0LL, 0, 0LL, 0LL, 0, 0LL);
    }
  }
LABEL_65:
  if ( v46 )
  {
    EtwUnregister(v46);
  }
  if ( v5 )
  {
    EtwUnregister(v5);
  }
  if ( v6 )
  {
    EtwUnregister(v6);
  }
  return v12;
}

/*
 * XREFs of PipHardwareConfigInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegQueryKeyPathName
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     IopGetRegistryValue
 *     KeQueryBootTimeValues
 *     PipHardwareConfigClearStartOverrides
 *     PipHardwareConfigExists
 *     PipHardwareConfigTriggerRespecialize
 *     RtlStringFromGUID
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PipHardwareConfigInit(GUID *Guid)
{
  HANDLE v2; // r15
  int v3; // eax
  void *v4; // rsi
  int CachedContextBaseKey; // ebx
  HANDLE v6; // r12
  int v7; // eax
  HANDLE v8; // rdi
  NTSTATUS RegistryValue; // r14d
  int v10; // eax
  unsigned int v11; // r14d
  bool v12; // zf
  __int64 v13; // rcx
  int v14; // r14d
  bool v15; // r14
  unsigned int Data; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v19; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v22; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER v23; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v24; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  const void *v28[66]; // [rsp+A0h] [rbp-60h] BYREF

  Data = -1;
  v23.QuadPart = 0LL;
  v27 = 0LL;
  v22 = 0;
  v24 = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  v2 = 0LL;
  v21 = 0LL;
  P = 0LL;
  *(_QWORD *)&ValueName.Length = 4063292LL;
  v19 = 0LL;
  ValueName.Buffer = L"\\Registry\\Machine\\System\\Setup";
  v3 = IopCreateRegistryKeyEx(&v21, 0LL, &ValueName, 0xF003Fu, 0, 0LL);
  v4 = v21;
  if ( v3 < 0 )
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    *(_DWORD *)&ValueName.Length = 1703960;
    ValueName.Buffer = L"Respecialize";
    ZwDeleteValueKey(v4, &ValueName);
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 15, &KeyHandle);
  if ( CachedContextBaseKey >= 0 )
  {
    CachedContextBaseKey = RtlStringFromGUID(Guid, &PnpCurrentHardwareConfigurationGuidString);
    if ( CachedContextBaseKey >= 0 )
    {
      v6 = KeyHandle;
      v19.Buffer = L"LastConfig";
      *(_DWORD *)&v19.Length = 1441812;
      CachedContextBaseKey = ZwSetValueKey(
                               KeyHandle,
                               &v19,
                               0,
                               1u,
                               PnpCurrentHardwareConfigurationGuidString.Buffer,
                               PnpCurrentHardwareConfigurationGuidString.Length + 2);
      if ( CachedContextBaseKey >= 0 )
      {
        v7 = IopCreateRegistryKeyEx(&Handle, v6, &PnpCurrentHardwareConfigurationGuidString, 0xF003Fu, 0, &v22);
        v8 = Handle;
        CachedContextBaseKey = v7;
        if ( v7 >= 0 )
        {
          RegistryValue = IopGetRegistryValue(Handle, L"Id", 0, &P);
          CachedContextBaseKey = -1073741823;
          if ( RegistryValue >= 0 )
          {
            if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
            {
              Data = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            }
            else
            {
              RegistryValue = STATUS_UNSUCCESSFUL;
            }
            ExFreePoolWithTag(P, 0);
            if ( RegistryValue >= 0 )
            {
              goto LABEL_25;
            }
          }
          Data = 0;
          if ( IopGetRegistryValue(v6, L"LastId", 0, &P) >= 0 )
          {
            if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
            {
              Data = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) + 1;
            }
            ExFreePoolWithTag(P, 0);
          }
          v10 = Data;
          v11 = Data - 1;
          if ( Data != Data - 1 )
          {
            do
            {
              v12 = PipHardwareConfigExists(v6, v10) == 0;
              v10 = Data;
              if ( v12 )
              {
                break;
              }
              v10 = Data + 1;
              Data = v10;
            }
            while ( v10 != v11 );
            if ( v10 != v11 )
            {
              *(_DWORD *)&v19.Length = 917516;
              v19.Buffer = L"LastId";
              ZwSetValueKey(v6, &v19, 0, 4u, &Data, 4u);
              v19.Buffer = L"Id";
              *(_DWORD *)&v19.Length = 393220;
              CachedContextBaseKey = ZwSetValueKey(v8, &v19, 0, 4u, &Data, 4u);
              if ( CachedContextBaseKey >= 0 )
              {
LABEL_25:
                LODWORD(PnpCurrentHardwareConfigurationIndex) = Data;
                KeQueryBootTimeValues(&Handle, &v23, &v27);
                v23.QuadPart -= v27;
                v19.Buffer = L"LastUse";
                *(_DWORD *)&v19.Length = 1048590;
                ZwSetValueKey(v8, &v19, 0, 3u, &v23, 8u);
                v19.Buffer = (wchar_t *)L"Current";
                *(_DWORD *)&v19.Length = 1048590;
                CachedContextBaseKey = IopCreateRegistryKeyEx(&v24, v6, &v19, 0xF003Fu, 3u, 0LL);
                if ( CachedContextBaseKey < 0
                  || (LODWORD(v21) = 260,
                      CachedContextBaseKey = PnpCtxRegQueryKeyPathName(v13, (__int64)v8, v28, (unsigned int *)&v21),
                      CachedContextBaseKey < 0) )
                {
                  v2 = v24;
                }
                else
                {
                  v2 = v24;
                  CachedContextBaseKey = ZwSetValueKey(v24, &CmSymbolicLinkValueName, 0, 6u, v28, 2 * (_DWORD)v21 - 2);
                  if ( CachedContextBaseKey >= 0 )
                  {
                    if ( InitSafeBootMode
                      || IopGetRegistryValue(v8, L"Reset", 0, &P) >= 0
                      && (*((_DWORD *)P + 1) != 4 || *((_DWORD *)P + 3) != 4
                        ? (v14 = 0)
                        : (v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2))),
                          ExFreePoolWithTag(P, 0),
                          v14) )
                    {
                      if ( (int)PipHardwareConfigClearStartOverrides(Data) >= 0 )
                      {
                        *(_DWORD *)&ValueName.Length = 786442;
                        ValueName.Buffer = L"Reset";
                        ZwDeleteValueKey(v8, &ValueName);
                      }
                    }
                    if ( v4 )
                    {
                      if ( v22 == 1 )
                      {
                        goto LABEL_49;
                      }
                      v15 = 0;
                      if ( IopGetRegistryValue(v4, L"RespecializeStarted", 0, &P) >= 0 )
                      {
                        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
                        {
                          v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
                        }
                        ExFreePoolWithTag(P, 0);
                        if ( v15 )
                        {
                          goto LABEL_49;
                        }
                      }
                      if ( IopGetRegistryValue(v8, L"Respecialize", 0, &P) >= 0 )
                      {
                        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
                        {
                          v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
                        }
                        ExFreePoolWithTag(P, 0);
                        if ( v15 )
                        {
LABEL_49:
                          if ( (int)PipHardwareConfigTriggerRespecialize(v4) >= 0 )
                          {
                            *(_DWORD *)&ValueName.Length = 1703960;
                            ValueName.Buffer = L"Respecialize";
                            ZwDeleteValueKey(v8, &ValueName);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if ( v8 )
        {
          ZwClose(v8);
        }
        if ( v2 )
        {
          ZwClose(v2);
        }
      }
    }
  }
  if ( v4 )
  {
    ZwClose(v4);
  }
  return (unsigned int)CachedContextBaseKey;
}

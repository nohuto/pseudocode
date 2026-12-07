/*
 * XREFs of _PnpGetGenericStorePropertyKeys
 * Callers:
 *     _PnpGetObjectPropertyKeysWorker
 *     DrvDbDeleteObjectSubKey
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgCopyObjectProperties
 *     PiDqPnPGetObjectPropertyKeys
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegQueryValue
 *     _PnpOpenPropertiesKey
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlOpenKeyTransacted
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 *     RtlUnicodeStringToInteger
 *     ZwClose
 */

__int64 __fastcall PnpGetGenericStorePropertyKeys(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        char a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  char v7; // bl
  const WCHAR *v8; // rdi
  __int64 result; // rax
  __int64 v11; // rcx
  const WCHAR *i; // rax
  ULONG v13; // r12d
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  ULONG v17; // r14d
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  ULONG v22; // edi
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rbx
  NTSTATUS v27; // eax
  int v28; // [rsp+28h] [rbp-D8h]
  unsigned int v30; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  ULONG j; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v34; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v36; // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  GUID Guid; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[40]; // [rsp+C0h] [rbp-40h] BYREF
  char v42[176]; // [rsp+110h] [rbp+10h] BYREF

  v7 = 0;
  v36 = a3;
  v8 = a3;
  *a7 = 0;
  v38 = a5;
  KeyHandle = 0LL;
  v34 = 0LL;
  Handle = 0LL;
  v31 = 0LL;
  Guid = 0LL;
  DestinationString = 0LL;
  if ( a3 )
  {
    v11 = 85LL;
    for ( i = a3; *i; ++i )
    {
      if ( !--v11 )
      {
        return 3221225485LL;
      }
    }
  }
  result = PnpOpenPropertiesKey(a1, a2, 0LL, 9u, 0, v28, &KeyHandle);
  if ( (_DWORD)result == -1073741772 )
  {
    return 0LL;
  }
  if ( (int)result >= 0 )
  {
    v13 = 0;
    for ( j = 0; ; j = v13 )
    {
      v30 = 39;
      v14 = RegRtlEnumKey(KeyHandle, v13, (char *)SourceString, &v30);
      if ( v14 == -1073741789 )
      {
        goto LABEL_40;
      }
      if ( v14 )
      {
        break;
      }
      if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
        && RtlGUIDFromString(&DestinationString, &Guid) >= 0 )
      {
        if ( a1 && (v15 = *(_QWORD *)(a1 + 224)) != 0 )
        {
          v16 = *(_QWORD *)(v15 + 8);
        }
        else
        {
          v16 = 0LL;
        }
        if ( (int)RegRtlOpenKeyTransacted((__int64)KeyHandle, SourceString, 0, 9u, &v34, v16) >= 0 )
        {
          v17 = 0;
          while ( 2 )
          {
            v30 = 9;
            v18 = RegRtlEnumKey(v34, v17, (char *)v40, &v30);
            if ( v18 != -1073741789 )
            {
              if ( v18 )
              {
                ZwClose(v34);
                v13 = j;
                break;
              }
              if ( RtlInitUnicodeStringEx(&DestinationString, v40) >= 0
                && RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)&v31 + 1) >= 0 )
              {
                if ( a1 && (v19 = *(_QWORD *)(a1 + 224)) != 0 )
                {
                  v20 = *(_QWORD *)(v19 + 8);
                }
                else
                {
                  v20 = 0LL;
                }
                if ( (int)RegRtlOpenKeyTransacted((__int64)v34, v40, 0, 1u, &Handle, v20) >= 0 )
                {
                  if ( a4 )
                  {
                    v22 = 0;
                    do
                    {
                      v30 = 85;
                      v23 = RegRtlEnumValue(Handle, v22++, v42, &v30, &v31, 0LL, 0LL);
                    }
                    while ( v23 == -1073741789 );
                    v8 = v36;
                    v24 = v23 == 0;
LABEL_32:
                    if ( !v24 )
                    {
LABEL_33:
                      ZwClose(Handle);
                      if ( v7 )
                      {
                        v25 = *a7;
                        if ( (unsigned int)v25 < a6 )
                        {
                          v26 = v38;
                          *(GUID *)(v38 + 20 * v25) = Guid;
                          *(_DWORD *)(v26 + 20LL * *a7 + 16) = HIDWORD(v31);
                        }
                        ++*a7;
                      }
                      v7 = 0;
                      goto LABEL_38;
                    }
                  }
                  else
                  {
                    v30 = 0;
                    v27 = PnpCtxRegQueryValue(v21, Handle, v8, &v31, 0LL, &v30);
                    if ( v27 )
                    {
                      v24 = v27 == STATUS_BUFFER_TOO_SMALL;
                      goto LABEL_32;
                    }
                  }
                  v7 = 1;
                  goto LABEL_33;
                }
              }
            }
LABEL_38:
            ++v17;
            continue;
          }
        }
      }
LABEL_40:
      ++v13;
    }
    ZwClose(KeyHandle);
    return a6 < *a7 ? 0xC0000023 : 0;
  }
  return result;
}

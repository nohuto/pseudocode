/*
 * XREFs of pIoQueryDeviceDescription
 * Callers:
 *     pIoQueryBusDescription
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValues
 *     IopOpenRegistryKey
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlIntegerToUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall pIoQueryDeviceDescription(
        unsigned int **a1,
        UNICODE_STRING *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int appended; // ebx
  ULONG *v9; // rsi
  ULONG v10; // esi
  ULONG v11; // r12d
  UNICODE_STRING v12; // xmm7
  ULONG *v13; // rdi
  ULONG v14; // edi
  ULONG v15; // r15d
  UNICODE_STRING v16; // xmm6
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING Destination; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+80h] [rbp-80h]
  UNICODE_STRING String; // [rsp+88h] [rbp-78h] BYREF
  PVOID v27; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v30[2]; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v31; // [rsp+E8h] [rbp-18h]
  PVOID v32[2]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v33; // [rsp+100h] [rbp+0h]
  char v34; // [rsp+108h] [rbp+8h] BYREF

  v5 = a5;
  Destination = *a2;
  v31 = 0LL;
  v33 = 0LL;
  v25 = a5;
  String.MaximumLength = 28;
  KeyHandle = 0LL;
  String.Buffer = (wchar_t *)&v34;
  Handle = 0LL;
  P = 0LL;
  v27 = 0LL;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  *(_OWORD *)v30 = 0LL;
  *(_OWORD *)v32 = 0LL;
  appended = RtlAppendUnicodeToString(&Destination, L"\\");
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeToString(&Destination, CmTypeString[*a1[2]]);
    if ( appended >= 0 )
    {
      v9 = a1[3];
      if ( v9 )
      {
        v10 = *v9;
        v11 = v10 + 1;
      }
      else
      {
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = &Destination;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        ObjectAttributes.RootDirectory = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        appended = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        appended = IopGetRegistryKeyInformation(KeyHandle, &P);
        ZwClose(KeyHandle);
        KeyHandle = 0LL;
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        v10 = 0;
        v11 = *((_DWORD *)P + 5);
        ExFreePoolWithTag(P, 0);
      }
      v12 = Destination;
      if ( v10 < v11 )
      {
        while ( 1 )
        {
          Destination = v12;
          String.Length = 26;
          appended = RtlIntegerToUnicodeString(v10, 0xAu, &String);
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = RtlAppendUnicodeStringToString(&Destination, &String);
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = IopOpenRegistryKey(&KeyHandle, 0LL, &Destination, 0x20019u, 0);
          if ( appended >= 0 )
          {
            appended = IopGetRegistryValues(KeyHandle, v30);
            ZwClose(KeyHandle);
            KeyHandle = 0LL;
            if ( appended >= 0 )
            {
              break;
            }
          }
LABEL_46:
          if ( ++v10 >= v11 )
          {
            return (unsigned int)appended;
          }
        }
        if ( !a1[4] )
        {
          LODWORD(v21) = 0;
          LODWORD(v20) = 0;
          LODWORD(v19) = v10;
          LODWORD(v18) = *a1[2];
          appended = guard_dispatch_icall_no_overrides(
                       (__int64)a1[7],
                       &Destination,
                       **a1,
                       a4,
                       v5,
                       v18,
                       v19,
                       v30,
                       v20,
                       v21,
                       0LL);
          goto LABEL_39;
        }
        appended = RtlAppendUnicodeToString(&Destination, L"\\");
        if ( appended < 0 || (appended = RtlAppendUnicodeToString(&Destination, CmTypeString[*a1[4]]), appended < 0) )
        {
LABEL_39:
          if ( v30[0] )
          {
            ExFreePoolWithTag(v30[0], 0);
            v30[0] = 0LL;
          }
          if ( v30[1] )
          {
            ExFreePoolWithTag(v30[1], 0);
            v30[1] = 0LL;
          }
          if ( v31 )
          {
            ExFreePoolWithTag(v31, 0);
            v31 = 0LL;
          }
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          goto LABEL_46;
        }
        v13 = a1[5];
        if ( v13 )
        {
          v14 = *v13;
          v15 = v14 + 1;
        }
        else
        {
          if ( IopOpenRegistryKey(&Handle, 0LL, &Destination, 0x20019u, 0) < 0
            || (appended = IopGetRegistryKeyInformation(Handle, &v27), ZwClose(Handle), Handle = 0LL, appended < 0) )
          {
            appended = 0;
LABEL_38:
            v5 = v25;
            goto LABEL_39;
          }
          v14 = 0;
          v15 = *((_DWORD *)v27 + 5);
          ExFreePoolWithTag(v27, 0);
          v27 = 0LL;
        }
        v16 = Destination;
        while ( v14 < v15 )
        {
          Destination = v16;
          String.Length = 26;
          appended = RtlIntegerToUnicodeString(v14, 0xAu, &String);
          if ( appended < 0 )
          {
            break;
          }
          appended = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( appended < 0 )
          {
            break;
          }
          appended = RtlAppendUnicodeStringToString(&Destination, &String);
          if ( appended < 0 )
          {
            break;
          }
          appended = IopOpenRegistryKey(&Handle, 0LL, &Destination, 0x20019u, 0);
          if ( appended >= 0 )
          {
            appended = IopGetRegistryValues(Handle, v32);
            ZwClose(Handle);
            Handle = 0LL;
            if ( appended >= 0 )
            {
              LODWORD(v21) = v14;
              LODWORD(v20) = *a1[4];
              LODWORD(v19) = v10;
              LODWORD(v18) = *a1[2];
              appended = guard_dispatch_icall_no_overrides(
                           (__int64)a1[7],
                           &Destination,
                           **a1,
                           a4,
                           v25,
                           v18,
                           v19,
                           v30,
                           v20,
                           v21,
                           v32);
              if ( v32[0] )
              {
                ExFreePoolWithTag(v32[0], 0);
                v32[0] = 0LL;
              }
              if ( v32[1] )
              {
                ExFreePoolWithTag(v32[1], 0);
                v32[1] = 0LL;
              }
              if ( v33 )
              {
                ExFreePoolWithTag(v33, 0);
                v33 = 0LL;
              }
              if ( appended < 0 )
              {
                break;
              }
            }
          }
          ++v14;
        }
        goto LABEL_38;
      }
    }
  }
  return (unsigned int)appended;
}

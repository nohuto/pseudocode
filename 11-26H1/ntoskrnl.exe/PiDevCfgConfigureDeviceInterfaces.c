/*
 * XREFs of PiDevCfgConfigureDeviceInterfaces
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopRegisterDeviceInterface
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgParseInterfaceKeyName
 *     PiDevCfgParseVariableName
 *     PiDevCfgResolveVariable
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDeviceInterfaces(const wchar_t *a1, void *a2, __int64 a3)
{
  NTSTATUS v5; // eax
  int MatchingFilteredDeviceInterfaceList; // ebx
  NTSTATUS v8; // eax
  unsigned int *Pool2; // r13
  ULONG v10; // eax
  const wchar_t *v11; // rdi
  unsigned __int16 Length; // r14
  unsigned __int16 MaximumLength; // r15
  wchar_t *Buffer; // rsi
  wchar_t v15; // ax
  const wchar_t *v16; // r8
  int v17; // eax
  int v18; // edx
  const WCHAR *v19; // rdi
  __int64 v20; // rax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v24; // [rsp+64h] [rbp-9Ch]
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v26; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING GuidString; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v29; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  const wchar_t *v31; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING v32; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v33; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v34; // [rsp+100h] [rbp+0h]
  GUID Guid; // [rsp+108h] [rbp+8h] BYREF

  v31 = a1;
  ObjectAttributes.RootDirectory = a2;
  Handle = 0LL;
  v34 = 0LL;
  *(_QWORD *)&v26.Length = 1441812LL;
  v26.Buffer = L"Interfaces";
  v29 = 0LL;
  ObjectAttributes.ObjectName = &v26;
  P = 0LL;
  ResultLength = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v33 = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  v32 = 0LL;
  Guid = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  MatchingFilteredDeviceInterfaceList = v5;
  if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    MatchingFilteredDeviceInterfaceList = 0;
    goto LABEL_3;
  }
  if ( v5 < 0 )
  {
    goto LABEL_3;
  }
  ObjectAttributes.RootDirectory = KeyHandle;
  *(_DWORD *)&v26.Length = 262146;
  ObjectAttributes.ObjectName = &v26;
  v26.Buffer = (wchar_t *)L"*";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  Handle = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
  MatchingFilteredDeviceInterfaceList = v8;
  if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_10;
  }
  if ( v8 < 0 )
  {
    goto LABEL_3;
  }
  *(_QWORD *)&v33 = Handle;
  *((_QWORD *)&v33 + 1) = a3;
  LODWORD(v34) = 0;
  MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                          *(__int64 *)&PiPnpRtlCtx,
                                          0LL,
                                          a1,
                                          0,
                                          (__int64)PiDevCfgConfigureDeviceInterfaceCallback,
                                          (__int64)&v33,
                                          0LL,
                                          0,
                                          &ResultLength,
                                          0);
  ZwClose(Handle);
  Handle = 0LL;
  if ( MatchingFilteredDeviceInterfaceList >= 0 )
  {
    MatchingFilteredDeviceInterfaceList = v34;
    if ( (int)v34 >= 0 )
    {
LABEL_10:
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x26EuLL, 'cdpP');
      if ( !Pool2 )
      {
        MatchingFilteredDeviceInterfaceList = -1073741670;
        goto LABEL_3;
      }
      v10 = 0;
      v11 = (const wchar_t *)(Pool2 + 4);
      while ( 1 )
      {
        v24 = v10;
        MatchingFilteredDeviceInterfaceList = ZwEnumerateKey(
                                                KeyHandle,
                                                v10,
                                                KeyBasicInformation,
                                                Pool2,
                                                0x26Eu,
                                                &ResultLength);
        if ( MatchingFilteredDeviceInterfaceList < 0 )
        {
          if ( MatchingFilteredDeviceInterfaceList == -2147483622 )
          {
            MatchingFilteredDeviceInterfaceList = 0;
          }
          else if ( MatchingFilteredDeviceInterfaceList == -2147483643 )
          {
            MatchingFilteredDeviceInterfaceList = -1073741773;
          }
          goto LABEL_28;
        }
        *((_WORD *)Pool2 + ((unsigned __int64)Pool2[3] >> 1) + 8) = 0;
        if ( wcsicmp(v11, L"*") )
        {
          break;
        }
LABEL_22:
        v10 = v24 + 1;
      }
      MatchingFilteredDeviceInterfaceList = RtlInitUnicodeStringEx(&DestinationString, v11);
      if ( MatchingFilteredDeviceInterfaceList < 0 )
      {
        goto LABEL_28;
      }
      Length = DestinationString.Length;
      MaximumLength = DestinationString.MaximumLength;
      Buffer = DestinationString.Buffer;
      Handle = 0LL;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      MatchingFilteredDeviceInterfaceList = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( MatchingFilteredDeviceInterfaceList < 0 )
      {
        goto LABEL_28;
      }
      *(_DWORD *)&GuidString.Length = 0;
      if ( !a3 || !*(_QWORD *)(a3 + 16) || !PiDevCfgParseVariableName(DestinationString.Buffer, &v32, &GuidString) )
      {
        goto LABEL_18;
      }
      *(_QWORD *)&GuidString.Length = 0LL;
      v17 = PiDevCfgResolveVariable(a3, v32.Buffer, (UNICODE_STRING **)&GuidString);
      MatchingFilteredDeviceInterfaceList = v17;
      if ( v17 < 0 )
      {
        if ( v17 == -1073741772 )
        {
          Length = v32.Length;
          MaximumLength = v32.MaximumLength;
          Buffer = v32.Buffer;
          goto LABEL_18;
        }
      }
      else
      {
        v18 = *(_DWORD *)(*(_QWORD *)&GuidString.Length + 32LL);
        if ( (unsigned int)(v18 - 1) <= 1 )
        {
          MaximumLength = *(_WORD *)(*(_QWORD *)&GuidString.Length + 36LL);
          v19 = 0LL;
          Buffer = *(wchar_t **)(*(_QWORD *)&GuidString.Length + 40LL);
          Length = MaximumLength - 2;
LABEL_46:
          if ( v19 )
          {
            if ( *v19 )
            {
              while ( 1 )
              {
                RtlInitUnicodeString(&v26, v19);
                if ( PiDevCfgParseInterfaceKeyName((__int64)&v26, &Guid, (__int64 *)&v29) )
                {
                  MatchingFilteredDeviceInterfaceList = IopRegisterDeviceInterface(
                                                          (__int64)v31,
                                                          (int *)&Guid,
                                                          v29,
                                                          1,
                                                          &P,
                                                          0LL);
                  if ( MatchingFilteredDeviceInterfaceList < 0 )
                  {
                    break;
                  }
                  MatchingFilteredDeviceInterfaceList = PiDevCfgConfigureDeviceInterface((const WCHAR *)P, Handle, a3);
                  ExFreePoolWithTag(P, 0);
                  if ( MatchingFilteredDeviceInterfaceList < 0 )
                  {
                    break;
                  }
                }
                v20 = -1LL;
                do
                {
                  ++v20;
                }
                while ( v19[v20] );
                v19 += v20 + 1;
                if ( !*v19 )
                {
                  goto LABEL_27;
                }
              }
LABEL_28:
              ExFreePoolWithTag(Pool2, 0);
LABEL_3:
              if ( Handle )
              {
                ZwClose(Handle);
              }
              goto LABEL_5;
            }
            goto LABEL_20;
          }
LABEL_18:
          GuidString = 0LL;
          if ( Length < 0x4Cu )
          {
            goto LABEL_20;
          }
          GuidString.Buffer = Buffer;
          GuidString.Length = 76;
          GuidString.MaximumLength = MaximumLength;
          if ( RtlGUIDFromString(&GuidString, &Guid) < 0 )
          {
            goto LABEL_20;
          }
          v15 = Buffer[38];
          if ( v15 == 35 )
          {
            v16 = (const wchar_t *)((unsigned __int64)(Buffer + 39) & -(__int64)(Buffer[39] != 0));
          }
          else
          {
            if ( v15 )
            {
LABEL_20:
              ZwClose(Handle);
              v11 = (const wchar_t *)(Pool2 + 4);
LABEL_21:
              Handle = 0LL;
              goto LABEL_22;
            }
            v16 = 0LL;
          }
          v29 = v16;
          MatchingFilteredDeviceInterfaceList = IopRegisterDeviceInterface((__int64)v31, (int *)&Guid, v16, 1, &P, 0LL);
          if ( MatchingFilteredDeviceInterfaceList < 0 )
          {
            goto LABEL_28;
          }
          MatchingFilteredDeviceInterfaceList = PiDevCfgConfigureDeviceInterface((const WCHAR *)P, Handle, a3);
          ExFreePoolWithTag(P, 0);
LABEL_27:
          if ( MatchingFilteredDeviceInterfaceList < 0 )
          {
            goto LABEL_28;
          }
          goto LABEL_20;
        }
        if ( v18 == 7 )
        {
          v19 = *(const WCHAR **)(*(_QWORD *)&GuidString.Length + 40LL);
          goto LABEL_46;
        }
      }
      ZwClose(Handle);
      goto LABEL_21;
    }
  }
LABEL_5:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)MatchingFilteredDeviceInterfaceList;
}

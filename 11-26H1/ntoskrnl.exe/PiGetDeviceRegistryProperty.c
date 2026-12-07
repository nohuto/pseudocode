/*
 * XREFs of PiGetDeviceRegistryProperty
 * Callers:
 *     IoGetDeviceProperty
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     PnpDeviceObjectToDeviceInstance
 *     PnpFindAlternateStringData
 *     RtlFormatMessageEx
 *     RtlInitUnicodeString
 *     wcschr
 *     wcsstr
 *     ZwClose
 */

__int64 __fastcall PiGetDeviceRegistryProperty(__int64 a1, __int64 a2, __int64 a3, __int64 a4, WCHAR *a5, PULONG a6)
{
  ULONG *ReturnLength; // r13
  _DWORD *v8; // rsi
  wchar_t *v9; // r12
  struct _KTHREAD *CurrentThread; // rax
  int v11; // ebx
  NTSTATUS RegistryValue; // eax
  char v13; // cl
  wchar_t *v14; // r15
  va_list v15; // r14
  unsigned int v16; // edi
  int AlternateStringData; // eax
  wchar_t *v18; // rax
  const wchar_t *v19; // rcx
  unsigned int i; // r13d
  wchar_t *v21; // rax
  __int64 v22; // rax
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *Str; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-90h] BYREF
  PULONG v29; // [rsp+78h] [rbp-88h]
  PWSTR Buffer; // [rsp+80h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  va_list Arguments; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[152]; // [rsp+A8h] [rbp-58h] BYREF

  ReturnLength = a6;
  Handle = 0LL;
  KeyHandle = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  Buffer = a5;
  v9 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v29 = a6;
  v28 = 0LL;
  v24 = 0;
  --CurrentThread->KernelApcDisable;
  Str = 0LL;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v11 = PnpDeviceObjectToDeviceInstance(a1, (__int64)&Handle, 131097);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"LogConf");
    v11 = IopOpenRegistryKeyEx(&KeyHandle, Handle, &DestinationString, 0x20019u);
    if ( v11 >= 0 )
    {
      ZwClose(Handle);
      Handle = KeyHandle;
      RegistryValue = IopGetRegistryValue(KeyHandle, L"BootConfig", 320, &v28);
      v8 = v28;
      v11 = RegistryValue;
    }
    ZwClose(Handle);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v11 >= 0 )
  {
    v13 = 0;
    v14 = (wchar_t *)((char *)v8 + (unsigned int)v8[2]);
    v15 = 0LL;
    v16 = v8[3];
    if ( v8[1] == 1 )
    {
      AlternateStringData = PnpFindAlternateStringData(v14, v16, (__int16 **)&Str, &v24);
      v9 = Str;
      if ( AlternateStringData )
      {
        v16 = v24;
        v14 = Str;
        v18 = wcsstr(Str, L";(");
        v15 = (va_list)v18;
        if ( v18 && v9[(v16 >> 1) - 2] == 41 )
        {
          v15 = (va_list)(v18 + 2);
          *v18 = 0;
          v9[(v16 >> 1) - 2] = 0;
          memset_0(v33, 0, sizeof(v33));
          v19 = (const wchar_t *)v15;
          Arguments = v15;
          for ( i = 1; ; ++i )
          {
            v21 = wcschr(v19, 0x2Cu);
            if ( !v21 )
            {
              break;
            }
            *v21 = 0;
            if ( i >= 0x13 )
            {
              v13 = 1;
              goto LABEL_18;
            }
            v19 = v21 + 1;
            v22 = i;
            *(_QWORD *)&v33[8 * v22 - 8] = v19;
          }
          v13 = 0;
LABEL_18:
          ReturnLength = v29;
        }
        else
        {
          v13 = 0;
        }
      }
      else
      {
        v13 = 0;
      }
    }
    if ( *ReturnLength < v16 )
    {
      v11 = -1073741789;
    }
    else if ( v8[1] == 8 )
    {
      if ( v15 )
      {
        if ( v13 )
        {
          v11 = -1073741619;
        }
        else
        {
          v11 = RtlFormatMessageEx(v9, 0, 0, 0, 1u, &Arguments, Buffer, *ReturnLength, ReturnLength, 0LL);
        }
      }
      else
      {
        memmove(Buffer, v14, v16);
      }
    }
    else
    {
      v11 = -1073741584;
    }
    *ReturnLength = v16;
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v11;
}

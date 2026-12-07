/*
 * XREFs of ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 * Callers:
 *     ?GetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 *     ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 *     ?SetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 *     ?SetFlickMap@@YAHPEAUtagFLICK_MAP@@H@Z
 *     EditionGetPointerDeviceConfigurationKey
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     RtlUnicodeStringValidateWorker
 */

__int64 __fastcall OpenDeviceCfgKey(unsigned int a1, unsigned __int16 *a2, ACCESS_MASK a3, void **a4, int a5)
{
  unsigned __int16 *v7; // rsi
  size_t v8; // rdx
  NTSTATUS v9; // ebx
  ULONG v10; // r8d
  PWCH Buffer; // rdi
  __int16 v12; // r10
  __int64 v13; // r11
  PWCH v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // r10
  __int16 v19; // r8
  unsigned __int64 v20; // rcx
  bool v22; // zf
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 UserSessionState; // rax
  NTSTATUS v30; // eax
  struct _UNICODE_STRING v31; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING KeyPath; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  char v36; // [rsp+A0h] [rbp-60h] BYREF

  KeyHandle = 0LL;
  v7 = a2;
  if ( a1 <= 0x15E )
  {
    *(_QWORD *)&v31.Length = 45875200LL;
    v31.Buffer = (PWCH)&v36;
    if ( a1 == 122 )
    {
      v22 = RtlCompareMemory(L"\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad", a2, 0x7AuLL) == 122;
    }
    else
    {
      if ( a1 != 136 )
      {
        goto LABEL_4;
      }
      v22 = RtlCompareMemory(L"\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad\\Status", a2, 0x88uLL) == 136;
    }
    if ( v22 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 64648) )
      {
        UserSessionState = W32GetUserSessionState(v27, v26, v28);
        v9 = RtlUnicodeStringCopy(&v31, (const struct _UNICODE_STRING *)(*(_QWORD *)(UserSessionState + 64648) + 168LL));
      }
      else
      {
        v9 = STATUS_INTERNAL_ERROR;
      }
      goto LABEL_14;
    }
LABEL_4:
    KeyPath = 0LL;
    v9 = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    Buffer = v31.Buffer;
    if ( v31.Buffer )
    {
      v9 = RtlUnicodeStringValidateWorker(&KeyPath, v8, v10);
      if ( v9 >= 0 )
      {
        v9 = 0;
        v14 = KeyPath.Buffer;
        v15 = (unsigned __int64)KeyPath.Length >> 1;
        if ( v13 )
        {
          while ( v15 )
          {
            --v15;
            *Buffer++ = *v14++;
            ++v12;
            if ( !--v13 )
            {
              goto LABEL_10;
            }
          }
        }
        else
        {
LABEL_10:
          if ( v15 )
          {
            v9 = STATUS_BUFFER_OVERFLOW;
          }
        }
      }
      v31.Length = 2 * v12;
    }
    else
    {
      v9 = STATUS_INVALID_PARAMETER;
    }
    RtlFreeUnicodeString(&KeyPath);
LABEL_14:
    if ( v9 >= 0 )
    {
      if ( (v31.Length & 1) != 0
        || (v31.MaximumLength & 1) != 0
        || v31.Length > v31.MaximumLength
        || v31.MaximumLength == 0xFFFF
        || !v31.Buffer && (v31.Length || v31.MaximumLength) )
      {
        v9 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v16 = (unsigned __int64)v31.Length >> 1;
        v17 = 0x7FFFLL;
        v9 = 0;
        v18 = &v31.Buffer[v16];
        v19 = 0;
        v20 = ((unsigned __int64)v31.MaximumLength >> 1) - v16;
        if ( v20 )
        {
          while ( v17 )
          {
            if ( *v7 )
            {
              *v18++ = *v7++;
              --v17;
              ++v19;
              if ( --v20 )
              {
                continue;
              }
            }
            if ( v20 || !v17 )
            {
              break;
            }
            goto LABEL_37;
          }
        }
        else
        {
LABEL_37:
          if ( *v7 )
          {
            v9 = STATUS_BUFFER_OVERFLOW;
          }
        }
        v31.Length = 2 * (v19 + v16);
      }
      if ( v9 >= 0 )
      {
        ObjectAttributes.ObjectName = &v31;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.RootDirectory = 0LL;
        if ( a5 )
        {
          Disposition = 0;
          v30 = ZwCreateKey(&KeyHandle, a3, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        }
        else
        {
          v30 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
        }
        v9 = v30;
        if ( v30 >= 0 )
        {
          *a4 = KeyHandle;
        }
      }
    }
    return (unsigned int)v9;
  }
  return 2147483653LL;
}

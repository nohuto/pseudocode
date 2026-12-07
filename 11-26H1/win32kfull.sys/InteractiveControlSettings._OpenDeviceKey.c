/*
 * XREFs of ?_OpenDeviceKey@InteractiveControlSettings@@IEAAJKHPEAPEAX@Z
 * Callers:
 *     ?ReadSettings@InteractiveControlSettings@@QEAAJXZ
 *     ?WriteSettings@InteractiveControlSettings@@QEAAJXZ
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     RtlUnicodeStringValidateWorker
 */

__int64 __fastcall InteractiveControlSettings::_OpenDeviceKey(
        InteractiveControlSettings *this,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  ACCESS_MASK v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  size_t v11; // rdx
  NTSTATUS v12; // ecx
  ULONG v13; // r8d
  const wchar_t *v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // rdx
  __int16 v17; // bx
  WCHAR *v18; // r11
  unsigned __int64 v19; // r8
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+90h] [rbp-70h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  v5 = a2;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 64648) )
  {
    *(_DWORD *)&SourceString.Length = 45875200;
    SourceString.Buffer = (PWCH)&v24;
    UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
    v12 = RtlUnicodeStringCopy(
            &SourceString,
            (const struct _UNICODE_STRING *)(*(_QWORD *)(UserSessionState + 64648) + 168LL));
    if ( v12 >= 0 )
    {
      v12 = RtlUnicodeStringValidateWorker(&SourceString, v11, v13);
      if ( v12 >= 0 )
      {
        v14 = L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\InteractiveControl";
        v15 = 0x7FFFLL;
        v12 = 0;
        v16 = (unsigned __int64)SourceString.Length >> 1;
        v17 = 0;
        v18 = &SourceString.Buffer[v16];
        v19 = ((unsigned __int64)SourceString.MaximumLength >> 1) - v16;
        if ( v19 )
        {
          while ( v15 )
          {
            if ( *v14 )
            {
              *v18++ = *v14++;
              --v15;
              ++v17;
              if ( --v19 )
              {
                continue;
              }
            }
            if ( v19 || !v15 || !*v14 )
            {
              break;
            }
            goto LABEL_15;
          }
        }
        else
        {
LABEL_15:
          v12 = STATUS_BUFFER_OVERFLOW;
        }
        SourceString.Length = 2 * (v17 + v16);
        if ( v12 >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &SourceString;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v12 = ZwOpenKey(&KeyHandle, v5, &ObjectAttributes);
          if ( v12 < 0 )
          {
            v12 = ZwCreateKey(&KeyHandle, v5, &ObjectAttributes, 0, 0LL, 0, 0LL);
          }
          *a4 = KeyHandle;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741595;
  }
  return (unsigned int)v12;
}

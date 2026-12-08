/*
 * XREFs of InitClipFormatExceptionList
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int InitClipFormatExceptionList()
{
  _DWORD *v0; // rdi
  int result; // eax
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // r15
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _DWORD *v22; // rsi
  ULONG i; // r14d
  int v24; // eax
  int v25; // ebx
  __int64 v26; // rax
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF

  Length = 0;
  KeyHandle = 0LL;
  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\ExceptionFormats");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    v2 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( v2 == STATUS_BUFFER_TOO_SMALL || v2 == STATUS_BUFFER_OVERFLOW )
    {
      v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL);
      if ( v0 )
      {
        if ( ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0 )
        {
          v10 = v0[8];
          if ( v10 )
          {
            *(_DWORD *)(W32GetUserSessionState(v9, v3) + 23032) = v10;
            if ( *(_DWORD *)(W32GetUserSessionState(v12, v11) + 23032) <= 0x1FFFu )
            {
              UserSessionState = W32GetUserSessionState(v13, v3);
              v15 = Win32AllocPoolZInit(4LL * *(unsigned int *)(UserSessionState + 23032), 1650684757LL);
              *(_QWORD *)(W32GetUserSessionState(v17, v16) + 23024) = v15;
              if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 23024) )
              {
                v20 = (unsigned int)v0[10];
                if ( (unsigned int)v20 < 0xFFFFFFF0 )
                {
                  v22 = (_DWORD *)Win32AllocPoolZInit(v20 + 16, 1650684757LL);
                  if ( v22 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      if ( i >= *(_DWORD *)(W32GetUserSessionState(v21, v3) + 23032) )
                      {
LABEL_30:
                        Win32FreePool(v22);
                        goto LABEL_11;
                      }
                      if ( ZwEnumerateValueKey(KeyHandle, i, KeyValuePartialInformation, v22, v0[10] + 16, &Length) < 0 )
                      {
                        goto LABEL_29;
                      }
                      v24 = v22[1];
                      if ( v24 == 4 )
                      {
                        break;
                      }
                      if ( v24 == 1 )
                      {
                        *((_WORD *)v22 + (unsigned int)v22[2] + 6) = 0;
                        v27 = UserAddAtomEx((__int64)(v22 + 3), 1LL, 2LL);
                        if ( !v27 )
                        {
LABEL_29:
                          *(_DWORD *)(W32GetUserSessionState(v21, v3) + 23032) = i;
                          goto LABEL_30;
                        }
                        v25 = v27;
                        goto LABEL_27;
                      }
LABEL_28:
                      ;
                    }
                    v25 = v22[3];
LABEL_27:
                    v26 = W32GetUserSessionState(v21, v3);
                    v21 = i;
                    *(_DWORD *)(*(_QWORD *)(v26 + 23024) + 4LL * i) = v25;
                    goto LABEL_28;
                  }
                }
              }
            }
          }
        }
      }
    }
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v28 + 70528),
        4u,
        3u,
        0xBu,
        &WPP_9d24cacf10e73a3f09ee210d105d7eb3_Traceguids);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 23024) )
    {
      v29 = W32GetUserSessionState(v8, v7);
      Win32FreePool(*(void **)(v29 + 23024));
      *(_QWORD *)(W32GetUserSessionState(v31, v30) + 23024) = 0LL;
    }
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 23032) = 0;
LABEL_11:
    if ( v0 )
    {
      Win32FreePool(v0);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}

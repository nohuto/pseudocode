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
  int v3; // edx
  __int64 v4; // r8
  int v5; // ecx
  char v6; // r15
  char v7; // bl
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // ecx
  int v12; // ebx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // ecx
  __int64 UserSessionState; // rax
  __int64 v18; // rbx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rcx
  ULONG v26; // ecx
  _DWORD *v27; // rsi
  ULONG i; // r14d
  int v29; // eax
  int v30; // ebx
  __int64 v31; // rax
  unsigned __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // edx
  int v36; // ecx
  __int64 v37; // r8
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
          v12 = v0[8];
          if ( v12 )
          {
            *(_DWORD *)(W32GetUserSessionState(v11, v3, v4) + 23032) = v12;
            if ( *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 23032) <= 0x1FFFu )
            {
              UserSessionState = W32GetUserSessionState(v16, v3, v4);
              v18 = Win32AllocPoolZInit(4LL * *(unsigned int *)(UserSessionState + 23032), 1650684757LL);
              *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 23024) = v18;
              if ( *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 23024) )
              {
                v25 = (unsigned int)v0[10];
                if ( (unsigned int)v25 < 0xFFFFFFF0 )
                {
                  v27 = (_DWORD *)Win32AllocPoolZInit(v25 + 16, 1650684757LL);
                  if ( v27 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      if ( i >= *(_DWORD *)(W32GetUserSessionState(v26, v3, v4) + 23032) )
                      {
LABEL_30:
                        Win32FreePool(v27);
                        goto LABEL_11;
                      }
                      if ( ZwEnumerateValueKey(KeyHandle, i, KeyValuePartialInformation, v27, v0[10] + 16, &Length) < 0 )
                      {
                        goto LABEL_29;
                      }
                      v29 = v27[1];
                      if ( v29 == 4 )
                      {
                        break;
                      }
                      if ( v29 == 1 )
                      {
                        *((_WORD *)v27 + (unsigned int)v27[2] + 6) = 0;
                        v32 = UserAddAtomEx((__int64)(v27 + 3), 1LL, 2LL);
                        if ( !v32 )
                        {
LABEL_29:
                          *(_DWORD *)(W32GetUserSessionState(v26, v3, v4) + 23032) = i;
                          goto LABEL_30;
                        }
                        v30 = v32;
                        goto LABEL_27;
                      }
LABEL_28:
                      ;
                    }
                    v30 = v27[3];
LABEL_27:
                    v31 = W32GetUserSessionState(v26, v3, v4);
                    v26 = i;
                    *(_DWORD *)(*(_QWORD *)(v31 + 23024) + 4LL * i) = v30;
                    goto LABEL_28;
                  }
                }
              }
            }
          }
        }
      }
    }
    v5 = (int)WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v3, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v33 + 70528),
        4u,
        3u,
        0xBu,
        &WPP_9d24cacf10e73a3f09ee210d105d7eb3_Traceguids);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v5, v3, v4) + 23024) )
    {
      v34 = W32GetUserSessionState(v9, v8, v10);
      Win32FreePool(*(void **)(v34 + 23024));
      *(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 23024) = 0LL;
    }
    *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 23032) = 0;
LABEL_11:
    if ( v0 )
    {
      Win32FreePool(v0);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}

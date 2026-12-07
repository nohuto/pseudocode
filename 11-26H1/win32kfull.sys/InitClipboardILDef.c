/*
 * XREFs of InitClipboardILDef
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void InitClipboardILDef()
{
  _DWORD *v0; // rbx
  __int64 v1; // rdi
  int v2; // edx
  __int64 v3; // r8
  NTSTATUS v4; // eax
  unsigned int v5; // eax
  ULONG v6; // r14d
  ULONG i; // r15d
  unsigned __int64 v8; // r12
  unsigned int j; // esi
  char v10; // si
  char v11; // r14
  __int64 UserSessionState; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF

  v0 = 0LL;
  Length = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v1 = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\IntegrityLevelDef");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( v4 == STATUS_BUFFER_OVERFLOW || v4 == STATUS_BUFFER_TOO_SMALL )
    {
      v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL);
      if ( v0 )
      {
        if ( ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0 )
        {
          v5 = v0[8];
          if ( v5 )
          {
            if ( v5 <= 5 )
            {
              v6 = v0[9] + 16;
              if ( v0[9] < 0xFFFFFFF0 )
              {
                v1 = Win32AllocPoolZInit(v6, 1650684757LL);
                if ( v1 )
                {
                  for ( i = 0; i < v0[8]; ++i )
                  {
                    if ( ZwEnumerateValueKey(KeyHandle, i, KeyValueBasicInformation, (PVOID)v1, v6, &Length) < 0 )
                    {
                      goto LABEL_21;
                    }
                    if ( *(_DWORD *)(v1 + 4) == 1 )
                    {
                      v8 = *(unsigned int *)(v1 + 8);
                      for ( j = 0; j < 5; ++j )
                      {
                        if ( !_wcsnicmp((const wchar_t *)*(&gaClipILDef + 4 * j), (const wchar_t *)(v1 + 12), v8 >> 1) )
                        {
                          *((_DWORD *)&gaClipILDef + 8 * j + 6) = 1;
                          break;
                        }
                      }
                    }
                  }
                  dword_1403B0A48 = 1;
                  goto LABEL_30;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_21:
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xAu,
      &WPP_9d24cacf10e73a3f09ee210d105d7eb3_Traceguids);
  }
  dword_1403B0A48 = 1;
  dword_1403B0A28 = 1;
  dword_1403B0A08 = 0;
  dword_1403B09E8 = 0;
  dword_1403B09C8 = 1;
  dword_1403B09A8 = 0;
  if ( v1 )
  {
LABEL_30:
    Win32FreePool((void *)v1);
  }
  if ( v0 )
  {
    Win32FreePool(v0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}

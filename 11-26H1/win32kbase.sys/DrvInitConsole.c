/*
 * XREFs of DrvInitConsole
 * Callers:
 *     InitVideo
 * Callees:
 *     _guard_dispatch_icall
 *     DrvUpdateGraphicsDeviceList
 *     GreDeleteFastMutex
 *     ldevLoadDriver
 *     ldevUnloadImage
 *     PALLOCMEM
 *     PALLOCNOZ
 *     UserIsRemoteConnection
 */

__int64 __fastcall DrvInitConsole(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r8
  _DWORD *v7; // rbx
  unsigned int v8; // eax
  _DWORD *i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v14; // eax
  unsigned __int64 v15; // rax
  SIZE_T v16; // rcx
  unsigned __int64 v17; // rax
  bool v18; // zf
  char *Driver; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  v1 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( UserIsRemoteConnection(v4, v3, v5) )
  {
    goto LABEL_19;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_19;
  }
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"SystemStartOptions");
  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_BUFFER_TOO_SMALL
    && ResultLength > 0x10 )
  {
    v7 = (_DWORD *)PALLOCNOZ(ResultLength, 1886221383LL, v6);
    if ( v7 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v7, ResultLength, &ResultLength) >= 0 )
      {
        v8 = v7[2];
        if ( v8 >= 0x12 )
        {
          for ( i = v7 + 3; i <= (_DWORD *)((char *)v7 + v8 - 6); i = (_DWORD *)((char *)i + 2) )
          {
            v10 = *(_QWORD *)i - 0x45005300410042LL;
            if ( *(_QWORD *)i == 0x45005300410042LL )
            {
              v10 = *((_QWORD *)i + 1) - 0x45004400490056LL;
              if ( *((_QWORD *)i + 1) == 0x45004400490056LL )
              {
                v10 = *((unsigned __int16 *)i + 8) - 79LL;
              }
            }
            if ( !v10 )
            {
              v1 = 1;
              break;
            }
          }
        }
      }
      GreDeleteFastMutex((char *)v7);
    }
  }
  ZwClose(KeyHandle);
  if ( !v1 )
  {
LABEL_19:
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 22787;
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 22782;
  }
  v12 = *(_QWORD *)(W32GetSessionState(v11) + 88);
  *(_DWORD *)(v12 + 1148) = v1;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
  v14 = (*(__int64 (**)(void))(DxgkWin32kInterface + 80))();
  *(_DWORD *)(v2 + 1228) = v14;
  v15 = PALLOCMEM((unsigned int)(8 * v14), 0x616C6147u);
  v16 = *(unsigned int *)(v2 + 1228);
  *(_QWORD *)(v2 + 1232) = v15;
  v17 = PALLOCMEM(v16, 0x616C6147u);
  v18 = *(_QWORD *)(v2 + 1232) == 0LL;
  *(_QWORD *)(v2 + 1240) = v17;
  if ( v18 || !v17 )
  {
    return 3221225495LL;
  }
  Driver = (char *)ldevLoadDriver(L"CDD", 1u, 1);
  if ( Driver )
  {
    ldevUnloadImage(Driver);
  }
  DrvUpdateGraphicsDeviceList(1LL, v20, v21);
  return 0LL;
}

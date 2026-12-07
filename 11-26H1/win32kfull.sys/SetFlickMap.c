/*
 * XREFs of ?SetFlickMap@@YAHPEAUtagFLICK_MAP@@H@Z
 * Callers:
 *     WritePointerDeviceSettingsFull
 * Callees:
 *     ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 *     ?WritePointerDeviceCfgSetting@@YAJPEAXPEBGIPEAEI@Z
 */

_BOOL8 __fastcall SetFlickMap(struct tagFLICK_MAP *a1, int a2, __int64 a3)
{
  unsigned int v5; // r14d
  __int64 UserSessionState; // r15
  int v7; // ebx
  GUID *v8; // rsi
  const GUID *const *v9; // rdi
  const GUID *v10; // rax
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v13[15]; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+100h] [rbp+77h] BYREF

  Handle = 0LL;
  GuidString = 0LL;
  v5 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v7 = OpenDeviceCfgKey(
         0x7Cu,
         L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
         0x20006u,
         &Handle,
         0);
  if ( v7 >= 0 )
  {
    v13[0] = a1;
    v13[2] = (char *)a1 + 16;
    v13[12] = (char *)a1 + 96;
    v13[4] = (char *)a1 + 32;
    v13[14] = (char *)a1 + 112;
    v13[6] = (char *)a1 + 48;
    v8 = (GUID *)(UserSessionState + 19416);
    v13[8] = (char *)a1 + 64;
    v13[10] = (char *)a1 + 80;
    v9 = (const GUID *const *)v13;
    do
    {
      if ( v7 < 0 )
      {
        break;
      }
      if ( a2 )
      {
        v7 = RtlStringFromGUID(*v9, &GuidString);
        if ( v7 >= 0 )
        {
          v7 = WritePointerDeviceCfgSetting(
                 Handle,
                 *(const unsigned __int16 **)v8[-1].Data4,
                 1u,
                 (unsigned __int8 *)GuidString.Buffer,
                 GuidString.MaximumLength);
          RtlFreeUnicodeString(&GuidString);
          GuidString.Buffer = 0LL;
        }
      }
      v10 = *v9;
      ++v5;
      v9 += 2;
      *v8 = *v10;
      v8 = (GUID *)((char *)v8 + 24);
    }
    while ( v5 < 8 );
    ZwClose(Handle);
  }
  if ( v7 >= 0 )
  {
    *(_DWORD *)(UserSessionState + 19600) = 1;
  }
  return v7 >= 0;
}

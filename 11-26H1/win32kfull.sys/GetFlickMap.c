/*
 * XREFs of ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 * Callers:
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     ?AssignFlickActions@@YAXPEAUtagFLICK_MAP@@@Z
 *     ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 *     ?ReadPointerDeviceCfgStringSetting@@YAJPEAXPEBGPEAGK@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall GetFlickMap(struct tagFLICK_MAP *a1, __int64 a2)
{
  int PointerDeviceCfgStringSetting; // ebx
  unsigned int v4; // r12d
  __int64 v5; // rdx
  __int64 UserSessionState; // rsi
  int v8; // eax
  int v9; // ecx
  GUID *v10; // rdi
  GUID **v11; // r15
  const WCHAR *v12; // rdx
  void *v13; // rcx
  GUID *v14; // r13
  GUID v15; // xmm1
  __int64 v16; // rcx
  GUID v17; // xmm0
  void *DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B8h]
  GUID v21; // [rsp+68h] [rbp-A0h]
  _QWORD v22[15]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SourceString[128]; // [rsp+F8h] [rbp-10h] BYREF

  DestinationString = 0LL;
  DestinationString_8 = 0LL;
  PointerDeviceCfgStringSetting = -1073741595;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 19600) )
  {
    v22[0] = a1;
    v22[2] = (char *)a1 + 16;
    v22[4] = (char *)a1 + 32;
    v22[6] = (char *)a1 + 48;
    v22[8] = (char *)a1 + 64;
    v22[10] = (char *)a1 + 80;
    v22[12] = (char *)a1 + 96;
    v22[14] = (char *)a1 + 112;
    v8 = RIMIsDefaultUILanguageRTL();
    v9 = *(_DWORD *)(UserSessionState + 19604);
    v10 = (GUID *)(UserSessionState + 19416);
    if ( v8 != v9 )
    {
      v17 = *(GUID *)(UserSessionState + 19512);
      *(GUID *)(UserSessionState + 19512) = *v10;
      *v10 = v17;
      *(_DWORD *)(UserSessionState + 19604) = v9 == 0;
    }
    PointerDeviceCfgStringSetting = OpenDeviceCfgKey(
                                      0x7Cu,
                                      L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
                                      0x20019u,
                                      &DestinationString,
                                      0);
    if ( PointerDeviceCfgStringSetting >= 0 )
    {
      v11 = (GUID **)v22;
      while ( PointerDeviceCfgStringSetting >= 0 )
      {
        v12 = *(const WCHAR **)v10[-1].Data4;
        v13 = DestinationString;
        *(v11 - 1) = (GUID *)SourceString;
        PointerDeviceCfgStringSetting = ReadPointerDeviceCfgStringSetting(v13, v12, (char *)SourceString, 0x7Du);
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          RtlInitUnicodeString(&DestinationString_8, SourceString);
          v14 = *v11;
          PointerDeviceCfgStringSetting = RtlGUIDFromString(&DestinationString_8, *v11);
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            v15 = *v14;
            v21 = *v14;
            v20 = 0LL;
            v16 = -*(_QWORD *)&v21.Data1;
            if ( !*(_QWORD *)&v21.Data1 )
            {
              v16 = *((_QWORD *)&v20 + 1) - *(_QWORD *)v21.Data4;
            }
            if ( v16 )
            {
              *v10 = v15;
            }
          }
        }
        ++v4;
        v10 = (GUID *)((char *)v10 + 24);
        v11 += 2;
        if ( v4 >= 8 )
        {
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            *(_DWORD *)(UserSessionState + 19600) = 1;
          }
          break;
        }
      }
      ZwClose(DestinationString);
    }
  }
  if ( *(_DWORD *)(UserSessionState + 19600) )
  {
    PointerDeviceCfgStringSetting = 0;
    AssignFlickActions(a1, v5);
  }
  return PointerDeviceCfgStringSetting >= 0;
}

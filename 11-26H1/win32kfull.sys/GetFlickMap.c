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

_BOOL8 __fastcall GetFlickMap(struct tagFLICK_MAP *a1, int a2, __int64 a3)
{
  int PointerDeviceCfgStringSetting; // ebx
  unsigned int v5; // r12d
  int v6; // edx
  __int64 UserSessionState; // rsi
  __int64 v8; // r8
  int v10; // eax
  int v11; // ecx
  GUID *v12; // rdi
  GUID **v13; // r15
  const WCHAR *v14; // rdx
  void *v15; // rcx
  GUID *v16; // r13
  GUID v17; // xmm1
  __int64 v18; // rcx
  GUID v19; // xmm0
  void *DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B8h]
  GUID v23; // [rsp+68h] [rbp-A0h]
  _QWORD v24[15]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SourceString[128]; // [rsp+F8h] [rbp-10h] BYREF

  DestinationString = 0LL;
  DestinationString_8 = 0LL;
  PointerDeviceCfgStringSetting = -1073741595;
  v5 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 19600) )
  {
    v24[0] = a1;
    v24[2] = (char *)a1 + 16;
    v24[4] = (char *)a1 + 32;
    v24[6] = (char *)a1 + 48;
    v24[8] = (char *)a1 + 64;
    v24[10] = (char *)a1 + 80;
    v24[12] = (char *)a1 + 96;
    v24[14] = (char *)a1 + 112;
    v10 = RIMIsDefaultUILanguageRTL();
    v11 = *(_DWORD *)(UserSessionState + 19604);
    v12 = (GUID *)(UserSessionState + 19416);
    if ( v10 != v11 )
    {
      v19 = *(GUID *)(UserSessionState + 19512);
      *(GUID *)(UserSessionState + 19512) = *v12;
      *v12 = v19;
      *(_DWORD *)(UserSessionState + 19604) = v11 == 0;
    }
    PointerDeviceCfgStringSetting = OpenDeviceCfgKey(
                                      0x7Cu,
                                      L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
                                      0x20019u,
                                      &DestinationString,
                                      0);
    if ( PointerDeviceCfgStringSetting >= 0 )
    {
      v13 = (GUID **)v24;
      while ( PointerDeviceCfgStringSetting >= 0 )
      {
        v14 = *(const WCHAR **)v12[-1].Data4;
        v15 = DestinationString;
        *(v13 - 1) = (GUID *)SourceString;
        PointerDeviceCfgStringSetting = ReadPointerDeviceCfgStringSetting(v15, v14, (char *)SourceString, 0x7Du);
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          RtlInitUnicodeString(&DestinationString_8, SourceString);
          v16 = *v13;
          PointerDeviceCfgStringSetting = RtlGUIDFromString(&DestinationString_8, *v13);
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            v17 = *v16;
            v23 = *v16;
            v22 = 0LL;
            v18 = -*(_QWORD *)&v23.Data1;
            if ( !*(_QWORD *)&v23.Data1 )
            {
              v18 = *((_QWORD *)&v22 + 1) - *(_QWORD *)v23.Data4;
            }
            if ( v18 )
            {
              *v12 = v17;
            }
          }
        }
        ++v5;
        v12 = (GUID *)((char *)v12 + 24);
        v13 += 2;
        if ( v5 >= 8 )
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
    AssignFlickActions(a1, v6, v8);
  }
  return PointerDeviceCfgStringSetting >= 0;
}

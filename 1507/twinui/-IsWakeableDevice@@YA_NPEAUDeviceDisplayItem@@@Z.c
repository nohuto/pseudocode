/*
 * XREFs of ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18047C558
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18047CD60 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804800F0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180051E04 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803BD754 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x180479B04 (--$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

bool __fastcall IsWakeableDevice(struct DeviceDisplayItem *a1)
{
  bool v1; // r14
  bool v2; // di
  unsigned int v3; // r8d
  unsigned int i; // ebx
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  unsigned int j; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v14; // [rsp+40h] [rbp-C0h]
  unsigned int v15; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string[5]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v23[264]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (dword_1807323B4 & 1) == 0 )
  {
    dword_180731ED4 = 0;
    dword_1807323B4 |= 1u;
    xmmword_180731EC0 = DEVPKEY_Device_PacketWakeSupported;
    dword_180731ED0 = 0;
    xmmword_180731EE0 = DEVPKEY_Device_UDN;
    qword_180731ED8 = 0LL;
    dword_180731EF0 = 6;
    dword_180731EF4 = 0;
    qword_180731EF8 = 0LL;
  }
  v23[0] = 0;
  if ( (int)DevGetObjectProperties(1LL, (char *)a1 + 16, 0LL, 2LL) >= 0 )
  {
    v3 = v14;
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(_DWORD *)(v20 + 48LL * i + 16);
      if ( v5 )
        goto LABEL_11;
      v6 = *(_QWORD *)(v20 + 48LL * i) - DEVPKEY_Device_PacketWakeSupported;
      if ( !v6 )
        v6 = *(_QWORD *)(v20 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_PacketWakeSupported + 1);
      if ( v6 || *(_DWORD *)(v20 + 48LL * i + 32) != 17 )
      {
LABEL_11:
        if ( v5 == 6 )
        {
          v7 = *(_QWORD *)(v20 + 48LL * i) - DEVPKEY_Device_UDN;
          if ( !v7 )
            v7 = *(_QWORD *)(v20 + 48LL * i + 8) - *((_QWORD *)&DEVPKEY_Device_UDN + 1);
          if ( !v7 && *(_DWORD *)(v20 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v20 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v20 + 48LL * i + 40) )
              {
                if ( !v23[0] )
                {
                  v8 = StringCchCopyW((char *)v23, 260LL, *(char **)(v20 + 48LL * i + 40));
                  v3 = v14;
                  if ( v8 < 0 )
                    v23[0] = 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v2 = **(_BYTE **)(v20 + 48LL * i + 40) == 0xFF;
      }
    }
    DevFreeObjectProperties(v3, v20);
    v20 = 0LL;
    if ( v2 )
    {
      if ( v23[0] )
      {
        v18 = 0LL;
        v16 = 0LL;
        v15 = 0;
        v9 = (__int64 *)Windows::Internal::StringReference::StringReference(
                          string,
                          L"Windows.Media.Streaming.DeviceController");
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(*v9, &v18) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, &v16) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
        }
        for ( j = 0; j < v15; ++j )
        {
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, j, &v17) >= 0 )
          {
            v19 = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 80LL))(v17, &v19) >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)string,
                (const WCHAR *)v23);
              if ( !(unsigned int)Windows::Internal::String::CompareOrdinal(&v19, string) )
              {
                if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 192LL))(v17, &v21) >= 0 )
                  v1 = v21 == 2;
                Windows::Internal::String::~String(&v19);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                break;
              }
            }
            Windows::Internal::String::~String(&v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        v11 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  return v1;
}

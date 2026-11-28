/*
 * XREFs of ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18047F0B4
 * Callers:
 *     ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x180480320 (-get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windo.c)
 *     ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180480540 (-get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     IsDisplayDeviceAllowed @ 0x18047C140 (IsDisplayDeviceAllowed.c)
 */

__int64 __fastcall CPlayToTarget::_GetDeviceInformationWithLock(HSTRING *this)
{
  bool v1; // r13
  char v2; // r14
  char v3; // r15
  char v4; // r12
  HSTRING v5; // rcx
  PCWSTR StringRawBuffer; // rax
  int ObjectProperties; // edi
  unsigned int v8; // esi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  CPlayToTarget *v20; // rsi
  HSTRING v21; // rbx
  HSTRING v22; // rcx
  __int16 v24; // [rsp+48h] [rbp-C0h]
  unsigned int v25; // [rsp+4Ch] [rbp-BCh]
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  const unsigned __int16 *v28; // [rsp+60h] [rbp-A8h] BYREF
  CPlayToTarget *v29; // [rsp+68h] [rbp-A0h]
  DEVPROPKEY v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+8Ch] [rbp-7Ch]
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int128 v33; // [rsp+98h] [rbp-70h]
  int v34; // [rsp+A8h] [rbp-60h]
  int v35; // [rsp+ACh] [rbp-5Ch]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  __int128 v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C8h] [rbp-40h]
  int v39; // [rsp+CCh] [rbp-3Ch]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  __int128 v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E8h] [rbp-20h]
  int v43; // [rsp+ECh] [rbp-1Ch]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  DEVPROPKEY v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+10Ch] [rbp+4h]
  __int64 v47; // [rsp+110h] [rbp+8h]

  v30 = DEVPKEY_NAME;
  v34 = 8;
  v33 = DEVPKEY_Device_SupportsAudio;
  v29 = (CPlayToTarget *)this;
  v38 = 9;
  v1 = 0;
  v2 = 0;
  v37 = DEVPKEY_Device_SupportsVideo;
  v3 = 0;
  string = 0LL;
  v4 = 0;
  v24 = 0;
  v41 = DEVPKEY_Device_SupportsImages;
  v31 = 0;
  v32 = 0LL;
  v35 = 0;
  v36 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v42 = 10;
  v43 = 0;
  v44 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v27 = 0LL;
  v5 = this[12];
  v45 = DEVPKEY_DeviceInterface_ClassGuid;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  LODWORD(v28) = 0;
  ObjectProperties = DevGetObjectProperties(8LL, StringRawBuffer, 4LL, 5LL);
  if ( ObjectProperties < 0 )
    goto LABEL_54;
  v8 = (unsigned int)v28;
  while ( v8 < v25 )
  {
    v9 = *(_DWORD *)(v27 + 48LL * v8 + 16);
    if ( v9 != 10 )
      goto LABEL_14;
    v10 = *(_QWORD *)(v27 + 48LL * v8) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(v27 + 48LL * v8 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
    if ( !v10 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 18 )
    {
      v28 = *(const unsigned __int16 **)(v27 + 48LL * v8 + 40);
      ObjectProperties = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           (Microsoft::WRL::Wrappers::HString *)&string,
                           &v28);
    }
    else
    {
LABEL_14:
      if ( v9 != 8 )
        goto LABEL_20;
      v11 = *(_QWORD *)(v27 + 48LL * v8) - DEVPKEY_Device_SupportsAudio;
      if ( !v11 )
        v11 = *(_QWORD *)(v27 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsAudio + 1);
      if ( !v11 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
      {
        v2 = 1;
        v1 = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
      }
      else
      {
LABEL_20:
        if ( v9 != 9 )
          goto LABEL_26;
        v12 = *(_QWORD *)(v27 + 48LL * v8) - DEVPKEY_Device_SupportsVideo;
        if ( !v12 )
          v12 = *(_QWORD *)(v27 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsVideo + 1);
        if ( !v12 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
        {
          v3 = 1;
          LOBYTE(v24) = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
        }
        else
        {
LABEL_26:
          if ( v9 != 10 )
            goto LABEL_32;
          v13 = *(_QWORD *)(v27 + 48LL * v8) - DEVPKEY_Device_SupportsImages;
          if ( !v13 )
            v13 = *(_QWORD *)(v27 + 48LL * v8 + 8) - *((_QWORD *)&DEVPKEY_Device_SupportsImages + 1);
          if ( !v13 && *(_DWORD *)(v27 + 48LL * v8 + 32) == 17 )
          {
            v4 = 1;
            HIBYTE(v24) = **(_BYTE **)(v27 + 48LL * v8 + 40) == 0xFF;
          }
          else
          {
LABEL_32:
            if ( v9 != 4 )
              goto LABEL_46;
            v14 = *(_QWORD *)(v27 + 48LL * v8) - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
            if ( !v14 )
              v14 = *(_QWORD *)(v27 + 48LL * v8 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
            if ( v14 || *(_DWORD *)(v27 + 48LL * v8 + 32) != 13 )
              goto LABEL_46;
            v15 = *(_QWORD **)(v27 + 48LL * v8 + 40);
            v16 = *v15 - *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1;
            if ( *v15 == *(_QWORD *)&DEVINTERFACE_AUDIO_RENDER.Data1 )
              v16 = v15[1] - *(_QWORD *)DEVINTERFACE_AUDIO_RENDER.Data4;
            if ( v16 )
            {
              v17 = *v15 - *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1;
              if ( *v15 == *(_QWORD *)&GUID_DEVINTERFACE_MONITOR.Data1 )
                v17 = v15[1] - *(_QWORD *)GUID_DEVINTERFACE_MONITOR.Data4;
              if ( v17 || !IsDisplayDeviceAllowed() )
              {
                v18 = *(_QWORD **)(v27 + 48LL * v8 + 40);
                v19 = *v18 - *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1;
                if ( *v18 == *(_QWORD *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data1 )
                  v19 = v18[1] - *(_QWORD *)GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL.Data4;
                if ( v19 )
                  goto LABEL_46;
              }
              v1 = 1;
              v24 = 257;
            }
            else
            {
              v1 = 1;
            }
            v2 = 1;
            v3 = 1;
            v4 = 1;
          }
        }
      }
    }
LABEL_46:
    ++v8;
    if ( ObjectProperties < 0 )
      break;
  }
  v20 = v29;
  if ( ObjectProperties >= 0 )
  {
    v21 = string;
    if ( string && v2 && v3 && v4 )
    {
      v22 = (HSTRING)*((_QWORD *)v29 + 13);
      ObjectProperties = 0;
      string = 0LL;
      WindowsDeleteString(v22);
      *((_QWORD *)v20 + 13) = v21;
      *(_WORD *)((char *)v20 + 113) = v24;
      *((_BYTE *)v20 + 112) = v1;
      *((_BYTE *)v20 + 88) = 1;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
  }
LABEL_54:
  if ( v27 )
    DevFreeObjectProperties(v25, v27);
  WindowsDeleteString(string);
  return (unsigned int)ObjectProperties;
}

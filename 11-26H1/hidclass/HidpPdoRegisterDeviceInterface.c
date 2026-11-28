/*
 * XREFs of HidpPdoRegisterDeviceInterface @ 0x18003F7B8
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x180025540 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     HidpPdoSetProperties @ 0x18003FE34 (HidpPdoSetProperties.c)
 */

__int64 __fastcall HidpPdoRegisterDeviceInterface(__int64 a1)
{
  __int64 v2; // rdx
  char *HidclassCollection; // r13
  __int64 CollectionDesc; // rax
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v6; // rdx
  NTSTATUS v7; // ebp
  __int64 v8; // r8
  char v9; // di
  char v10; // dl
  _DEVICE_OBJECT *v11; // rcx
  char v12; // dl
  PDEVICE_OBJECT v13; // rcx
  char v14; // r8
  char v15; // di
  unsigned __int16 v17; // [rsp+30h] [rbp-98h]
  __int64 v18; // [rsp+40h] [rbp-88h]
  __int64 v19; // [rsp+48h] [rbp-80h]
  __int64 v20; // [rsp+50h] [rbp-78h]
  __int64 v21; // [rsp+58h] [rbp-70h]
  __int64 v22; // [rsp+60h] [rbp-68h]
  ULONG OutputBuffer; // [rsp+68h] [rbp-60h] BYREF
  _WORD *v24; // [rsp+70h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  GUID InterfaceClassGuid; // [rsp+88h] [rbp-40h] BYREF

  v2 = *(unsigned int *)(a1 + 8);
  v22 = *(_QWORD *)(a1 + 64);
  OutputBuffer = 0;
  DestinationString = 0LL;
  HidclassCollection = GetHidclassCollection(v22 + 32, v2);
  CollectionDesc = GetCollectionDesc(v22 + 32, *(_DWORD *)(a1 + 8));
  v24 = (_WORD *)CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    InterfaceClassGuid = GUID_DEVINTERFACE_HID;
    if ( *((_DWORD *)HidclassCollection + 3) == 2 )
      RtlInitUnicodeString(&DestinationString, L"KBD");
    p_DestinationString = &DestinationString;
    if ( *((_DWORD *)HidclassCollection + 3) != 2 )
      p_DestinationString = 0LL;
    v7 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(a1 + 48),
           &InterfaceClassGuid,
           p_DestinationString,
           (PUNICODE_STRING)HidclassCollection + 16);
    if ( v7 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_76;
      LODWORD(v21) = v7;
      v20 = *(_QWORD *)(a1 + 48);
      LODWORD(v19) = *(_DWORD *)(a1 + 8);
      v18 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
      v17 = 43;
    }
    else
    {
      v9 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v6) = 0;
      }
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v6,
          v8,
          *(_QWORD *)(v22 + 704),
          4u,
          2u,
          0x2Au,
          (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v7);
      HidpPdoSetProperties(a1, v6, v8);
      v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 16, 1u);
      if ( v7 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v9 = 0;
        }
        v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_76;
        LODWORD(v21) = v7;
        v20 = *(_QWORD *)(a1 + 48);
        LODWORD(v19) = *(_DWORD *)(a1 + 8);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
        v17 = 45;
      }
      else
      {
        v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = v7;
          LODWORD(v19) = *(_DWORD *)(a1 + 8);
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v10,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v22 + 704),
            4u,
            2u,
            0x2Cu,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            v19,
            *(_QWORD *)(a1 + 48),
            v21);
        }
        if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 38), &OutputBuffer) < 0
          || !OutputBuffer
          || *v24 == 1 && v24[1] == 13 )
        {
          return 0;
        }
        v11 = *(_DEVICE_OBJECT **)(a1 + 48);
        InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
        v7 = IoRegisterDeviceInterface(v11, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)HidclassCollection + 17);
        if ( v7 >= 0 )
        {
          v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v21) = v7;
            LODWORD(v19) = *(_DWORD *)(a1 + 8);
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v12,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v22 + 704),
              4u,
              2u,
              0x2Eu,
              (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              v19,
              *(_QWORD *)(a1 + 48),
              v21);
          }
          v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 17, 1u);
          if ( v7 >= 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
            {
              v9 = 0;
            }
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v21) = v7;
              LODWORD(v19) = *(_DWORD *)(a1 + 8);
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v9,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                *(_QWORD *)(v22 + 704),
                4u,
                2u,
                0x30u,
                (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                v19,
                *(_QWORD *)(a1 + 48),
                v21);
            }
            return (unsigned int)v7;
          }
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v9 = 0;
          }
          if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v21) = v7;
            LODWORD(v19) = *(_DWORD *)(a1 + 8);
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v9,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v22 + 704),
              2u,
              2u,
              0x31u,
              (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              v19,
              *(_QWORD *)(a1 + 48),
              v21);
          }
LABEL_76:
          TraceLoggingIoRegisterDeviceInterfaceFailed(a1);
          return (unsigned int)v7;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v9 = 0;
        }
        v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_76;
        LODWORD(v21) = v7;
        v20 = *(_QWORD *)(a1 + 48);
        LODWORD(v19) = *(_DWORD *)(a1 + 8);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
        v17 = 47;
      }
    }
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      (__int64)v13->AttachedDevice,
      v9,
      v14,
      *(_QWORD *)(v22 + 704),
      2u,
      2u,
      v17,
      (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
      v18,
      v19,
      v20,
      v21);
    goto LABEL_76;
  }
  v7 = -1073741438;
  v15 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v22 + 704),
      2u,
      2u,
      0x29u,
      (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      -1073741438);
  return (unsigned int)v7;
}

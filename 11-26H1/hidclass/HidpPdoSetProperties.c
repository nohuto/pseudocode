/*
 * XREFs of HidpPdoSetProperties @ 0x18003FE34
 * Callers:
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 * Callees:
 *     HidpRestrictAccess @ 0x1800097D0 (HidpRestrictAccess.c)
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x18000A1E0 (GetCollectionDesc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

__int64 __fastcall HidpPdoSetProperties(__int64 a1)
{
  __int64 v1; // r13
  __int64 v3; // rdx
  char *HidclassCollection; // r15
  __int64 CollectionDesc; // rax
  __int64 v6; // rdi
  int v7; // esi
  char v8; // di
  PDEVICE_OBJECT v9; // r10
  char v10; // di
  char v11; // r8
  char v12; // al
  unsigned __int16 v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  __int128 v19; // [rsp+60h] [rbp-10h] BYREF
  char v20; // [rsp+A0h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  v19 = 0LL;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    v19 = *((_OWORD *)HidclassCollection + 16);
    v7 = IoSetDeviceInterfacePropertyData(&v19, &DEVPKEY_DeviceInterface_HID_UsagePage, 0LL, 0LL, 5, 2, CollectionDesc);
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v1 + 704),
          2u,
          2u,
          0x38u,
          (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v7,
          v19);
      return (unsigned int)v7;
    }
    v7 = IoSetDeviceInterfacePropertyData(&v19, &DEVPKEY_DeviceInterface_HID_UsageId, 0LL, 0LL, 5, 2, v6 + 2);
    if ( v7 >= 0 )
    {
      if ( *(_WORD *)(v6 + 22) || (v12 = -1, *(_WORD *)(v6 + 24)) )
        v12 = 0;
      v20 = v12;
      v10 = 1;
      v7 = IoSetDeviceInterfacePropertyData(&v19, &DEVPKEY_DeviceInterface_HID_IsReadOnly, 0LL, 0LL, 17, 1, &v20);
      if ( v7 >= 0 )
      {
        v7 = IoSetDeviceInterfacePropertyData(
               &v19,
               &DEVPKEY_DeviceInterface_HID_VendorId,
               0LL,
               0LL,
               5,
               2,
               HidclassCollection + 294);
        if ( v7 >= 0 )
        {
          v7 = IoSetDeviceInterfacePropertyData(
                 &v19,
                 &DEVPKEY_DeviceInterface_HID_ProductId,
                 0LL,
                 0LL,
                 5,
                 2,
                 HidclassCollection + 296);
          if ( v7 >= 0 )
          {
            v7 = IoSetDeviceInterfacePropertyData(
                   &v19,
                   &DEVPKEY_DeviceInterface_HID_VersionNumber,
                   0LL,
                   0LL,
                   5,
                   2,
                   HidclassCollection + 298);
            if ( v7 >= 0 )
            {
              if ( *((_WORD *)HidclassCollection + 4) != 13 )
                return (unsigned int)HidpRestrictAccess(a1);
              if ( *((_WORD *)HidclassCollection + 5) != 4 )
                return (unsigned int)HidpRestrictAccess(a1);
              v20 = -((*(_DWORD *)(v1 + 1796) & 1) != 0);
              v7 = IoSetDeviceInterfacePropertyData(
                     &v19,
                     &DEVPKEY_DeviceInterface_HID_WakeScreenOnInputCapable,
                     0LL,
                     0LL,
                     17,
                     1,
                     &v20);
              if ( v7 >= 0 )
                return (unsigned int)HidpRestrictAccess(a1);
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                v10 = 0;
              }
              v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v18 = v7;
                v17 = *(_QWORD *)(a1 + 48);
                v16 = *(_DWORD *)(a1 + 8);
                v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
                v14 = 62;
                goto LABEL_75;
              }
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                v10 = 0;
              }
              v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v18 = v7;
                v17 = *(_QWORD *)(a1 + 48);
                v16 = *(_DWORD *)(a1 + 8);
                v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
                v14 = 61;
                goto LABEL_75;
              }
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              v10 = 0;
            }
            v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v18 = v7;
              v17 = *(_QWORD *)(a1 + 48);
              v16 = *(_DWORD *)(a1 + 8);
              v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
              v14 = 60;
              goto LABEL_75;
            }
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v10 = 0;
          }
          v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = v7;
            v17 = *(_QWORD *)(a1 + 48);
            v16 = *(_DWORD *)(a1 + 8);
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
            v14 = 59;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v10 = 0;
        }
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = v7;
          v17 = *(_QWORD *)(a1 + 48);
          v16 = *(_DWORD *)(a1 + 8);
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
          v14 = 58;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = v7;
        v17 = *(_QWORD *)(a1 + 48);
        v16 = *(_DWORD *)(a1 + 8);
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
        v14 = 57;
LABEL_75:
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)v9->AttachedDevice,
          v10,
          v11,
          *(_QWORD *)(v1 + 704),
          2u,
          2u,
          v14,
          (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
          v15,
          v16,
          v17,
          v18,
          v19);
      }
    }
  }
  else
  {
    v7 = -1073741438;
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = -1073741438;
      v17 = *(_QWORD *)(a1 + 48);
      v16 = *(_DWORD *)(a1 + 8);
      v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
      v14 = 55;
      goto LABEL_75;
    }
  }
  return (unsigned int)v7;
}

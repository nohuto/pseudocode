/*
 * XREFs of DpiFdoStopAdapter
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiKsrStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiDestroyBlockList
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStopDevice
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoDisarmWaitWake
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiPnpNotifyGdi
 *     DpiRemoveAdapter
 *     DxgkCompletePnPTransition
 *     DxgkStartPnPStop
 *     DxgkStartPnPTransition
 *     memset
 */

__int64 __fastcall DpiFdoStopAdapter(struct _DEVICE_OBJECT *a1, struct _GUID *a2)
{
  char *DeviceExtension; // rdi
  __int64 v5; // r13
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r14
  char *started; // rbx
  DXGADAPTER *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 *v14; // rcx
  unsigned int v15; // r8d
  __int64 *v16; // rdx
  __int128 *v17; // rax
  int IsDevicePresent; // eax
  char v19; // bl
  bool IsMsBddAnchoredDevice; // dl
  __int64 v21; // rcx
  __int64 v22; // r8
  POHANDLE v23; // rcx
  __int64 v24; // rdx
  char v26[16]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v27[5]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v28; // [rsp+90h] [rbp+17h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+27h]

  v26[0] = 0;
  memset(v27, 0, 0x48uLL);
  DeviceExtension = (char *)a1->DeviceExtension;
  v5 = *((_QWORD *)DeviceExtension + 5);
  *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v6 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  *((_DWORD *)DeviceExtension + 60) = v6;
  v7 = *((_DWORD *)DeviceExtension + 688);
  *((_DWORD *)DeviceExtension + 59) = 4;
  if ( (v7 & 1) == 0 )
  {
    DpiFdoDisarmWaitWake((__int64)a1);
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    *(_QWORD *)&v27[4] = *((_QWORD *)DeviceExtension + 337);
    v27[0] = 0x480000001EuLL;
    DWORD1(v27[3]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v27[1], 0, 28);
    LODWORD(v27[3]) = 36;
    *((_QWORD *)&v27[3] + 1) = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, *((_QWORD *)DeviceExtension + 737));
    if ( !DeviceExtension[480] )
    {
      KeWaitForSingleObject(DeviceExtension + 4264, Executive, 0, 0, 0LL);
    }
    v8 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
    started = DxgkStartPnPTransition(a2, 0LL, v8, 0LL);
    if ( !started )
    {
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 17984;
    }
    if ( *((_DWORD *)DeviceExtension + 1030) != 3 )
    {
      v10 = (DXGADAPTER *)*((_QWORD *)DeviceExtension + 504);
      if ( v10 )
      {
        DxgkStartPnPStop(v10);
      }
    }
    if ( (DeviceExtension[4040] & 1) != 0 || (struct _DEVICE_OBJECT *)qword_14016AEA8 == a1 )
    {
      v11 = *((_QWORD *)DeviceExtension + 6);
      v12 = *((_QWORD *)DeviceExtension + 5);
      v28 = 0LL;
      LODWORD(v28) = 83886077;
      v29 = 0LL;
      v13 = DpiDxgkDdiDisplayDetectControl((__int64)DeviceExtension, v12, v11, (unsigned int *)&v28);
      if ( v13 < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v5 + 1128), v13);
        WdLogGlobalForLineNumber = 18027;
      }
      if ( (struct _DEVICE_OBJECT *)qword_14016AEB0 == a1 )
      {
        LOBYTE(word_14016AE9D) = 0;
        qword_14016AEB0 = 0LL;
      }
      if ( (struct _DEVICE_OBJECT *)qword_14016AEA8 == a1 )
      {
        qword_14016AEA8 = 0LL;
        word_14016AE9D = 0;
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      ReleaseMiniportListMutex();
      if ( (DeviceExtension[4040] & 1) != 0 )
      {
        DpiPnpNotifyGdi((__int64)a1, 0, (__int64)started, v8, 1, (__int64)a2);
      }
      else
      {
        DxgkCompletePnPTransition(started);
      }
      AcquireMiniportListMutex();
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    }
    else
    {
      DxgkCompletePnPTransition(started);
    }
    IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 178, 0);
    if ( *((_QWORD *)DeviceExtension + 359) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 179, 0);
    }
    if ( DeviceExtension[5824] )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 363, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 363);
    }
    if ( *((_QWORD *)DeviceExtension + 361) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 180, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 365) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 182, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 367) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 183, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 371) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 185, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 369) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 184, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 373) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 186, 0);
    }
    if ( *((_QWORD *)DeviceExtension + 363) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 181, 0);
    }
    if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) && dword_14016B2A4 != -1 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
      if ( *((_DWORD *)DeviceExtension + 950) )
      {
        v14 = (__int64 *)*((_QWORD *)DeviceExtension + 473);
        v15 = 0;
        v16 = v14;
        do
        {
          if ( (__int64 *)*v14 == v16 )
          {
            break;
          }
          if ( *((_DWORD *)v14 + 126) == dword_14016B2A4 )
          {
            v17 = (__int128 *)v14[116];
            if ( v17 )
            {
              xmmword_14016B220 = *v17;
              xmmword_14016B230 = v17[1];
              xmmword_14016B240 = v17[2];
              xmmword_14016B250 = v17[3];
              xmmword_14016B260 = v17[4];
              xmmword_14016B270 = v17[5];
              xmmword_14016B280 = v17[6];
              xmmword_14016B290 = v17[7];
              v16 = (__int64 *)*((_QWORD *)DeviceExtension + 473);
            }
          }
          v14 = (__int64 *)*v14;
          ++v15;
        }
        while ( v15 < *((_DWORD *)DeviceExtension + 950) );
      }
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
      KeLeaveCriticalRegion();
    }
    DpiFdoDestroyRelatedObjects((__int64)a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a2, 0);
    DpiBrightnessStopDevice(a1);
    DpiDestroyBlockList((__int64)DeviceExtension);
    if ( *((_DWORD *)DeviceExtension + 1030) != 3 )
    {
      DpiRemoveAdapter((struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a2, (__int64)DeviceExtension, 0, 0, 1);
    }
    KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
  }
  else
  {
    v27[0] = 0x4000000006uLL;
    DWORD1(v27[3]) = (unsigned int)a1 & 0xFFFF00;
    memset(&v27[1], 0, 28);
    LODWORD(v27[3]) = 36;
    *((_QWORD *)&v27[3] + 1) = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, 0x200000000LL);
  }
  IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, v26);
  v19 = v26[0];
  if ( IsDevicePresent < 0 )
  {
    v19 = 1;
  }
  IsMsBddAnchoredDevice = DpiFdoIsMsBddAnchoredDevice((__int64)a1);
  if ( IsMsBddAnchoredDevice || DpiFdoIsPostDevice(v21) )
  {
    if ( v19 )
    {
      v22 = (unsigned int)DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1, 0);
    }
    else if ( IsMsBddAnchoredDevice )
    {
      dword_14016B2A0 = 2;
    }
  }
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    DeviceExtension[4040] &= ~4u;
  }
  if ( v19 && (int)v22 < 0 )
  {
    DpiDxgkDdiStopDevice(v5, *((_QWORD *)DeviceExtension + 6), v22);
  }
  if ( *((_QWORD *)DeviceExtension + 174) )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v23 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
  if ( v23 )
  {
    PoFxUnregisterDevice(v23);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 504) + 3344LL) = 0LL;
    *((_QWORD *)DeviceExtension + 61) = 0LL;
  }
  memset(v27, 0, 0x48uLL);
  v27[0] = 0x4000000006uLL;
  memset(&v27[1], 0, 28);
  LODWORD(v27[3]) = 36;
  DWORD1(v27[3]) = (unsigned int)a1 & 0xFFFF00;
  *((_QWORD *)&v27[3] + 1) = 1LL;
  if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v24 = *((_QWORD *)DeviceExtension + 737);
  }
  else
  {
    v24 = 0x200000000LL;
  }
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, v24);
}

/*
 * XREFs of USBPORT_CreateRootHubPdo @ 0x180039F64
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180022470 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AllocDeviceHandle @ 0x180027020 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x180033A50 (USBPORT_Core_InitIoRequestCount.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1800351B4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x180036464 (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x18003AA30 (USBPORT_InitRootHubDeviceHandle.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_CreateRootHubPdo(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r15
  ULONG v5; // ebx
  _WORD *Pool2; // rsi
  __int64 v7; // rcx
  int RootHubPdoName; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rcx
  __int64 DeviceExtension; // rbx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // r12d
  __int64 v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __m128i si128; // xmm0
  __int64 v36; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+48h] [rbp-28h] BYREF
  __int128 v40; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v40 = 0LL;
  DeviceName = 0LL;
  v5 = 0;
  Pool2 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    RootHubPdoName = USBPORT_MakeRootHubPdoName(v7, &DeviceName, v5);
    if ( RootHubPdoName < 0 )
      return (unsigned int)RootHubPdoName;
    ++v5;
    RootHubPdoName = IoCreateDevice(
                       **(PDRIVER_OBJECT **)(v2 + 1096),
                       0x1C00u,
                       &DeviceName,
                       0x2Au,
                       0x100u,
                       0,
                       &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( RootHubPdoName != -1073741771 )
    {
      if ( RootHubPdoName < 0 )
        return (unsigned int)RootHubPdoName;
      v9 = DeviceObject;
      *a2 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      DeviceExtension = (__int64)v9->DeviceExtension;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
        v13 = *(_DWORD *)(v10 + 32);
        v14 = *(_QWORD *)(v10 + 40);
        v15 = 32LL * ((v12 - 1) & v13);
        *(_DWORD *)(v15 + v14) = 1329877106;
        *(_QWORD *)(v15 + v14 + 8) = DeviceObject;
        *(_QWORD *)(v15 + v14 + 16) = DeviceExtension;
        *(_QWORD *)(v15 + v14 + 24) = 0LL;
      }
      *(_DWORD *)DeviceExtension = 1329877074;
      *(_QWORD *)(DeviceExtension + 16) = a1;
      USBPORT_Core_InitIoRequestCount((__int64)DeviceObject);
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, DeviceExtension, 1919109202, 0);
      USBPORT_ComputeRootHubDeviceCaps(a1, (__int64)DeviceObject);
      *(_DWORD *)(DeviceExtension + 64) = 0;
      v16 = USBPORT_AllocDeviceHandle(a1);
      *(_QWORD *)(DeviceExtension + 1024) = v16;
      if ( v16 )
      {
        *(_BYTE *)(DeviceExtension + 1040) = 0;
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v40);
        v17 = ((unsigned int)v40 >> 3) + 1;
        v18 = 2 * v17 + 50;
        if ( 2 * v17 != -50 )
        {
          Pool2 = (_WORD *)ExAllocatePool2(64LL, v18, 1885500277LL);
          if ( Pool2 )
          {
            v19 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v19 + 40) )
            {
              v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
              v21 = *(_DWORD *)(v19 + 32);
              v22 = *(_QWORD *)(v19 + 40);
              v23 = 32LL * ((v20 - 1) & v21);
              *(_QWORD *)(v23 + v22 + 16) = v18;
              *(_QWORD *)(v23 + v22 + 24) = v17;
              *(_DWORD *)(v23 + v22) = 1396992114;
              *(_QWORD *)(v23 + v22 + 8) = Pool2;
            }
            *(_QWORD *)(DeviceExtension + 1080) = Pool2;
            *(_QWORD *)(DeviceExtension + 1048) = Pool2;
            *(_OWORD *)Pool2 = RH_DeviceDescriptor;
            Pool2[8] = word_18004D568;
            if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
            {
              *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 2LL) = 512;
              *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1048) + 7LL) = 64;
            }
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 8LL) = *(_WORD *)(v2 + 1364);
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
            *(_QWORD *)(DeviceExtension + 1056) = Pool2 + 9;
            v24 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v24 + 40) )
            {
              v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
              v26 = *(_QWORD *)(v24 + 40);
              v25 *= 32LL;
              *(_DWORD *)(v25 + v26) = 1396926578;
              *(_QWORD *)(v25 + v26 + 8) = Pool2 + 9;
              *(_QWORD *)(v25 + v26 + 16) = 0LL;
              *(_QWORD *)(v25 + v26 + 24) = 0LL;
            }
            v27 = *(_QWORD *)(DeviceExtension + 1056);
            *(_OWORD *)v27 = RH_ConfigurationDescriptor;
            *(_QWORD *)(v27 + 16) = 0x8038105070000LL;
            *(_BYTE *)(v27 + 24) = 10;
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1056) + 22LL) = ((unsigned int)v40 >> 3) + 1;
            if ( *(_BYTE *)(v2 + 5777) )
              *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1056) + 16LL) = 1;
            *(_QWORD *)(DeviceExtension + 1064) = (char *)Pool2 + 43;
            v28 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v28 + 40) )
            {
              v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32);
              v30 = *(_QWORD *)(v28 + 40);
              v29 *= 32LL;
              *(_DWORD *)(v29 + v30) = 1397254258;
              *(_QWORD *)(v29 + v30 + 8) = (char *)Pool2 + 43;
              *(_QWORD *)(v29 + v30 + 16) = 0LL;
              *(_QWORD *)(v29 + v30 + 24) = 0LL;
            }
            v31 = *(_QWORD *)(DeviceExtension + 1064);
            v32 = 0;
            *(_DWORD *)v31 = RH_HubDescriptor;
            *(_WORD *)(v31 + 4) = 0;
            *(_BYTE *)(v31 + 6) = 0;
            **(_BYTE **)(DeviceExtension + 1064) = 2 * v17 + 7;
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 2LL) = v40;
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1064) + 3LL) = WORD2(v40);
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 5LL) = BYTE8(v40);
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 6LL) = BYTE12(v40);
            if ( v17 )
            {
              v33 = 0LL;
              do
              {
                v34 = v17 + v32++;
                *(_BYTE *)(v33 + *(_QWORD *)(DeviceExtension + 1064) + 7) = 0;
                ++v33;
                *(_BYTE *)(v34 + *(_QWORD *)(DeviceExtension + 1064) + 7) = -1;
              }
              while ( v32 < v17 );
            }
            RootHubPdoName = USBPORT_InitRootHubDeviceHandle(
                               a1,
                               *(_QWORD *)(DeviceExtension + 1048),
                               *(_QWORD *)(DeviceExtension + 1024));
            if ( RootHubPdoName >= 0 )
            {
              USBPORT_SetDeviceHandleState(a1, *(int **)(DeviceExtension + 1024), 4, 13);
              DeviceObject->StackSize = *(_BYTE *)(a1 + 76);
              *(_BYTE *)(DeviceExtension + 1116) = 0;
              KeInitializeSemaphore((PRKSEMAPHORE)(DeviceExtension + 1120), 1, 1);
              si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
              RootHubPdoName = 0;
              *(__m128i *)(DeviceExtension + 100) = si128;
              *(__m128i *)(DeviceExtension + 76) = si128;
              DeviceObject->Flags |= 0x2000u;
              DeviceObject->Flags &= ~0x80u;
              return (unsigned int)RootHubPdoName;
            }
            goto LABEL_27;
          }
        }
        Pool2 = 0LL;
      }
      RootHubPdoName = -1073741670;
LABEL_27:
      v36 = *(_QWORD *)(DeviceExtension + 1024);
      if ( v36 )
      {
        USBPORT_DeleteDeviceHandle(a1, v36, 12);
        *(_QWORD *)(DeviceExtension + 1024) = 0LL;
      }
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *a2 = 0LL;
      return (unsigned int)RootHubPdoName;
    }
  }
}

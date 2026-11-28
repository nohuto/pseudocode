/*
 * XREFs of USBPORT_FdoPnP @ 0x180009A98
 * Callers:
 *     USBPORT_DispatchPnP @ 0x180007D60 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_PassIrp @ 0x1800084D8 (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18000AC80 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_FreeWorkItem @ 0x180026B50 (USBPORT_FreeWorkItem.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x18002A528 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORT_WmiRegisterLog @ 0x18002F0DC (USBPORT_WmiRegisterLog.c)
 *     USBPORT_ClearBusContextList @ 0x180030FA4 (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeferredStartDevice @ 0x180033E9C (USBPORT_DeferredStartDevice.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x180033FA8 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x180035678 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetHcPnpState @ 0x180035724 (USBPORT_SetHcPnpState.c)
 *     USBPORT_SetRhPnpState @ 0x180035850 (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x1800358C0 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x180039EB0 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_SetRootHubPdo @ 0x18003BD68 (USBPORT_SetRootHubPdo.c)
 *     USBPORT_LogFree @ 0x1800428F8 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x18004347C (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x180043F20 (USBPORT_RuntimePMContextFree.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(_DEVICE_OBJECT *Object, PIRP Irp)
{
  ULONG_PTR DeviceExtension; // rsi
  volatile signed __int32 *v5; // rcx
  _DWORD *v6; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned __int8 *p_MinorFunction; // rbx
  signed __int32 v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  _QWORD *P; // r12
  NTSTATUS RootHubDeviceHandle; // ebx
  void *v17; // r8
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  volatile signed __int32 *v24; // rcx
  signed __int32 v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rbx
  void *v31; // rcx
  signed __int32 v32; // eax
  unsigned int v33; // edx
  void *v34; // rcx
  signed __int32 v35; // eax
  unsigned int v36; // edx
  int v37; // eax
  volatile signed __int32 *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  _DEVICE_OBJECT *v42; // rbx
  __int64 *v43; // r15
  void *v44; // rcx
  __int64 v45; // rax
  void (__fastcall *v46)(_QWORD); // rax
  volatile signed __int32 *v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  volatile signed __int32 *v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  void *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  void *v57; // rcx
  void *v58; // rcx
  signed __int32 v59; // eax
  unsigned int v60; // edx
  volatile signed __int32 *v61; // rcx
  signed __int32 v62; // eax
  unsigned int v63; // edx
  __int64 v64; // rcx
  __int64 v65; // rdx
  NTSTATUS started; // r15d
  volatile signed __int32 *v67; // rcx
  signed __int32 v68; // eax
  unsigned int v69; // edx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  volatile signed __int32 *v73; // rcx
  signed __int32 v74; // eax
  unsigned int v75; // edx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  KIRQL v79; // al
  KSPIN_LOCK *v80; // rcx
  ULONG_PTR v81; // rbx
  volatile signed __int32 *v82; // rcx
  signed __int32 v83; // eax
  unsigned int v84; // edx
  __int64 v85; // rcx
  __int64 v86; // rdx
  volatile signed __int32 *v87; // rcx
  signed __int32 v88; // eax
  unsigned int v89; // edx
  __int64 v90; // rcx
  __int64 v91; // rdx
  void *v92; // rcx
  signed __int32 v93; // eax
  unsigned int v94; // edx
  unsigned int v95; // ecx
  __int64 v96; // rcx
  int v97; // ecx
  int v98; // ecx
  int v99; // r15d
  volatile signed __int32 *v100; // rax
  signed __int32 v101; // ecx
  unsigned int v102; // edx
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rax
  _QWORD *v106; // rbx
  unsigned int Options; // r13d
  __int64 v108; // rdx
  __int64 v109; // rcx
  unsigned int Flags; // eax
  unsigned int v111; // eax
  signed __int32 v112; // eax
  unsigned int v113; // edx
  __int64 v114; // rdx
  volatile signed __int32 *v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  volatile signed __int32 *v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rcx
  NTSTATUS Status; // edi
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  _IO_STACK_LOCATION *v124; // rax
  unsigned int *Information; // r15
  KIRQL v126; // al
  KSPIN_LOCK *v127; // rcx
  ULONG_PTR v128; // rbx
  __int64 v129; // rcx
  NTSTATUS v130; // eax
  unsigned int v131; // ebx
  __int64 Pool2; // rax
  ULONG_PTR v133; // rbx
  struct _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v135; // [rsp+90h] [rbp+30h] BYREF

  DeviceExtension = (ULONG_PTR)Object->DeviceExtension;
  USBPORT_AssertSig(DeviceExtension);
  v5 = (volatile signed __int32 *)Object->DeviceExtension;
  v6 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  p_MinorFunction = &CurrentStackLocation->MinorFunction;
  if ( *((_QWORD *)v5 + 5) )
  {
    v9 = _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF);
    v10 = *((_DWORD *)v5 + 8);
    v11 = *((_QWORD *)v5 + 5);
    v12 = 32LL * ((v9 - 1) & v10);
    *(_DWORD *)(v12 + v11) = 1349406822;
    *(_QWORD *)(v12 + v11 + 8) = *p_MinorFunction;
    *(_QWORD *)(v12 + v11 + 16) = 0LL;
    *(_QWORD *)(v12 + v11 + 24) = 0LL;
  }
  v13 = *p_MinorFunction;
  *(_DWORD *)(DeviceExtension + 68) = v13;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 72), 1u) + 1) & 0xF)
           + DeviceExtension
           + 76) = v13;
  P = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, Irp, 1886285894LL);
  if ( !P )
  {
    RootHubDeviceHandle = -1073741670;
    v17 = 0LL;
LABEL_5:
    USBPORT_Core_IoCompleteIrp(v14, Irp, v17, RootHubDeviceHandle, 0LL);
    return RootHubDeviceHandle;
  }
  if ( *(_DWORD *)(DeviceExtension + 64) == 7 )
  {
    RootHubDeviceHandle = -1073741738;
LABEL_9:
    v17 = P;
    goto LABEL_5;
  }
  v19 = *p_MinorFunction;
  if ( v19 > 6 )
  {
    v95 = v19 - 7;
    if ( v95 )
    {
      v96 = v95 - 2;
      if ( !(_DWORD)v96 )
      {
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
        {
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v124 = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v124[-1].MajorFunction = *(_OWORD *)&v124->MajorFunction;
          *(_OWORD *)&v124[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v124->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v124[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v124->Parameters.SetQuota + 6);
          v124[-1].FileObject = v124->FileObject;
          v124[-1].Control = 0;
          Status = USBPORT_PassIrp(
                     (__int64)Object,
                     (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                     &Event,
                     1,
                     1,
                     1,
                     Irp,
                     P);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            *(_OWORD *)(DeviceExtension + 444) = *(_OWORD *)&SecurityContext->SecurityQos;
            *(_OWORD *)(DeviceExtension + 460) = *(_OWORD *)&SecurityContext->DesiredAccess;
            *(_OWORD *)(DeviceExtension + 476) = *(_OWORD *)&SecurityContext[1].AccessState;
            *(_OWORD *)(DeviceExtension + 492) = *(_OWORD *)&SecurityContext[2].SecurityQos;
          }
        }
        else
        {
          Status = -1073741823;
        }
        USBPORT_Core_IoCompleteIrp(v96, Irp, P, Status, 0LL);
        return Status;
      }
      v97 = v96 - 11;
      if ( v97 )
      {
        v98 = v97 - 2;
        if ( v98 )
        {
          if ( v98 == 1 )
          {
            v99 = USBPORT_SetHcPnpState(Object, 5LL, 100LL);
            v100 = (volatile signed __int32 *)Object->DeviceExtension;
            if ( *((_QWORD *)v100 + 5) )
            {
              v101 = _InterlockedExchangeAdd(v100 + 6, 0xFFFFFFFF);
              v102 = *((_DWORD *)v100 + 8);
              v103 = *((_QWORD *)v100 + 5);
              v104 = 32LL * ((v101 - 1) & v102);
              *(_DWORD *)(v104 + v103) = 1381196648;
              *(_QWORD *)(v104 + v103 + 8) = 0LL;
              *(_QWORD *)(v104 + v103 + 16) = -1LL;
              *(_QWORD *)(v104 + v103 + 24) = 0LL;
            }
            v105 = USBPORT_RefRootHubPdo((__int64)Object, 0xAu);
            v106 = (_QWORD *)v105;
            if ( v105 )
            {
              USBPORT_SetRhPnpState(v105, 4LL);
              USBPORT_DerefRootHubPdo((__int64)Object, v106, 10);
            }
            if ( v99 != 3 )
            {
              USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
              P = 0LL;
              USBPORT_StopDevice(Object);
            }
            USBPORT_DeregisterDeviceInterface(DeviceExtension);
          }
          goto LABEL_172;
        }
        Options = CurrentStackLocation->Parameters.Create.Options;
        memset(&Event, 0, sizeof(Event));
        KeInitializeEvent(&Event, NotificationEvent, 0);
        RootHubDeviceHandle = USBPORT_PassIrp(
                                (__int64)Object,
                                (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                                &Event,
                                1,
                                1,
                                1,
                                Irp,
                                P);
        if ( RootHubDeviceHandle == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          RootHubDeviceHandle = Irp->IoStatus.Status;
        }
        if ( RootHubDeviceHandle >= 0 && Options - 1 <= 2 )
        {
          if ( !CurrentStackLocation->Parameters.SetLock.Lock )
            goto LABEL_109;
          RootHubDeviceHandle = USBPORT_InitializeEmergencyWorkerThread(v109, v108, 0LL);
          if ( RootHubDeviceHandle >= 0 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
            {
              _InterlockedAdd((volatile signed __int32 *)(DeviceExtension + 6072), 1u);
LABEL_110:
              if ( CurrentStackLocation->Parameters.Create.Options == 2 )
              {
                if ( CurrentStackLocation->Parameters.SetLock.Lock )
                  _InterlockedAdd((volatile signed __int32 *)(DeviceExtension + 6076), 1u);
                else
                  _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6076));
              }
              Flags = Object->Flags;
              if ( *(_DWORD *)(DeviceExtension + 6072) )
                v111 = Flags & 0xFFFFDFFF;
              else
                v111 = Flags | 0x2000;
              Object->Flags = v111;
              goto LABEL_118;
            }
LABEL_109:
            _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6072));
            goto LABEL_110;
          }
        }
LABEL_118:
        v14 = (__int64)Object->DeviceExtension;
        if ( *(_QWORD *)(v14 + 40) )
        {
          v112 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
          v113 = *(_DWORD *)(v14 + 32);
          v14 = *(_QWORD *)(v14 + 40);
          v114 = 32LL * ((v112 - 1) & v113);
          *(_DWORD *)(v114 + v14) = 1869509988;
          *(_QWORD *)(v114 + v14 + 8) = 0LL;
          *(_QWORD *)(v114 + v14 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v114 + v14 + 24) = RootHubDeviceHandle;
        }
        goto LABEL_9;
      }
      if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
      {
        v115 = (volatile signed __int32 *)Object->DeviceExtension;
        if ( *((_QWORD *)v115 + 5) )
        {
          v116 = (unsigned int)_InterlockedDecrement(v115 + 6) & v115[8];
          v117 = *((_QWORD *)v115 + 5);
          v116 *= 32LL;
          *(_DWORD *)(v116 + v117) = 558253136;
          *(_QWORD *)(v116 + v117 + 8) = 0LL;
          *(_QWORD *)(v116 + v117 + 16) = 0LL;
          *(_QWORD *)(v116 + v117 + 24) = Object;
        }
        Irp->IoStatus.Information |= 4uLL;
      }
      else
      {
        if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) == 0 )
        {
LABEL_130:
          if ( !*(_BYTE *)(DeviceExtension + 2096) )
            goto LABEL_172;
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, NotificationEvent, 0);
          Status = USBPORT_PassIrp(
                     (__int64)Object,
                     (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                     &Event,
                     1,
                     1,
                     1,
                     Irp,
                     P);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
            {
              Irp->IoStatus.Information |= 4uLL;
            }
            else if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) != 0 )
            {
              Irp->IoStatus.Information |= 8uLL;
            }
          }
          USBPORT_Core_IoCompleteIrp(v121, Irp, P, Status, Irp->IoStatus.Information);
          return Status;
        }
        v118 = (volatile signed __int32 *)Object->DeviceExtension;
        if ( *((_QWORD *)v118 + 5) )
        {
          v119 = (unsigned int)_InterlockedDecrement(v118 + 6) & v118[8];
          v120 = *((_QWORD *)v118 + 5);
          v119 *= 32LL;
          *(_DWORD *)(v119 + v120) = 558124370;
          *(_QWORD *)(v119 + v120 + 8) = 0LL;
          *(_QWORD *)(v119 + v120 + 16) = 0LL;
          *(_QWORD *)(v119 + v120 + 24) = Object;
        }
        Irp->IoStatus.Information |= 8uLL;
      }
      Irp->IoStatus.Status = 0;
      goto LABEL_130;
    }
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_172;
    Information = (unsigned int *)Irp->IoStatus.Information;
    v135 = 0LL;
    v126 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
    v127 = (KSPIN_LOCK *)(DeviceExtension + 1048);
    if ( *(_QWORD *)(DeviceExtension + 1040) )
    {
      KeReleaseSpinLock(v127, v126);
      v128 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
      USBPORT_AssertSig(v128);
      if ( !*(_QWORD *)(v128 + 1024) )
      {
        RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
        if ( RootHubDeviceHandle < 0 )
          goto LABEL_167;
      }
    }
    else
    {
      KeReleaseSpinLock(v127, v126);
      v130 = USBPORT_CreateRootHubPdo(Object, &v135);
      v129 = 3221225472LL;
      RootHubDeviceHandle = v130;
      if ( (v130 & 0xC0000000) == 0xC0000000 )
        goto LABEL_167;
      USBPORT_SetRootHubPdo(Object, v135);
    }
    v131 = 16;
    if ( Information && *Information )
    {
      if ( 8 * *Information + 16 < 0x10 )
      {
        RootHubDeviceHandle = -1073741675;
        goto LABEL_168;
      }
      v131 = 8 * *Information + 16;
    }
    Pool2 = ExAllocatePool2(256LL, v131, 1885500277LL);
    v6 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(DeviceExtension + 1040);
      ObfReferenceObject(*(PVOID *)(DeviceExtension + 1040));
      if ( Information && *Information )
      {
        *v6 = *Information + 1;
        memmove(v6 + 4, Information + 2, 8LL * *Information);
      }
      RootHubDeviceHandle = 0;
    }
    else
    {
      RootHubDeviceHandle = -1073741670;
      v6 = 0LL;
    }
LABEL_167:
    if ( !Information )
    {
LABEL_169:
      if ( RootHubDeviceHandle < 0 )
      {
        USBPORT_Core_IoCompleteIrp(v129, Irp, P, RootHubDeviceHandle, 0LL);
        USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 104LL);
        return RootHubDeviceHandle;
      }
      USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 105LL);
      Irp->IoStatus.Status = RootHubDeviceHandle;
      Irp->IoStatus.Information = (unsigned __int64)v6;
      goto LABEL_172;
    }
LABEL_168:
    ExFreePoolWithTag(Information, 0);
    goto LABEL_169;
  }
  if ( v19 == 6 )
  {
    Irp->IoStatus.Status = 0;
    v92 = Object->DeviceExtension;
    if ( !*((_QWORD *)v92 + 5) )
      goto LABEL_172;
    v93 = _InterlockedExchangeAdd((volatile signed __int32 *)v92 + 6, 0xFFFFFFFF);
    v94 = *((_DWORD *)v92 + 8);
    v27 = *((_QWORD *)v92 + 5);
    v28 = 32LL * ((v93 - 1) & v94);
    *(_DWORD *)(v28 + v27) = 1886679907;
    goto LABEL_20;
  }
  if ( !*p_MinorFunction )
  {
    v61 = (volatile signed __int32 *)Object->DeviceExtension;
    memset(&Event, 0, sizeof(Event));
    if ( *((_QWORD *)v61 + 5) )
    {
      v62 = _InterlockedExchangeAdd(v61 + 6, 0xFFFFFFFF);
      v63 = *((_DWORD *)v61 + 8);
      v64 = *((_QWORD *)v61 + 5);
      v65 = 32LL * ((v62 - 1) & v63);
      *(_DWORD *)(v65 + v64) = 728921203;
      *(_QWORD *)(v65 + v64 + 8) = 0LL;
      *(_QWORD *)(v65 + v64 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v65 + v64 + 24) = Irp;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    started = USBPORT_PassIrp(
                (__int64)Object,
                (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                &Event,
                1,
                1,
                1,
                Irp,
                P);
    if ( started == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      started = Irp->IoStatus.Status;
    }
    if ( *(_DWORD *)(DeviceExtension + 64) == 1 )
    {
      v67 = (volatile signed __int32 *)Object->DeviceExtension;
      if ( *((_QWORD *)v67 + 5) )
      {
        v68 = _InterlockedExchangeAdd(v67 + 6, 0xFFFFFFFF);
        v69 = *((_DWORD *)v67 + 8);
        v70 = *((_QWORD *)v67 + 5);
        v71 = 32LL * ((v68 - 1) & v69);
        *(_DWORD *)(v71 + v70) = 1934377540;
        *(_QWORD *)(v71 + v70 + 8) = 0LL;
        *(_QWORD *)(v71 + v70 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v71 + v70 + 24) = started;
      }
      USBPORT_SetHcPnpState(Object, 1LL, 103LL);
      goto LABEL_85;
    }
    if ( (started & 0xC0000000) == 0xC0000000 )
    {
      v73 = (volatile signed __int32 *)Object->DeviceExtension;
      if ( *((_QWORD *)v73 + 5) )
      {
        v74 = _InterlockedExchangeAdd(v73 + 6, 0xFFFFFFFF);
        v75 = *((_DWORD *)v73 + 8);
        v76 = *((_QWORD *)v73 + 5);
        v77 = 32LL * ((v74 - 1) & v75);
        *(_DWORD *)(v77 + v76) = 558658675;
        *(_QWORD *)(v77 + v76 + 8) = 0LL;
        *(_QWORD *)(v77 + v76 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v77 + v76 + 24) = started;
      }
    }
    else
    {
      started = USBPORT_DeferredStartDevice(Object);
      if ( started >= 0 )
      {
        if ( *(_DWORD *)(DeviceExtension + 64) == 3 )
        {
          v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
          v80 = (KSPIN_LOCK *)(DeviceExtension + 1048);
          if ( *(_QWORD *)(DeviceExtension + 1040) )
          {
            KeReleaseSpinLock(v80, v79);
            v81 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
            USBPORT_AssertSig(v81);
            if ( !*(_QWORD *)(v81 + 1024) )
              started = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
          }
          else
          {
            KeReleaseSpinLock(v80, v79);
            v82 = (volatile signed __int32 *)Object->DeviceExtension;
            started = 0;
            if ( *((_QWORD *)v82 + 5) )
            {
              v83 = _InterlockedExchangeAdd(v82 + 6, 0xFFFFFFFF);
              v84 = *((_DWORD *)v82 + 8);
              v85 = *((_QWORD *)v82 + 5);
              v86 = 32LL * ((v83 - 1) & v84);
              *(_DWORD *)(v86 + v85) = 827551827;
              *(_QWORD *)(v86 + v85 + 8) = 0LL;
              *(_QWORD *)(v86 + v85 + 16) = *(int *)(DeviceExtension + 64);
              *(_QWORD *)(v86 + v85 + 24) = 0LL;
            }
          }
          v87 = (volatile signed __int32 *)Object->DeviceExtension;
          if ( *((_QWORD *)v87 + 5) )
          {
            v88 = _InterlockedExchangeAdd(v87 + 6, 0xFFFFFFFF);
            v89 = *((_DWORD *)v87 + 8);
            v90 = *((_QWORD *)v87 + 5);
            v91 = 32LL * ((v88 - 1) & v89);
            *(_DWORD *)(v91 + v90) = 844329043;
            *(_QWORD *)(v91 + v90 + 8) = 0LL;
            *(_QWORD *)(v91 + v90 + 16) = *(int *)(DeviceExtension + 64);
            *(_QWORD *)(v91 + v90 + 24) = started;
          }
          v78 = 106LL;
          if ( started < 0 )
            goto LABEL_71;
        }
        else
        {
          v78 = 103LL;
        }
        USBPORT_SetHcPnpState(Object, 1LL, v78);
        USBPORT_RegisterAndEnableDeviceInterface(
          DeviceExtension,
          *(_QWORD *)(DeviceExtension + 1024),
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
        USBPORT_CreateLegacyFdoSymbolicLink(Object);
        USBPORT_WmiRegisterLog(Object);
LABEL_85:
        started = 0;
        goto LABEL_86;
      }
    }
    v78 = 103LL;
LABEL_71:
    USBPORT_SetHcPnpState(Object, 2LL, v78);
LABEL_86:
    USBPORT_Core_IoCompleteIrp(v72, Irp, P, started, 0LL);
    return started;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    Irp->IoStatus.Status = 0;
    v58 = Object->DeviceExtension;
    if ( !*((_QWORD *)v58 + 5) )
      goto LABEL_172;
    v59 = _InterlockedExchangeAdd((volatile signed __int32 *)v58 + 6, 0xFFFFFFFF);
    v60 = *((_DWORD *)v58 + 8);
    v27 = *((_QWORD *)v58 + 5);
    v28 = 32LL * ((v59 - 1) & v60);
    *(_DWORD *)(v28 + v27) = 1986884209;
    goto LABEL_20;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v37 = USBPORT_SetHcPnpState(Object, 7LL, 101LL);
    v38 = (volatile signed __int32 *)Object->DeviceExtension;
    LODWORD(v135) = v37;
    if ( *((_QWORD *)v38 + 5) )
    {
      v39 = (unsigned int)_InterlockedDecrement(v38 + 6) & v38[8];
      v40 = *((_QWORD *)v38 + 5);
      v39 *= 32LL;
      *(_DWORD *)(v39 + v40) = 1297245032;
      *(_QWORD *)(v39 + v40 + 8) = 0LL;
      *(_QWORD *)(v39 + v40 + 16) = 0LL;
      *(_QWORD *)(v39 + v40 + 24) = v37;
    }
    if ( v37 == 5 )
    {
      USBPORT_SetRootHubPdo(Object, 0LL);
    }
    else
    {
      v41 = USBPORT_RefRootHubPdo((__int64)Object, 0xBu);
      v42 = (_DEVICE_OBJECT *)v41;
      if ( v41 )
      {
        v43 = *(__int64 **)(v41 + 64);
        USBPORT_AssertSig((ULONG_PTR)v43);
        if ( (unsigned int)USBPORT_SetRhPnpState(v42, 7LL) != 5 )
        {
          if ( (_DWORD)v135 == 1 )
            USBPORT_StopRootHubPdo(Object);
          USBPORT_DeregisterDeviceInterface(v43);
        }
        USBPORT_RootHub_RemoveDevice(Object, v42);
        v44 = (void *)v43[135];
        if ( v44 )
        {
          ExFreePoolWithTag(v44, 0x70627375u);
          v43[135] = 0LL;
        }
        USBPORT_Core_DecIoRequestCount((__int64)v42, v43 + 86, 1);
        KeWaitForSingleObject(v43 + 93, Executive, 0, 0, 0LL);
        USBPORT_SetRhPnpState(v42, 8LL);
        USBPORT_DerefRootHubPdo((__int64)Object, v42, 11);
        USBPORT_SetRootHubPdo(Object, 0LL);
        IoDeleteDevice(v42);
      }
    }
    USBPORT_ClearBusContextList(Object);
    USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
    if ( (_DWORD)v135 != 5 )
    {
      USBPORT_StopDevice(Object);
      USBPORT_DeregisterDeviceInterface(DeviceExtension);
    }
    v45 = *(_QWORD *)(DeviceExtension + 1096);
    if ( *(_DWORD *)(v45 + 32) >= 0x12Cu )
    {
      v46 = *(void (__fastcall **)(_QWORD))(v45 + 880);
      if ( v46 )
        v46(*(_QWORD *)(DeviceExtension + 1088));
    }
    Irp->IoStatus.Status = 0;
    RootHubDeviceHandle = USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
    USBPORT_Core_DecIoRequestCount((__int64)Object, (__int64 *)(DeviceExtension + 688), 1);
    v47 = (volatile signed __int32 *)Object->DeviceExtension;
    if ( *((_QWORD *)v47 + 5) )
    {
      v48 = (unsigned int)_InterlockedDecrement(v47 + 6) & v47[8];
      v49 = *((_QWORD *)v47 + 5);
      v48 *= 32LL;
      *(_DWORD *)(v48 + v49) = 1349804407;
      *(_QWORD *)(v48 + v49 + 8) = 0LL;
      *(_QWORD *)(v48 + v49 + 16) = 0LL;
      *(_QWORD *)(v48 + v49 + 24) = Object;
    }
    KeWaitForSingleObject((PVOID)(DeviceExtension + 744), Suspended, 0, 0, 0LL);
    v50 = (volatile signed __int32 *)Object->DeviceExtension;
    if ( *((_QWORD *)v50 + 5) )
    {
      v51 = (unsigned int)_InterlockedDecrement(v50 + 6) & v50[8];
      v52 = *((_QWORD *)v50 + 5);
      v51 *= 32LL;
      *(_DWORD *)(v51 + v52) = 1146118519;
      *(_QWORD *)(v51 + v52 + 8) = 0LL;
      *(_QWORD *)(v51 + v52 + 16) = 0LL;
      *(_QWORD *)(v51 + v52 + 24) = Object;
    }
    USBPORT_SetHcPnpState(Object, 8LL, 101LL);
    v53 = *(void **)(DeviceExtension + 5024);
    if ( v53 )
    {
      USBPORT_FreeWorkItem(v53);
      *(_QWORD *)(DeviceExtension + 5024) = 0LL;
    }
    v54 = *(void **)(DeviceExtension + 5976);
    if ( v54 )
    {
      ExFreePoolWithTag(v54, 0x70627375u);
      *(_QWORD *)(DeviceExtension + 5976) = 0LL;
    }
    USBPORT_RuntimePMContextFree(Object);
    v56 = *(_QWORD *)(DeviceExtension + 5224);
    if ( v56 )
    {
      LOBYTE(v55) = 1;
      USBPORT_FreeHighResTimer(v56, v55);
    }
    USBPORT_LogFree(v56, DeviceExtension + 24);
    IoDetachDevice(*(PDEVICE_OBJECT *)(DeviceExtension + 1032));
    v57 = *(void **)(DeviceExtension + 5264);
    if ( v57 )
      ExFreePoolWithTag(v57, 0x70627375u);
    IoDeleteDevice(Object);
    return RootHubDeviceHandle;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    Irp->IoStatus.Status = 0;
    v34 = Object->DeviceExtension;
    if ( !*((_QWORD *)v34 + 5) )
      goto LABEL_172;
    v35 = _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 6, 0xFFFFFFFF);
    v36 = *((_DWORD *)v34 + 8);
    v27 = *((_QWORD *)v34 + 5);
    v28 = 32LL * ((v35 - 1) & v36);
    *(_DWORD *)(v28 + v27) = 1986884195;
    goto LABEL_20;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    USBPORT_SetHcPnpState(Object, 3LL, 102LL);
    v29 = USBPORT_RefRootHubPdo((__int64)Object, 6u);
    v30 = (_QWORD *)v29;
    if ( v29 )
    {
      USBPORT_RootHub_RemoveDevice(Object, v29);
      USBPORT_DerefRootHubPdo((__int64)Object, v30, 6);
    }
    USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
    P = 0LL;
    USBPORT_StopDevice(Object);
    Irp->IoStatus.Status = 0;
    v31 = Object->DeviceExtension;
    if ( !*((_QWORD *)v31 + 5) )
      goto LABEL_172;
    v32 = _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 6, 0xFFFFFFFF);
    v33 = *((_DWORD *)v31 + 8);
    v27 = *((_QWORD *)v31 + 5);
    v28 = 32LL * ((v32 - 1) & v33);
    *(_DWORD *)(v28 + v27) = 1347376211;
    goto LABEL_20;
  }
  if ( v23 == 1 )
  {
    Irp->IoStatus.Status = 0;
    v24 = (volatile signed __int32 *)Object->DeviceExtension;
    if ( *((_QWORD *)v24 + 5) )
    {
      v25 = _InterlockedExchangeAdd(v24 + 6, 0xFFFFFFFF);
      v26 = *((_DWORD *)v24 + 8);
      v27 = *((_QWORD *)v24 + 5);
      v28 = 32LL * ((v25 - 1) & v26);
      *(_DWORD *)(v28 + v27) = 1886679921;
LABEL_20:
      *(_QWORD *)(v28 + v27 + 8) = 0LL;
      *(_QWORD *)(v28 + v27 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v28 + v27 + 24) = 0LL;
    }
  }
LABEL_172:
  v133 = (ULONG_PTR)Object->DeviceExtension;
  USBPORT_AssertSig(v133);
  ++Irp->Tail.Overlay.CurrentStackLocation;
  ++Irp->CurrentLocation;
  if ( P )
    USBPORT_Core_UnlinkAndFreeIoRequest(P);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v133 + 1032), Irp);
}

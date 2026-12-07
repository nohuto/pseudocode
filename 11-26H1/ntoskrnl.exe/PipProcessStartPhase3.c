/*
 * XREFs of PipProcessStartPhase3
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0dz_EtwWriteTransfer
 *     PiAuditDeviceStart
 *     PiCreateDriverSwDevices
 *     PiDcUpdateDeviceContainerMembership
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiProcessQueryDeviceState
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGenerateDeviceIdsHash
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpQueryID
 *     PnpSetDeviceInstanceStartedEvent
 *     PnpSetPlugPlayEvent
 *     PnpStartedDeviceNodeDependencyCheck
 *     PpDevCfgProcessDevice
 *     PpvUtilTestStartedPdoStack
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PipProcessStartPhase3(__int64 a1, int a2, __int64 a3)
{
  int v3; // esi
  int v5; // edi
  __int64 v6; // r8
  _QWORD *v7; // r12
  int DeviceState; // eax
  char v9; // al
  PVOID v10; // rcx
  PACCESS_TOKEN PrimaryToken; // r9
  WCHAR *v13; // rdi
  WCHAR *v14; // rsi
  char v15; // r15
  struct _KTHREAD *v16; // rax
  const wchar_t *v17; // rdx
  char v18; // r14
  ULONG v19; // r13d
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // rcx
  wchar_t v23[4]; // [rsp+50h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-19h] BYREF
  ULONG v26; // [rsp+64h] [rbp-15h] BYREF
  int v27; // [rsp+68h] [rbp-11h] BYREF
  ULONG v28; // [rsp+6Ch] [rbp-Dh] BYREF
  PVOID v29; // [rsp+70h] [rbp-9h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-1h] BYREF
  PVOID v32; // [rsp+F0h] [rbp+77h] BYREF
  PVOID P; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = a2;
  Handle = 0LL;
  v29 = 0LL;
  if ( (byte_140EF466B & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Start,
      a3,
      3,
      *(const wchar_t **)(a1 + 48));
  }
  v5 = PiPnpRtlBeginOperation((__int64 **)&v29);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD **)(a1 + 32);
    if ( (*(_DWORD *)(a1 + 396) & 0x20) != 0
      || (v32 = 0LL,
          v26 = 0,
          P = 0LL,
          v28 = 0,
          *(_OWORD *)&SubjectContext.ClientToken = 0LL,
          (int)PnpDeviceObjectToDeviceInstance((__int64)v7, (__int64)&Handle, 131097) < 0) )
    {
LABEL_5:
      if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 9 )
      {
        v5 = -1073741823;
      }
      else
      {
        if ( v3 )
        {
          PipSetDevNodeFlags(a1, 8u);
        }
        PnpQueryAndSaveDeviceNodeCapabilities(a1);
        DeviceState = PiProcessQueryDeviceState(v7);
        *(_DWORD *)(a1 + 704) |= 0x20000u;
        v5 = DeviceState;
        PiUpdateDevicePanel(a1, 0LL);
        PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ARRIVAL, *(__int64 **)(a1 + 32));
        PnpSetDeviceInstanceStartedEvent(a1);
        if ( v5 >= 0 )
        {
          PpvUtilTestStartedPdoStack((__int64)v7);
          PipSetDevNodeState(a1, 778);
          PnpStartedDeviceNodeDependencyCheck(a1);
          PiCreateDriverSwDevices(a1);
          v9 = SepAuditingForSubCategory(138, 1);
          LOBYTE(v32) = v9;
          if ( dword_140F09838 )
          {
            memset(&SubjectContext, 0, sizeof(SubjectContext));
            SeCaptureSubjectContext(&SubjectContext);
            PrimaryToken = SubjectContext.PrimaryToken;
            if ( SubjectContext.ClientToken )
            {
              PrimaryToken = SubjectContext.ClientToken;
            }
            SepAdtIncorporatePerUserPolicy(0x26u, 1, 0, (__int64)PrimaryToken, &v32);
            SeReleaseSubjectContext(&SubjectContext);
            v9 = (char)v32;
          }
          if ( v9 )
          {
            PiAuditDeviceStart(a1 + 40);
          }
          v5 = 0;
        }
      }
      goto LABEL_13;
    }
    PnpQueryID(a1, 1, (int **)&P, &v28);
    PnpQueryID(a1, 2, (int **)&v32, &v26);
    v13 = (WCHAR *)v32;
    v14 = (WCHAR *)P;
    PnpGenerateDeviceIdsHash((const WCHAR *)P, (const WCHAR *)v32, (_DWORD *)(a1 + 684));
    if ( !v14 && !v13 )
    {
LABEL_51:
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(const wchar_t **)(a1 + 48),
        1u,
        (__int64)Handle,
        0LL,
        (__int64)&DEVPKEY_Device_HardwareConfigurationIndex,
        7,
        (__int64)&PnpCurrentHardwareConfigurationIndex,
        4u,
        0);
      RtlInitUnicodeString((PUNICODE_STRING)&SubjectContext, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
      RtlGUIDFromString((PCUNICODE_STRING)&SubjectContext, (GUID *)(a1 + 664));
      PipSetDevNodeFlags(a1, 0x20u);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      PiDcUpdateDeviceContainerMembership(
        *(const wchar_t **)(a1 + 48),
        Handle,
        (wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      PiUpdateDevicePanel(a1, Handle);
      ZwClose(Handle);
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v22, *(const wchar_t **)(a1 + 48), 1);
      PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, *(__int64 **)(a1 + 32));
      v3 = a2;
      goto LABEL_5;
    }
    *(_DWORD *)v23 = 0;
    v15 = 0;
    v25 = 0;
    v27 = 0;
    v16 = KeGetCurrentThread();
    LOBYTE(v32) = 0;
    LOBYTE(P) = 0;
    --v16->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    v17 = *(const wchar_t **)(a1 + 48);
    v25 = 4;
    if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v17, Handle, 11, &v27, v23, &v25, 0) >= 0
      && v27 == 4
      && v25 == 4 )
    {
      v18 = 0;
      if ( (v23[0] & 0x21) != 0x20 )
      {
        goto LABEL_33;
      }
    }
    else
    {
      *(_DWORD *)v23 = 0;
    }
    v18 = 1;
LABEL_33:
    v19 = v28;
    if ( (v23[0] & 0x400) == 0 )
    {
      v20 = 0;
      if ( !v14 || (v20 = PnpCheckDeviceIdsChanged(a1, Handle, v14, v28, 1, &v32), (v15 = (char)v32) == 0) )
      {
        if ( v13 )
        {
          v20 = PnpCheckDeviceIdsChanged(a1, Handle, v13, v26, 0, &v32);
          v15 = (char)v32;
        }
      }
      if ( v20 >= 0 && v15 )
      {
        *(_DWORD *)v23 |= 0x400u;
        v15 = 1;
        v18 = 1;
      }
      else
      {
        v15 = (char)P;
      }
    }
    if ( v14 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle, 2, 7u, v14, v19, 0);
      ExFreePoolWithTag(v14, 0);
    }
    if ( v13 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle, 3, 7u, v13, v26, 0);
      ExFreePoolWithTag(v13, 0);
    }
    if ( v15 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(a1 + 48), Handle, 11, 4u, v23, 4u, 0);
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    if ( v18 )
    {
      PpDevCfgProcessDevice(a1, Handle, 0);
    }
    goto LABEL_51;
  }
LABEL_13:
  v10 = v29;
  if ( v29 )
  {
    PiPnpRtlEndOperation((char *)v29);
  }
  if ( (byte_140EF466B & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      (__int64)v10,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Stop,
      v6,
      3,
      *(const wchar_t **)(a1 + 48));
  }
  return (unsigned int)v5;
}

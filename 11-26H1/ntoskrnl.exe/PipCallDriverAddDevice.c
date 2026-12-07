/*
 * XREFs of PipCallDriverAddDevice
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessAddBootDevices
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenCommonClassRegKey
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopBootLog
 *     IopInsertLegacyBusDeviceNode
 *     IopQueryLegacyBusInformation
 *     IopSafebootDriverLoad
 *     IovUtilMarkStack
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PiDmaGuardProcessPreAddDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PipClearDevNodeProblem
 *     PipDmgEnforceEnumerationPolicy
 *     PiProcessDriversLoadedOnSecureDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCallAddDevice
 *     PnpCallDriverQueryServiceHelper
 *     PnpGetStableSystemBootTime
 *     PnpRequestDeviceRemoval
 *     PnpUnloadAttachedDriver
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PipCallDriverAddDevice(__int64 BugCheckParameter2, __int64 a2)
{
  char v4; // r12
  const wchar_t *v5; // rdx
  int v6; // ebx
  int v7; // r13d
  int ObjectProperty; // ebx
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rdx
  __int64 v11; // r14
  char v12; // r12
  char v13; // si
  unsigned __int8 i; // bl
  __int64 *v15; // r15
  __int64 *j; // rsi
  PVOID v17; // r13
  __int64 k; // rsi
  PVOID *v19; // rdi
  int v21; // r9d
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rax
  const wchar_t *v26; // rdx
  int v27; // eax
  int *v28; // rbx
  unsigned int *v29; // rsi
  __int64 v30; // rcx
  PVOID *v31; // r14
  PVOID *v32; // r15
  int v33; // r8d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // eax
  int v39; // eax
  wchar_t *Pool2; // rbx
  int DeviceRegProp; // eax
  int v42; // eax
  PVOID v43; // rsi
  int v44; // eax
  const _WNF_STATE_NAME *v45; // rbx
  int v46; // esi
  const wchar_t *v47; // rdx
  const WCHAR *v48; // rdx
  const wchar_t *v49; // rdx
  int v50; // eax
  const WCHAR *v51; // rdx
  char v52[4]; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+64h] [rbp-9Ch] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v56; // [rsp+78h] [rbp-88h] BYREF
  PVOID AttachedDeviceReferenceWithTag; // [rsp+80h] [rbp-80h]
  unsigned int v58; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v59; // [rsp+8Ch] [rbp-74h] BYREF
  int v60; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  int v63; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v68[2]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v69[3]; // [rsp+F0h] [rbp-10h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  ACL SourceString[10]; // [rsp+120h] [rbp+20h] BYREF

  v52[0] = 0;
  Handle = 0LL;
  v54 = 0;
  v58 = 0;
  v4 = 0;
  v56 = 0LL;
  v59 = 0;
  v66 = 0LL;
  NumberOfBytes = 0LL;
  v55 = 0;
  v63 = 0;
  memset_0(v68, 0, 0x40uLL);
  DestinationString = 0LL;
  v67 = 0LL;
  v60 = 0;
  *(_WORD *)&SourceString[0].AclRevision = 0;
  P = 0LL;
  AttachedDeviceReferenceWithTag = 0LL;
  Object = 0LL;
  if ( *(_BYTE *)(BugCheckParameter2 + 688) && !*(_BYTE *)(a2 + 4) )
  {
    goto LABEL_103;
  }
  v5 = *(const wchar_t **)(BugCheckParameter2 + 48);
  *(_BYTE *)(BugCheckParameter2 + 688) = 0;
  v6 = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v5, 16, 0, 131097, 0, (__int64)&v56, 0LL);
  if ( v6 < 0 )
  {
LABEL_90:
    v17 = 0LL;
    goto LABEL_35;
  }
  v7 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 48LL) & 0x2000000) != 0
    && ((int)PnpGetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               *(_QWORD *)(BugCheckParameter2 + 48),
               1u,
               v56,
               0LL,
               (__int64)&DEVPKEY_Device_DebuggerSafe,
               &v60,
               &v58,
               4u,
               (__int64)&NumberOfBytes + 4,
               0) < 0
     || v60 != 7
     || HIDWORD(NumberOfBytes) != 4
     || !v58) )
  {
    v33 = 53;
LABEL_89:
    PnpRequestDeviceRemoval(BugCheckParameter2, 0, v33, 0);
    v6 = -1073741106;
    goto LABEL_90;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 660) == -1 )
  {
    if ( PnpQueryProximityNode
      && (int)PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                *(_QWORD *)(BugCheckParameter2 + 48),
                1u,
                v56,
                0LL,
                (__int64)&DEVPKEY_Device_Numa_Proximity_Domain,
                &v60,
                &v58,
                4u,
                (__int64)&NumberOfBytes + 4,
                0) >= 0
      && v58 <= 0xFF
      && (int)guard_dispatch_icall_no_overrides(v58, &v59) >= 0 )
    {
      *(_DWORD *)(BugCheckParameter2 + 660) = v59;
    }
    v24 = *(_DWORD *)(BugCheckParameter2 + 660);
    if ( v24 == -1 )
    {
      v25 = *(_QWORD *)(BugCheckParameter2 + 16);
      if ( !v25 )
      {
        *(_DWORD *)(BugCheckParameter2 + 660) = -2;
        goto LABEL_5;
      }
      v24 = *(_DWORD *)(v25 + 660);
      *(_DWORD *)(BugCheckParameter2 + 660) = v24;
    }
    if ( v24 != -2 )
    {
      v26 = *(const wchar_t **)(BugCheckParameter2 + 48);
      v58 = v24;
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        v26,
        1u,
        (__int64)v56,
        0LL,
        (__int64)&DEVPKEY_Device_Numa_Node,
        7,
        (__int64)&v58,
        4u,
        0);
    }
  }
LABEL_5:
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     *(_QWORD *)(BugCheckParameter2 + 48),
                     1u,
                     v56,
                     0LL,
                     (__int64)&DEVPKEY_Device_PreventDriverLoad,
                     &v60,
                     &v66,
                     8u,
                     (__int64)&NumberOfBytes + 4,
                     0);
  if ( ((int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789)
    && (int)PnpGetStableSystemBootTime(&v67) >= 0 )
  {
    if ( ObjectProperty != -1073741789 && v60 == 16 && HIDWORD(NumberOfBytes) == 8 && !PnpBootMode && v67 == v66 )
    {
LABEL_103:
      v6 = -1073741823;
      goto LABEL_90;
    }
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(const wchar_t **)(BugCheckParameter2 + 48),
      1u,
      (__int64)v56,
      0LL,
      (__int64)&DEVPKEY_Device_PreventDriverLoad,
      0,
      0LL,
      0,
      0);
  }
  v9 = *(const wchar_t **)(BugCheckParameter2 + 48);
  LODWORD(NumberOfBytes) = 78;
  if ( (int)CmGetDeviceRegProp(
              *(__int64 *)&PiPnpRtlCtx,
              v9,
              v56,
              9,
              &v55,
              (wchar_t *)SourceString,
              (unsigned int *)&NumberOfBytes,
              0) >= 0
    && (_DWORD)NumberOfBytes
    && v55 == 1 )
  {
    RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)SourceString);
    if ( !InitSafeBootMode )
    {
LABEL_11:
      CmOpenCommonClassRegKey(*(__int64 *)&PiPnpRtlCtx, (const WCHAR *)SourceString, 32, 0, 0x20019u, 0, &Handle, 0LL);
      goto LABEL_12;
    }
    if ( IopSafebootDriverLoad(&DestinationString, v52) )
    {
      v4 = v52[0];
      goto LABEL_11;
    }
    LODWORD(NumberOfBytes) = 256;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'nepP');
    if ( Pool2 )
    {
      DeviceRegProp = CmGetDeviceRegProp(
                        *(__int64 *)&PiPnpRtlCtx,
                        *(const wchar_t **)(BugCheckParameter2 + 48),
                        v56,
                        1,
                        &v55,
                        Pool2,
                        (unsigned int *)&NumberOfBytes,
                        0);
      if ( DeviceRegProp == -1073741789 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
      }
      else if ( DeviceRegProp >= 0 )
      {
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, Pool2);
        IopBootLog(&DestinationString, 0);
        goto LABEL_147;
      }
    }
    IopBootLog(&DestinationString, 0);
    if ( !Pool2 )
    {
      goto LABEL_71;
    }
LABEL_147:
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_71;
  }
LABEL_12:
  v10 = *(const wchar_t **)(BugCheckParameter2 + 48);
  LODWORD(NumberOfBytes) = 4;
  if ( (int)CmGetDeviceRegProp(
              *(__int64 *)&PiPnpRtlCtx,
              v10,
              v56,
              11,
              &v55,
              (wchar_t *)&v54,
              (unsigned int *)&NumberOfBytes,
              0) < 0
    || v55 != 4
    || (_DWORD)NumberOfBytes != 4 )
  {
    v54 = 0;
  }
  v68[0] = BugCheckParameter2;
  v68[1] = a2;
  LODWORD(NumberOfBytes) = 512;
  P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nepP');
  if ( !P )
  {
LABEL_16:
    v6 = -1073741670;
LABEL_17:
    v11 = 0LL;
    goto LABEL_18;
  }
  v6 = 0;
  if ( (v54 & 0x80000) != 0 )
  {
    if ( Handle )
    {
      v42 = PnpCallDriverQueryServiceHelper(
              &P,
              (ULONG *)&NumberOfBytes,
              0,
              (__int64)DEVPKEY_DeviceClass_ConfigFilters,
              (const wchar_t *)SourceString,
              Handle,
              1,
              0,
              v4,
              v68);
      v6 = v42;
      if ( v42 != -1073741772 && v42 != -1073741275 && v42 < 0 )
      {
        goto LABEL_17;
      }
      while ( 1 )
      {
        v43 = P;
        v44 = PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                (__int64)SourceString,
                2u,
                Handle,
                0LL,
                (__int64)DEVPKEY_DeviceClass_ConfigNotifyWnfTriggers,
                &v63,
                P,
                NumberOfBytes,
                (__int64)&NumberOfBytes + 4,
                0);
        v6 = v44;
        if ( v44 != -1073741789 )
        {
          break;
        }
        if ( HIDWORD(NumberOfBytes) <= (unsigned int)NumberOfBytes )
        {
          v6 = -1073741823;
          goto LABEL_17;
        }
        ExFreePoolWithTag(v43, 0);
        LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
        P = ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes), 'nepP');
        if ( !P )
        {
          goto LABEL_16;
        }
      }
      v11 = 0LL;
      if ( v44 >= 0 )
      {
        if ( v63 == 4099 && (NumberOfBytes & 0x700000000LL) == 0 && HIDWORD(NumberOfBytes) )
        {
          v45 = (const _WNF_STATE_NAME *)P;
          v46 = HIDWORD(NumberOfBytes) >> 3;
          do
          {
            ZwUpdateWnfStateData(v45++, 0LL, 0, 0LL, 0LL, 0, 0);
            --v46;
          }
          while ( v46 );
          v33 = 56;
          goto LABEL_89;
        }
      }
      else
      {
        if ( v44 != -1073741772 && v44 != -1073741275 )
        {
          goto LABEL_18;
        }
        v6 = 0;
      }
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v69[0] )
    {
      v47 = *(const wchar_t **)(BugCheckParameter2 + 48);
      HIDWORD(NumberOfBytes) = 4;
      if ( (int)CmGetDeviceRegProp(
                  *(__int64 *)&PiPnpRtlCtx,
                  v47,
                  v56,
                  11,
                  &v55,
                  (wchar_t *)&v54,
                  (unsigned int *)&NumberOfBytes + 1,
                  0) >= 0
        && v55 == 4
        && HIDWORD(NumberOfBytes) == 4
        && (v54 & 0x80000) != 0 )
      {
        v48 = *(const WCHAR **)(BugCheckParameter2 + 48);
        v54 &= ~0x80000u;
        CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v48, v56, 11, 4u, &v54, 4u, 0);
      }
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x4000000) == 0
    && ((v39 = PnpCallDriverQueryServiceHelper(
                 &P,
                 (ULONG *)&NumberOfBytes,
                 19,
                 (__int64)DEVPKEY_Device_CompoundLowerFilters,
                 *(const wchar_t **)(BugCheckParameter2 + 48),
                 v56,
                 0,
                 1u,
                 v4,
                 v68),
         v6 = v39,
         v39 == -1073741275)
     || v39 == -1073741772) )
  {
    PipSetDevNodeFlags(BugCheckParameter2, 0x4000000u);
  }
  else if ( v6 < 0 )
  {
    goto LABEL_18;
  }
  if ( Handle && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x8000000) == 0 )
  {
    v37 = PnpCallDriverQueryServiceHelper(
            &P,
            (ULONG *)&NumberOfBytes,
            19,
            (__int64)&DEVPKEY_DeviceClass_CompoundLowerFilters,
            (const wchar_t *)SourceString,
            Handle,
            1,
            2u,
            v4,
            v68);
    v6 = v37;
    if ( v37 == -1073741275 || v37 == -1073741772 )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x8000000u);
    }
    else if ( v37 < 0 )
    {
      goto LABEL_18;
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x10000000) != 0 )
  {
    goto LABEL_115;
  }
  v38 = PnpCallDriverQueryServiceHelper(
          &P,
          (ULONG *)&NumberOfBytes,
          5,
          0LL,
          *(const wchar_t **)(BugCheckParameter2 + 48),
          v56,
          0,
          3u,
          v4,
          v68);
  v6 = v38;
  if ( v38 == -1073741772 || v38 == -1073741275 )
  {
    PipSetDevNodeFlags(BugCheckParameter2, 0x10000000u);
LABEL_115:
    v6 = -1073741772;
  }
LABEL_18:
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x1000) != 0 )
  {
    v6 = 0;
    goto LABEL_34;
  }
  if ( v6 < 0 )
  {
    if ( v6 != -1073741772 )
    {
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100) != 0 )
    {
      PipClearDevNodeProblem(BugCheckParameter2);
      v12 = 1;
      goto LABEL_23;
    }
LABEL_71:
    v6 = -1073741823;
    goto LABEL_34;
  }
  v12 = 0;
  if ( *(_QWORD *)(v70 + 8) )
  {
    PipSetDevNodeProblem(BugCheckParameter2, 19, -1073741438);
    goto LABEL_71;
  }
LABEL_23:
  v13 = v52[0];
  if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x20000000) == 0 )
  {
    v34 = PnpCallDriverQueryServiceHelper(
            &P,
            (ULONG *)&NumberOfBytes,
            18,
            (__int64)&DEVPKEY_Device_CompoundUpperFilters,
            *(const wchar_t **)(BugCheckParameter2 + 48),
            v56,
            0,
            4u,
            v52[0],
            v68);
    v6 = v34;
    if ( v34 == -1073741772 || v34 == -1073741275 )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x20000000u);
    }
    else if ( v34 < 0 )
    {
      goto LABEL_34;
    }
  }
  if ( Handle && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x40000000) == 0 )
  {
    v35 = PnpCallDriverQueryServiceHelper(
            &P,
            (ULONG *)&NumberOfBytes,
            18,
            (__int64)&DEVPKEY_DeviceClass_CompoundUpperFilters,
            (const wchar_t *)SourceString,
            Handle,
            1,
            5u,
            v13,
            v68);
    v6 = v35;
    if ( v35 == -1073741772 || v35 == -1073741275 )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x40000000u);
    }
    else if ( v35 < 0 )
    {
      goto LABEL_34;
    }
  }
  v6 = PiDmaGuardProcessPreAddDevice(v68, (__int64)v56);
  if ( v6 < 0 )
  {
LABEL_34:
    v17 = AttachedDeviceReferenceWithTag;
    goto LABEL_35;
  }
  AttachedDeviceReferenceWithTag = IoGetAttachedDeviceReferenceWithTag(*(_QWORD **)(BugCheckParameter2 + 32), 'epnP');
  for ( i = 0; i < 6u; ++i )
  {
    if ( i == 3 )
    {
      Object = IoGetAttachedDeviceReferenceWithTag(*(_QWORD **)(BugCheckParameter2 + 32), 'epnP');
      if ( v12 )
      {
        if ( !v70 )
        {
          PipSetDevNodeState(BugCheckParameter2, 773);
        }
      }
    }
    v15 = (__int64 *)v69[i];
    for ( j = v15; j; j = (__int64 *)j[1] )
    {
      v27 = PnpCallAddDevice(BugCheckParameter2, *j, *(_QWORD *)(*(_QWORD *)(*j + 48) + 8LL), i);
      *(_DWORD *)(*j + 16) |= 0x400u;
      if ( v27 >= 0 )
      {
        if ( i == 3 )
        {
          v11 = *((_QWORD *)Object + 3);
        }
        PipSetDevNodeState(BugCheckParameter2, 773);
      }
      else if ( i == 3 )
      {
        v17 = AttachedDeviceReferenceWithTag;
        IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), *((_QWORD *)AttachedDeviceReferenceWithTag + 3), v11, 0);
        *(_DWORD *)(BugCheckParameter2 + 392) = v36;
        PnpRequestDeviceRemoval(BugCheckParameter2, 0, 31, v36);
        v6 = -1073741106;
        goto LABEL_35;
      }
    }
    if ( !i )
    {
      if ( v15 )
      {
        v49 = *(const wchar_t **)(BugCheckParameter2 + 48);
        HIDWORD(NumberOfBytes) = 4;
        v50 = CmGetDeviceRegProp(
                *(__int64 *)&PiPnpRtlCtx,
                v49,
                v56,
                11,
                &v55,
                (wchar_t *)&v54,
                (unsigned int *)&NumberOfBytes + 1,
                0);
        if ( v50 >= 0 && v55 == 4 && HIDWORD(NumberOfBytes) == 4 && (v54 & 0x80000) != 0 )
        {
          v51 = *(const WCHAR **)(BugCheckParameter2 + 48);
          v54 &= ~0x80000u;
          CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v51, v56, 11, 4u, &v54, 4u, 0);
        }
      }
    }
  }
  if ( v11 && !v12 )
  {
    v7 = 0;
  }
  v21 = v7;
  v17 = AttachedDeviceReferenceWithTag;
  IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), *((_QWORD *)AttachedDeviceReferenceWithTag + 3), v11, v21);
  v22 = PipChangeDeviceObjectFromRegistryProperties(
          *(_QWORD *)(BugCheckParameter2 + 32),
          v56,
          SourceString,
          Handle,
          v12);
  if ( v22 >= 0 )
  {
    v28 = (int *)(BugCheckParameter2 + 448);
    v29 = (unsigned int *)(BugCheckParameter2 + 452);
    if ( (int)IopQueryLegacyBusInformation(
                *(_QWORD **)(BugCheckParameter2 + 32),
                v23,
                (_DWORD *)(BugCheckParameter2 + 448),
                (_DWORD *)(BugCheckParameter2 + 452)) >= 0 )
    {
      IopInsertLegacyBusDeviceNode(BugCheckParameter2, *v28, *v29);
    }
    else
    {
      *v28 = -1;
      *v29 = -16;
    }
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v30, *(const wchar_t **)(BugCheckParameter2 + 48), 23);
    if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100000) == 0
      || (v6 = PiProcessDriversLoadedOnSecureDevice(BugCheckParameter2), v6 >= 0) )
    {
      if ( PipDmaGuardPolicy && *(_QWORD *)(BugCheckParameter2 + 720) )
      {
        v6 = PipDmgEnforceEnumerationPolicy(BugCheckParameter2);
      }
      else
      {
        v6 = 0;
      }
    }
  }
  else
  {
    PnpRequestDeviceRemoval(BugCheckParameter2, 0, 50, v22);
    v6 = -1073741106;
  }
LABEL_35:
  for ( k = 0LL; k != 6; ++k )
  {
    v19 = (PVOID *)v69[k];
    while ( v19 )
    {
      v31 = v19;
      v32 = v19;
      v19 = (PVOID *)v19[1];
      if ( PnpUnusedBootDriversCleanedUp )
      {
        PnpUnloadAttachedDriver(*v31);
      }
      ObfDereferenceObject(*v31);
      ExFreePoolWithTag(v32, 0);
    }
  }
  if ( v56 )
  {
    ZwClose(v56);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v17 )
  {
    ObfDereferenceObjectWithTag(v17, 'epnP');
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'epnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v6;
}

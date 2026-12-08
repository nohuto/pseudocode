/*
 * XREFs of IopInitializeBootDrivers
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegSetValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HeadlessKernelAddLogEntry
 *     IoMountBootLayer
 *     IopAllocateLegacyBootResources
 *     IopCallBootDriverReinitializationRoutines
 *     IopCreateArcNames
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     McTemplateK0dzd_EtwWriteTransfer
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiCreateDriverDataDirectoryRoot
 *     PiCreateDriverRedirectedStateKey
 *     PipApplyFunctionToServiceInstances
 *     PipCheckDependencies
 *     PipGetDriverTagPriority
 *     PipHardwareConfigGetIndex
 *     PipInitializeCoreDriversAndElam
 *     PipInitializeDriverDependentDLLs
 *     PipLookupGroupName
 *     PipUnloadEarlyLaunchDrivers
 *     PipWaitCriticalDevices
 *     PnpBootDeviceWait
 *     PnpDiagnosticTrace
 *     PnpInitializeBootStartDriver
 *     PnpLockDeviceActionQueue
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     PnpRequestDeviceAction
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PnpUnlockDeviceActionQueue
 *     PnpWaitForDevicesToStart
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     PpInitGetGroupOrderIndex
 *     RamdiskInitialize
 *     RtlCompareUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfExW
 *     VhdAutoAttachVirtualDisks
 *     VhdInitialize
 *     ZwClose
 */

__int64 __fastcall IopInitializeBootDrivers(__int64 a1)
{
  NTSTATUS RegistryValue; // ebx
  __int64 result; // rax
  _QWORD *v4; // rsi
  int GroupOrderIndex; // eax
  char *v6; // r8
  unsigned int v7; // r9d
  unsigned __int16 i; // dx
  __int64 v9; // rcx
  char *v10; // rcx
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // di
  __int64 v13; // r14
  UNICODE_STRING *v14; // rbx
  __int64 *v15; // r12
  _QWORD *Pool2; // rax
  _QWORD *v17; // rdi
  unsigned int v18; // ebx
  unsigned __int16 DriverTagPriority; // ax
  __int64 **v20; // r8
  __int64 *j; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // r14
  __int64 v25; // r12
  _WORD *v26; // rdi
  _QWORD *k; // rbx
  __int64 v28; // r13
  __int64 v29; // rax
  PVOID v30; // rsi
  int started; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  NTSTATUS v37; // edx
  unsigned __int16 m; // r15
  __int64 v39; // r13
  _QWORD *v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdi
  ULONG v44; // edx
  PVOID v45; // r14
  void *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned __int16 *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  PVOID v53; // r12
  void *dwFlags; // [rsp+20h] [rbp-E0h]
  unsigned int v55; // [rsp+30h] [rbp-D0h]
  wchar_t *v56; // [rsp+30h] [rbp-D0h]
  __int64 v57; // [rsp+30h] [rbp-D0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int Index; // [rsp+48h] [rbp-B8h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  int v61; // [rsp+58h] [rbp-A8h] BYREF
  int v62; // [rsp+5Ch] [rbp-A4h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v64; // [rsp+68h] [rbp-98h] BYREF
  void *v65; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v66; // [rsp+78h] [rbp-88h] BYREF
  PVOID v67[2]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING String1; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v71; // [rsp+C8h] [rbp-38h] BYREF
  int v72; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING String2; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[64]; // [rsp+F0h] [rbp-10h] BYREF

  v62 = 0;
  Handle = 0LL;
  P = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v61 = 0;
  String2 = 0LL;
  v72 = 0;
  *(_OWORD *)v67 = 0LL;
  Object = 0LL;
  String1 = 0LL;
  *(_DWORD *)(&v66.MaximumLength + 1) = 0;
  v69 = 0LL;
  DestinationString = 0LL;
  v71 = 0LL;
  PnpDiagnosticTrace(&KMPnPEvt_BootStart_Start, 0, 0LL);
  PnpDriverImageLoadPolicy = 3;
  v66.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies\\EarlyLaunch";
  *(_DWORD *)&v66.Length = 8388734;
  if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v66, 0x20019u) >= 0
    || (*(_DWORD *)&v66.Length = 8257660,
        v66.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\EarlyLaunch",
        IopOpenRegistryKeyEx(&Handle, 0LL, &v66, 0x20019u) >= 0) )
  {
    RegistryValue = IopGetRegistryValue(Handle, L"DriverLoadPolicy", 0, &P);
    ZwClose(Handle);
    if ( RegistryValue >= 0 )
    {
      if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
      {
        PnpDriverImageLoadPolicy = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( PnpDriverImageLoadPolicy == 8 )
  {
    PnpDriverImageLoadPolicy = 0;
  }
  else if ( (PnpDriverImageLoadPolicy & 0xFFFFFFF8) != 0 )
  {
    PnpDriverImageLoadPolicy = 3;
  }
  PipInitializeCoreDriversAndElam((UNICODE_STRING *)a1);
  LODWORD(v69) = 2097182;
  *((_QWORD *)&v69 + 1) = L"\\FileSystem\\RAW";
  LODWORD(v67[0]) = 0x20000;
  v67[1] = (PVOID)&word_140D1ADA0;
  result = PnpInitializeBootStartDriver(
             (unsigned __int16 *)&v69,
             (UNICODE_STRING *)v67,
             (__int64)RawInitialize,
             0LL,
             0,
             0,
             v55,
             &Object);
  v4 = Object;
  if ( !Object )
  {
    LODWORD(IopInitFailCode) = 30;
    return result;
  }
  GroupOrderIndex = (unsigned __int16)PpInitGetGroupOrderIndex(0LL);
  IopGroupIndex = GroupOrderIndex;
  Index = 0xFFFF;
  if ( (_WORD)GroupOrderIndex == 0xFFFF )
  {
    HeadlessKernelAddLogEntry(0x10u, 0LL);
    result = 3221226021LL;
    LODWORD(IopInitFailCode) = 31;
    return result;
  }
  IopGroupTable = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * (unsigned __int16)GroupOrderIndex, 'nipP');
  v6 = (char *)IopGroupTable;
  if ( !IopGroupTable )
  {
    HeadlessKernelAddLogEntry(0x11u, 0LL);
    result = 3221225626LL;
    LODWORD(IopInitFailCode) = 32;
    return result;
  }
  v7 = IopGroupIndex;
  for ( i = 0; i < v7; *(_QWORD *)v10 = v10 )
  {
    v9 = i++;
    v10 = &v6[16 * v9];
    *((_QWORD *)v10 + 1) = v10;
  }
  PipInitializeDriverDependentDLLs(2, a1);
  RtlInitUnicodeString(&DestinationString, L"System Reserved");
  RtlInitUnicodeString(&String2, L"Boot Bus Extender");
  v11 = 0;
  v12 = 0;
  if ( !PiInitGroupOrderTableCount )
  {
    goto LABEL_28;
  }
  do
  {
    v13 = 16LL * v12;
    if ( !RtlCompareUnicodeString((PCUNICODE_STRING)((char *)PiInitGroupOrderTable + v13), &DestinationString, 1u) )
    {
      goto LABEL_24;
    }
    if ( !RtlCompareUnicodeString((PCUNICODE_STRING)((char *)PiInitGroupOrderTable + v13), &String2, 1u) )
    {
      LOWORD(Index) = v12;
LABEL_24:
      ++v11;
    }
    if ( v11 >= 2u )
    {
      break;
    }
    ++v12;
  }
  while ( v12 < (unsigned __int16)PiInitGroupOrderTableCount );
  v4 = Object;
LABEL_28:
  v14 = *(UNICODE_STRING **)(a1 + 48);
  if ( v14 != (UNICODE_STRING *)(a1 + 48) )
  {
    do
    {
      v15 = *(__int64 **)&v14->Length;
      if ( SLODWORD(v14[3].Buffer) >= 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'nipP');
        v17 = Pool2;
        if ( Pool2 )
        {
          Pool2[1] = Pool2;
          *Pool2 = Pool2;
          Pool2[3] = v14;
          if ( IopOpenRegistryKeyEx(&Handle, 0LL, v14 + 2, 0x20019u) >= 0 )
          {
            v17[4] = Handle;
            v18 = (unsigned __int16)PpInitGetGroupOrderIndex(Handle);
            DriverTagPriority = PipGetDriverTagPriority(Handle);
            *((_WORD *)v17 + 22) = DriverTagPriority;
            v20 = (__int64 **)((char *)IopGroupTable + 16 * v18);
            for ( j = *v20; j != (__int64 *)v20 && *((_WORD *)j + 22) <= DriverTagPriority; j = (__int64 *)*j )
            {
              ;
            }
            v22 = (__int64 *)j[1];
            v23 = *v22;
            if ( *(__int64 **)(*v22 + 8) != v22 )
            {
LABEL_127:
              __fastfail(3u);
            }
            *v17 = v23;
            v17[1] = v22;
            *(_QWORD *)(v23 + 8) = v17;
            *v22 = (__int64)v17;
          }
          else
          {
            ExFreePoolWithTag(v17, 0);
          }
        }
      }
      v14 = (UNICODE_STRING *)v15;
    }
    while ( v15 != (__int64 *)(a1 + 48) );
  }
  PnpNotifyEarlyLaunchStatusUpdate(1);
  v24 = 0;
LABEL_41:
  if ( v24 < (unsigned int)IopGroupIndex )
  {
    v25 = 16LL * v24;
    v26 = 0LL;
    for ( k = *(_QWORD **)((char *)IopGroupTable + v25); ; k = (_QWORD *)*k )
    {
      if ( k == (_QWORD *)((char *)IopGroupTable + v25) )
      {
        if ( v24 == (_WORD)Index )
        {
          IopAllocateLegacyBootResources(0LL, 0);
          IopBootConfigsReserved = 1;
          IopAllocateBootResourcesRoutine = (__int64)IopAllocateBootResources;
        }
        ++v24;
        goto LABEL_41;
      }
      Handle = (HANDLE)k[4];
      v28 = k[3];
      v29 = *(_QWORD *)(v28 + 48);
      *((_BYTE *)k + 47) = 1;
      *(_QWORD *)&DestinationString.Length = v29;
      if ( (int)IopGetDriverNameFromKeyNode(Handle, (PUNICODE_STRING)v67) < 0 )
      {
        *((_BYTE *)k + 46) = 1;
        goto LABEL_61;
      }
      if ( IopGetRegistryValue(Handle, L"Group", 0, &P) >= 0 )
      {
        v30 = P;
        if ( *((_DWORD *)P + 3) )
        {
          String1.Length = *((_WORD *)P + 6);
          String1.MaximumLength = String1.Length;
          String1.Buffer = (wchar_t *)((char *)P + *((unsigned int *)P + 2));
          v26 = PipLookupGroupName((const void **)&String1, 1);
        }
        ExFreePoolWithTag(v30, 0);
      }
      v4 = 0LL;
      if ( !(unsigned int)PipCheckDependencies(Handle) )
      {
        goto LABEL_59;
      }
      v4 = (_QWORD *)k[2];
      Object = v4;
      if ( !v4 && !*((_BYTE *)k + 46) )
      {
        started = PnpInitializeBootStartDriver(
                    (unsigned __int16 *)v67,
                    (UNICODE_STRING *)(v28 + 32),
                    *(_QWORD *)(*(_QWORD *)&DestinationString.Length + 56LL),
                    *(__int64 *)&DestinationString.Length,
                    0,
                    1,
                    (unsigned int)v56,
                    &Object);
        v4 = Object;
        *((_DWORD *)k + 10) = started;
        if ( !v4 )
        {
          goto LABEL_59;
        }
        ObfReferenceObjectWithTag(v4, 'tlfD');
      }
      if ( v4 )
      {
        if ( v26 )
        {
          ++*((_DWORD *)v26 + 7);
        }
        k[2] = v4;
        goto LABEL_60;
      }
LABEL_59:
      *((_BYTE *)k + 46) = 1;
LABEL_60:
      ExFreePoolWithTag(v67[1], 0);
      v26 = 0LL;
LABEL_61:
      if ( !*((_BYTE *)k + 46) )
      {
        PnpLockDeviceActionQueue();
        PipApplyFunctionToServiceInstances(v32, (UNICODE_STRING *)(v4[6] + 24LL), v33, v34, dwFlags, (__int64)v4, v56);
        PnpUnlockDeviceActionQueue();
        PnpWaitForEmptyDeviceActionQueue();
        PnpRequestDeviceAction(0LL, 7, 0, 0LL, 0LL, 0LL, 0LL);
      }
      if ( PnpWaitForEmptyDeviceEventQueue() < 0 )
      {
        HeadlessKernelAddLogEntry(0x12u, 0LL);
        LODWORD(IopInitFailCode) = 33;
        return 3221226621LL;
      }
    }
  }
  PnpNotifyEarlyLaunchStatusUpdate(2);
  PipUnloadEarlyLaunchDrivers((UNICODE_STRING *)a1);
  PnPBootDriversLoaded = 1;
  PnpRequestDeviceAction(0LL, 0, 0, 0LL, 0LL, 0LL, 0LL);
  if ( !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 34;
    return 3221226621LL;
  }
  if ( IopCallBootDriverReinitializationRoutines() && !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x14u, 0LL);
    LODWORD(IopInitFailCode) = 35;
    return 3221226621LL;
  }
  if ( (int)RamdiskInitialize(0, a1, (__int64)&v71) < 0 )
  {
    goto LABEL_130;
  }
  if ( !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 36;
    return 3221226621LL;
  }
  result = RamdiskInitialize(1, a1, (__int64)&v71);
  if ( (int)result >= 0 )
  {
LABEL_130:
    if ( (int)VhdInitialize(a1) < 0 || PnpWaitForDevicesToStart() )
    {
      IoMountBootLayer(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 4392LL), 0LL, 0LL);
      result = IopCreateArcNames(a1);
      if ( (int)result >= 0 )
      {
        PnpBootDeviceWait(a1, 1, (__int64)IopMarkBootPartition, 0LL);
        PnPBootDriversInitialized = 1;
        VhdAutoAttachVirtualDisks();
        result = PipWaitCriticalDevices(a1);
        if ( (int)result >= 0 )
        {
          LOBYTE(v35) = CmStateSeparationEnabled != 0;
          result = ExpInitializeStateSeparationCreateOsRoots(v35);
          if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741637 )
          {
            result = PiCreateDriverDataDirectoryRoot();
            if ( (int)result >= 0 )
            {
              pszDest[0] = 0;
              Index = PipHardwareConfigGetIndex(v36, &v62);
              v37 = Index;
              if ( Index >= 0 )
              {
                LODWORD(v57) = v62;
                v37 = RtlStringCchPrintfExW(pszDest, 0x40uLL, 0LL, 0LL, 0x800u, L"%d", v57);
                Index = v37;
              }
              for ( m = 0; m < (unsigned int)IopGroupIndex; ++m )
              {
                v39 = 16LL * m;
                while ( 1 )
                {
                  v40 = (char *)IopGroupTable + v39;
                  v41 = *(__int64 **)((char *)IopGroupTable + v39);
                  if ( v41 == (__int64 *)((char *)IopGroupTable + v39) )
                  {
                    break;
                  }
                  if ( (_QWORD *)v41[1] != v40 )
                  {
                    goto LABEL_127;
                  }
                  v42 = *v41;
                  if ( *(__int64 **)(*v41 + 8) != v41 )
                  {
                    goto LABEL_127;
                  }
                  *v40 = v42;
                  *(_QWORD *)(v42 + 8) = v40;
                  v43 = v41[2];
                  if ( v37 >= 0
                    && !*((_BYTE *)v41 + 46)
                    && !*(_QWORD *)(v43 + 8)
                    && *(_QWORD *)(*(_QWORD *)(v43 + 48) + 8LL)
                    && (*(_DWORD *)(v43 + 16) & 0x408) == 0
                    && IopGetRegistryValue((HANDLE)v41[4], L"Start", 0, &P) >= 0 )
                  {
                    v45 = P;
                    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
                    {
                      v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
                      if ( !v61 )
                      {
                        v61 = 3;
                        if ( (int)PiCreateDriverRedirectedStateKey(
                                    (UNICODE_STRING *)(*(_QWORD *)(v43 + 48) + 24LL),
                                    v44,
                                    &v65) >= 0 )
                        {
                          v46 = v65;
                        }
                        else
                        {
                          v46 = (void *)v41[4];
                          v65 = v46;
                        }
                        if ( (int)PnpCtxRegCreateKey(
                                    *(__int64 *)&PiPnpRtlCtx,
                                    (__int64)v46,
                                    L"StartOverride",
                                    0,
                                    2u,
                                    0LL,
                                    &v64,
                                    0LL) >= 0 )
                        {
                          PnpCtxRegSetValue(v47, v64, pszDest, 4u, &v61, 4u);
                          PnpCtxRegCloseKey(v48, v64);
                          v64 = 0LL;
                          if ( (byte_140EF466B & 2) != 0 )
                          {
                            v49 = (unsigned __int16 *)(*(_QWORD *)(v43 + 48) + 24LL);
                            Object = 0LL;
                            if ( (int)PnpUnicodeStringToWstr(&Object, 0LL, v49) >= 0 )
                            {
                              v53 = Object;
                              if ( (byte_140EF466B & 2) != 0 )
                              {
                                McTemplateK0dzd_EtwWriteTransfer(v51, v50, v52, v62, (const wchar_t *)Object, v61);
                              }
                              PnpUnicodeStringToWstrFree(v53, (PUNICODE_STRING)(*(_QWORD *)(v43 + 48) + 24LL));
                            }
                          }
                        }
                        if ( v46 != (void *)v41[4] )
                        {
                          ZwClose(v46);
                          v65 = 0LL;
                        }
                      }
                    }
                    ExFreePoolWithTag(v45, 0);
                  }
                  if ( v43 )
                  {
                    ObfDereferenceObjectWithTag((PVOID)v43, 'tlfD');
                  }
                  if ( *((_BYTE *)v41 + 46) )
                  {
                    *(_DWORD *)(*(_QWORD *)(v41[3] + 48) + 104LL) |= 0x20000u;
                  }
                  ZwClose((HANDLE)v41[4]);
                  ExFreePoolWithTag(v41, 0);
                  v37 = Index;
                }
              }
              ExFreePoolWithTag(IopGroupTable, 0);
              PnpUnusedBootDriversCleanedUp = 1;
              PnpDiagnosticTrace(&KMPnPEvt_BootStart_Stop, 0, 0LL);
              return 0LL;
            }
            else
            {
              LODWORD(IopInitFailCode) = 43;
            }
          }
          else
          {
            LODWORD(IopInitFailCode) = 45;
          }
        }
        else
        {
          LODWORD(IopInitFailCode) = 42;
        }
      }
      else
      {
        LODWORD(IopInitFailCode) = 39;
      }
    }
    else
    {
      HeadlessKernelAddLogEntry(0x13u, 0LL);
      LODWORD(IopInitFailCode) = 37;
      return 3221226621LL;
    }
  }
  else
  {
    LODWORD(IopInitFailCode) = 46;
  }
  return result;
}

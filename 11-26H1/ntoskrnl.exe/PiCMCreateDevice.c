/*
 * XREFs of PiCMCreateDevice
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmCreateDevice
 *     _CmGetDeviceRegProp
 *     _CmIsRootDevice
 *     _CmOpenDeviceRegKey
 *     _CmValidateDeviceName
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopIsRootEnumeratedDeviceObjectActive
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMGenerateDeviceInstance
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiInitializeDevice
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 *     ZwClose
 */

__int64 __fastcall PiCMCreateDevice(volatile void *a1, unsigned int a2, char *a3, unsigned int a4, int a5, _DWORD *a6)
{
  int DeviceInputData; // r14d
  char v8; // di
  wchar_t *v9; // rsi
  int inited; // ebx
  wchar_t *v11; // r14
  char v12; // r15
  int v13; // r12d
  unsigned int v14; // r8d
  int v15; // edx
  int v16; // eax
  struct _KTHREAD *v17; // rax
  char PreviousMode; // bl
  wchar_t *Pool2; // rax
  __int64 v21; // rcx
  int v22; // r9d
  int v23; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int DeviceInstanceCsConfigFlags; // eax
  char v32; // dl
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  _WORD *v36; // r15
  struct _KTHREAD *v37; // rax
  __int64 v38; // [rsp+58h] [rbp-99h] BYREF
  size_t v39; // [rsp+60h] [rbp-91h]
  __int64 v40; // [rsp+68h] [rbp-89h] BYREF
  HANDLE v41; // [rsp+70h] [rbp-81h] BYREF
  int v42; // [rsp+78h] [rbp-79h] BYREF
  int v43; // [rsp+7Ch] [rbp-75h] BYREF
  int v44; // [rsp+80h] [rbp-71h] BYREF
  int v45; // [rsp+84h] [rbp-6Dh] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-69h] BYREF
  int v47; // [rsp+90h] [rbp-61h]
  size_t pcchLength; // [rsp+98h] [rbp-59h] BYREF
  PVOID P; // [rsp+A0h] [rbp-51h]
  PVOID Object; // [rsp+A8h] [rbp-49h]
  PVOID v51; // [rsp+B0h] [rbp-41h] BYREF
  UNICODE_STRING v52; // [rsp+B8h] [rbp-39h] BYREF
  NTSTRSAFE_PCWSTR pszSrc[2]; // [rsp+C8h] [rbp-29h] BYREF
  PCWSTR SourceString[2]; // [rsp+D8h] [rbp-19h]
  __int64 v55; // [rsp+E8h] [rbp-9h]
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-1h] BYREF

  v40 = 0LL;
  v55 = 0LL;
  Handle = 0LL;
  v52 = 0LL;
  *a6 = 0;
  v39 = 0LL;
  pcchLength = 0LL;
  *(_OWORD *)pszSrc = 0LL;
  v45 = 0;
  *(_OWORD *)SourceString = 0LL;
  v43 = 0;
  DestinationString = 0LL;
  v42 = 0;
  v44 = 0;
  v41 = 0LL;
  v51 = 0LL;
  DeviceInputData = PiCMCaptureCreateDeviceInputData(a1, a2, a5, (__int64)pszSrc);
  if ( DeviceInputData < 0 )
  {
    goto LABEL_27;
  }
  Object = 0LL;
  v8 = 0;
  P = 0LL;
  v9 = 0LL;
  if ( !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
  {
    inited = -1073741790;
    goto LABEL_14;
  }
  v11 = (wchar_t *)pszSrc[1];
  if ( !pszSrc[1]
    || LODWORD(SourceString[0]) < 2
    || !SourceString[1]
    || (unsigned int)v55 < 2
    || !a3
    || a4 < 0x14
    || (v12 = BYTE4(pszSrc[0]), v47 = HIDWORD(pszSrc[0]), (HIDWORD(pszSrc[0]) & 0xFFFFFFF0) != 0) )
  {
    inited = -1073741811;
    goto LABEL_14;
  }
  v13 = BYTE4(pszSrc[0]) & 2;
  if ( !CmIsRootDevice(SourceString[1]) )
  {
    inited = -1073741811;
    goto LABEL_14;
  }
  inited = PiPnpRtlBeginOperation((__int64 **)&v51);
  if ( inited < 0 )
  {
    goto LABEL_14;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
  v9 = Pool2;
  if ( !Pool2 )
  {
    inited = -1073741670;
    goto LABEL_14;
  }
  v23 = v12 & 4;
  if ( v23 )
  {
    inited = PiCMGenerateDeviceInstance(v11, v13 != 0, Pool2, v22);
    if ( v13 )
    {
LABEL_87:
      v8 = 0;
      if ( inited < 0 )
      {
        goto LABEL_14;
      }
      goto LABEL_88;
    }
  }
  else
  {
    inited = CmValidateDeviceName(v21, v11);
  }
  if ( inited < 0 )
  {
    goto LABEL_14;
  }
  if ( !v23 )
  {
    inited = RtlStringCchCopyExW(v9, 0xC8uLL, v11, 0LL, 0LL, 0x800u);
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
  }
  inited = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v9, 16, 0, 131103, 0, (__int64)&v41, 0LL);
  if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741810 )
  {
    goto LABEL_14;
  }
  if ( v13 )
  {
    if ( v41 )
    {
LABEL_48:
      inited = -1073741771;
      goto LABEL_14;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    LOBYTE(v38) = 0;
    v8 = 1;
    inited = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, v9, 131078, &Handle, (char *)&v38, 0);
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
    if ( !(_BYTE)v38 )
    {
      inited = -1073741771;
      ZwClose(Handle);
      goto LABEL_14;
    }
    v43 = 1;
    inited = PnpCtxRegSetValue(v25, Handle, L"Phantom", 4u, &v43, 4u);
    ZwClose(Handle);
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( v41 )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, v9) >= 0 )
      {
        PpDevNodeLockTree(0);
        v26 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
        Object = v26;
        v27 = (__int64)v26;
        if ( v26 )
        {
          v28 = *(_QWORD *)(v26[39] + 40LL);
        }
        else
        {
          v28 = 0LL;
        }
        PpDevNodeUnlockTree(0);
        if ( v28 )
        {
          if ( IopIsRootEnumeratedDeviceObjectActive(v27) )
          {
            goto LABEL_48;
          }
        }
        else
        {
          PiPnpRtlEnsureObjectCached(v29, v9);
        }
      }
    }
    else
    {
      v37 = KeGetCurrentThread();
      --v37->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      LOBYTE(v38) = 0;
      inited = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, v9, 131103, &v41, (char *)&v38, 0);
      if ( inited < 0 )
      {
        v8 = 1;
        goto LABEL_14;
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      if ( !(_BYTE)v38 )
      {
        v8 = 0;
        goto LABEL_48;
      }
    }
    inited = RtlInitUnicodeStringEx(&v52, v9);
    v8 = 0;
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
    v40 = 4LL;
    if ( (int)CmGetDeviceRegProp(
                *(__int64 *)&PiPnpRtlCtx,
                v9,
                v41,
                11,
                (_DWORD *)&v40 + 1,
                (wchar_t *)&v42,
                (unsigned int *)&v40,
                0) < 0 )
    {
      v42 = 0;
    }
    DeviceInstanceCsConfigFlags = PnpGetDeviceInstanceCsConfigFlags(&v52.Length, v30, &v44);
    v32 = v44;
    if ( DeviceInstanceCsConfigFlags < 0 )
    {
      v32 = 0;
    }
    if ( (v32 & 2) != 0 || (v42 & 0x12) != 0 )
    {
      inited = -1073741808;
      goto LABEL_14;
    }
    inited = PiInitializeDevice(&v52);
    if ( inited < 0 )
    {
LABEL_14:
      v14 = a4;
      goto LABEL_15;
    }
    LODWORD(v40) = 4;
    if ( PnpCtxRegQueryValue(v33, v41, L"Phantom", (_DWORD *)&v40 + 1, &v45, (unsigned int *)&v40) < 0
      || HIDWORD(v40) != 4
      || (v35 = v45, (_DWORD)v40 != 4) )
    {
      v35 = 0;
    }
    if ( v35 )
    {
      PnpCtxRegDeleteValue(v34, v41, L"Phantom");
    }
    if ( (v47 & 8) != 0 )
    {
      LODWORD(v40) = 512;
      P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '4pnP');
      v36 = P;
      if ( !P )
      {
        inited = -1073741670;
        goto LABEL_14;
      }
      if ( (int)CmGetDeviceRegProp(
                  *(__int64 *)&PiPnpRtlCtx,
                  v9,
                  v41,
                  5,
                  (_DWORD *)&v40 + 1,
                  (wchar_t *)P,
                  (unsigned int *)&v40,
                  0) >= 0
        && HIDWORD(v40) == 1
        && (unsigned int)v40 <= 0x200
        && *v36 )
      {
        inited = RtlInitUnicodeStringEx(&v52, v9);
        if ( inited < 0 )
        {
          goto LABEL_14;
        }
        inited = PpDeviceRegistration(&v52.Length, 1, 0LL, 0);
        goto LABEL_87;
      }
    }
  }
LABEL_88:
  inited = RtlStringCchLengthW(v9, 0xC8uLL, &pcchLength);
  if ( inited < 0 )
  {
    v14 = a4;
    v15 = 0;
    v8 = 0;
    goto LABEL_16;
  }
  v14 = a4;
  v39 = pcchLength + 1;
  if ( (unsigned __int64)a4 - 20 >= 2 * (pcchLength + 1) )
  {
    v16 = PiCMReturnBufferResultData(
            inited,
            2 * ((int)pcchLength + 1),
            0,
            v9,
            2 * ((int)pcchLength + 1),
            SHIDWORD(v55),
            a3,
            a4,
            a6);
    v8 = 0;
    goto LABEL_17;
  }
  inited = -1073741789;
  v8 = 0;
LABEL_15:
  v15 = v39;
LABEL_16:
  v16 = PiCMReturnBufferResultData(inited, 2 * v15, 0, 0LL, 0, SHIDWORD(v55), a3, v14, a6);
LABEL_17:
  DeviceInputData = v16;
  if ( v41 )
  {
    ZwClose(v41);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, '4pnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, '4pnP');
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v8 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
LABEL_27:
  v17 = KeGetCurrentThread();
  PreviousMode = v17->PreviousMode;
  if ( pszSrc[1] )
  {
    PiControlFreeUserModeCallersBuffer(v17->PreviousMode, (void *)pszSrc[1]);
  }
  if ( SourceString[1] )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, (void *)SourceString[1]);
  }
  if ( v51 )
  {
    PiPnpRtlEndOperation((char *)v51);
  }
  return (unsigned int)DeviceInputData;
}

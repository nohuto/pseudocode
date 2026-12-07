/*
 * XREFs of PiCMGetRelatedDeviceInstance
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceParent
 *     _CmIsRootDevice
 *     ExAcquireFastMutex
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KeReleaseGuardedMutex
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBufferResultData
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     RtlInitUnicodeStringEx
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiCMGetRelatedDeviceInstance(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // ebp
  char *v7; // r12
  _DWORD *v8; // r14
  int v9; // r13d
  int v10; // ebx
  wchar_t *v11; // rsi
  const WCHAR *v12; // rdi
  int v13; // ebx
  unsigned int v14; // r15d
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  NTSTATUS inited; // edi
  int v18; // r8d
  int v19; // r9d
  const WCHAR *v20; // rdx
  WCHAR v21; // cx
  wchar_t *v22; // rcx
  int v23; // eax
  _QWORD *v25; // rax
  __int64 v26; // r15
  const void *v27; // rdx
  size_t v28; // r8
  wchar_t *v29; // rsi
  int v30; // r14d
  unsigned int v31; // r13d
  unsigned __int64 v32; // r10
  wchar_t *v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // r8
  wchar_t *v36; // r9
  __int64 *i; // rsi
  struct _KTHREAD *v38; // rax
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v40; // rax
  _QWORD *v41; // rbp
  __int64 v42; // rcx
  int v43; // ebx
  int v44; // ebx
  int v45; // eax
  int v46; // eax
  int v47; // ebx
  NTSTATUS DeviceParent; // eax
  unsigned int v49; // [rsp+50h] [rbp-A8h] BYREF
  PVOID P; // [rsp+58h] [rbp-A0h]
  int v51; // [rsp+60h] [rbp-98h]
  wchar_t *Pool2; // [rsp+68h] [rbp-90h]
  __int128 v53; // [rsp+70h] [rbp-88h] BYREF
  __int128 v54; // [rsp+80h] [rbp-78h]
  __int64 v55; // [rsp+90h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-60h] BYREF
  _QWORD Buffer[3]; // [rsp+A8h] [rbp-50h] BYREF

  v6 = a4;
  v53 = 0LL;
  v7 = a3;
  v8 = a6;
  v9 = 0;
  v54 = 0LL;
  v55 = 0LL;
  *a6 = 0;
  DestinationString = 0LL;
  v51 = 0;
  v10 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v53);
  if ( v10 < 0 )
  {
    goto LABEL_37;
  }
  v11 = 0LL;
  P = 0LL;
  v12 = (const WCHAR *)v54;
  if ( !(_QWORD)v54 || *(_QWORD *)((char *)&v53 + 4) != 0x100000000LL || !v7 || v6 < 0x14 )
  {
    goto LABEL_101;
  }
  v13 = HIDWORD(v54);
  v14 = 0;
  if ( v6 - 20 >= 2 )
  {
    v14 = v6 - 20;
  }
  v49 = v14;
  if ( v14 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14, '4pnP');
    v11 = Pool2;
    if ( !Pool2 )
    {
      inited = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_32;
    }
  }
  else
  {
    Pool2 = 0LL;
  }
  v15 = 200LL;
  v16 = v12;
  while ( *v16 )
  {
    ++v16;
    if ( !--v15 )
    {
LABEL_13:
      inited = STATUS_OBJECT_NAME_INVALID;
      goto LABEL_32;
    }
  }
  v18 = 0;
  v19 = 1;
  v20 = v12;
  while ( 1 )
  {
    v21 = *v20;
    if ( !*v20 )
    {
      break;
    }
    if ( (unsigned __int16)(v21 - 33) > 0x5Eu || v21 == 44 )
    {
      goto LABEL_13;
    }
    if ( v21 == 92 )
    {
      if ( !v18 )
      {
        goto LABEL_13;
      }
      v18 = 0;
      ++v19;
      ++v20;
    }
    else
    {
      ++v18;
      ++v20;
    }
  }
  if ( !v18 )
  {
    inited = STATUS_OBJECT_NAME_INVALID;
    goto LABEL_32;
  }
  if ( v19 != 3 )
  {
    inited = STATUS_OBJECT_NAME_INVALID;
    goto LABEL_32;
  }
  if ( v13 == 2 )
  {
LABEL_67:
    inited = RtlInitUnicodeStringEx(&DestinationString, v12);
    if ( inited < 0 )
    {
      goto LABEL_32;
    }
    v31 = 400;
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
    if ( !P )
    {
      v9 = v51;
      inited = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_32;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
    Buffer[0] = 0LL;
    Buffer[1] = &DestinationString;
    ExAcquireFastMutex(&PnpDeviceReferenceTableLock);
    v40 = (_QWORD **)RtlLookupElementGenericTableAvl(&PnpDeviceReferenceTable, Buffer);
    if ( !v40
      || (v41 = *v40) == 0LL
      || *(_WORD *)v41 != 3
      || (v42 = *(_QWORD *)(v41[39] + 40LL)) == 0
      || *(_QWORD **)(v42 + 32) != v41 )
    {
      KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
      inited = STATUS_NO_SUCH_DEVICE;
      ExReleaseResourceLite(&IopDeviceTreeLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v11 = Pool2;
      v6 = a4;
      v7 = a3;
      v9 = v51;
      goto LABEL_32;
    }
    ObfReferenceObjectWithTag(v41, 'CpnP');
    KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
    inited = STATUS_INVALID_PARAMETER;
    i = *(__int64 **)(v41[39] + 40LL);
    if ( i && (unsigned int)(*((_DWORD *)i + 75) - 789) > 1 )
    {
      v43 = v13 - 1;
      if ( !v43 )
      {
        i = (__int64 *)i[2];
        goto LABEL_58;
      }
      v44 = v43 - 1;
      if ( !v44 )
      {
        i = (__int64 *)i[1];
        if ( !i )
        {
          goto LABEL_58;
        }
        v46 = *((_DWORD *)i + 99);
        if ( (v46 & 0x2000) == 0 || *((_DWORD *)i + 101) != 24 || (v46 & 0x1000) == 0 )
        {
          goto LABEL_58;
        }
        goto LABEL_79;
      }
      if ( v44 == 1 )
      {
LABEL_79:
        for ( i = (__int64 *)*i; i; i = (__int64 *)*i )
        {
          v45 = *((_DWORD *)i + 99);
          if ( (v45 & 0x2000) == 0 )
          {
            break;
          }
          if ( *((_DWORD *)i + 101) != 24 )
          {
            break;
          }
          if ( (v45 & 0x1000) == 0 )
          {
            break;
          }
        }
LABEL_58:
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        while ( 1 )
        {
          if ( !i )
          {
            ExReleaseResourceLite(&PnpRegistryDeviceResource);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            goto LABEL_61;
          }
          if ( i[6] )
          {
            v25 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)(i + 5), 0x43706E50u);
            if ( v25 )
            {
              break;
            }
          }
          i = (__int64 *)*i;
        }
        ObfDereferenceObjectWithTag(v25, 'CpnP');
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v26 = *((unsigned __int16 *)i + 20);
        if ( (unsigned __int16)v26 >= 0x190u )
        {
          v29 = (wchar_t *)P;
          v31 = v26 + 2;
          v14 = v49;
          v30 = -1073741789;
        }
        else
        {
          v27 = (const void *)i[6];
          v28 = *((unsigned __int16 *)i + 20);
          v29 = (wchar_t *)P;
          v30 = 0;
          memmove(P, v27, v28);
          v31 = v26;
          *(_WORD *)((char *)P + v26) = 0;
          v14 = v49;
        }
        goto LABEL_49;
      }
      v30 = -1073741811;
    }
    else
    {
LABEL_61:
      v30 = -1073741810;
    }
    v29 = (wchar_t *)P;
LABEL_49:
    ExReleaseResourceLite(&IopDeviceTreeLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ObfDereferenceObjectWithTag(v41, 'CpnP');
    if ( v30 < 0 )
    {
      v11 = Pool2;
      inited = v30;
      v6 = a4;
      v7 = a3;
      v9 = v51;
      goto LABEL_32;
    }
    v32 = (unsigned __int64)v14 >> 1;
    if ( v14 < 2 )
    {
      v11 = Pool2;
      if ( v32 )
      {
        *Pool2 = 0;
      }
    }
    else
    {
      v33 = v29;
      v34 = 2147483646LL;
      v11 = Pool2;
      v35 = (unsigned __int64)v14 >> 1;
      v36 = Pool2;
      do
      {
        if ( !v34 )
        {
          break;
        }
        if ( !*v33 )
        {
          break;
        }
        *v36++ = *v33++;
        --v34;
        --v35;
      }
      while ( v35 );
      v22 = v36 - 1;
      inited = STATUS_BUFFER_OVERFLOW;
      if ( v35 )
      {
        v22 = v36;
        inited = 0;
      }
      *v22 = 0;
      if ( !v35 )
      {
        if ( v32 )
        {
          *v11 = 0;
        }
        inited = STATUS_BUFFER_TOO_SMALL;
      }
    }
    v6 = a4;
    v7 = a3;
    v8 = a6;
    v9 = (v31 >> 1) + 1;
    goto LABEL_31;
  }
  v47 = v13 - 1;
  if ( v47 )
  {
    if ( v47 == 2 )
    {
      if ( CmIsRootDevice(v12) )
      {
        inited = STATUS_NO_SUCH_DEVICE;
        goto LABEL_32;
      }
      v13 = 3;
      goto LABEL_67;
    }
LABEL_101:
    inited = STATUS_INVALID_PARAMETER;
    goto LABEL_32;
  }
  v49 = v14 >> 1;
  DeviceParent = CmGetDeviceParent(*(__int64 *)&PiPnpRtlCtx, v12, v11, &v49);
  v9 = v49;
  inited = DeviceParent;
LABEL_31:
  if ( inited >= 0 )
  {
    v23 = PiCMReturnBufferResultData(inited, 2 * v9, 0, v11, 2 * v9, v55, v7, v6, v8);
    goto LABEL_33;
  }
LABEL_32:
  v23 = PiCMReturnBufferResultData(inited, 2 * v9, 0, 0LL, 0, v55, v7, v6, a6);
LABEL_33:
  v10 = v23;
  if ( v11 )
  {
    ExFreePoolWithTag(v11, '4pnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, '4pnP');
  }
LABEL_37:
  if ( (_QWORD)v54 && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag((PVOID)v54, 0);
  }
  return (unsigned int)v10;
}

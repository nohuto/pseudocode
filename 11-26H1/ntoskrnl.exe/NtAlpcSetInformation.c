/*
 * XREFs of NtAlpcSetInformation
 * Callers:
 *     DifNtAlpcSetInformationWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpAdjustCompletionListConcurrencyCount
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 */

NTSTATUS NtAlpcSetInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length)
{
  size_t v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // si
  unsigned int *p_Destination; // r15
  int v11; // r13d
  signed int v12; // ebx
  struct _KLOCK_ENTRIES *v13; // r9
  unsigned __int64 *v14; // rsi
  __int32 v15; // edi
  __int32 v16; // edi
  signed int v18; // eax
  __int32 v19; // edi
  __int32 v20; // edi
  int v21; // edi
  int v22; // edi
  volatile signed __int64 *v23; // rdi
  void *v24; // rdx
  AutoBoost *v25; // rbx
  int v26; // edi
  AutoBoost *v27; // rax
  void *v28; // rdx
  AutoBoost *v29; // rbx
  __int64 v30; // rdx
  PVOID *v31; // r14
  volatile signed __int32 *v32; // rbx
  struct _KLOCK_ENTRIES *v33; // r9
  AutoBoost *v34; // rax
  void *v35; // rdx
  AutoBoost *v36; // rdi
  AutoBoost *v37; // rax
  void *v38; // rdx
  AutoBoost *v39; // rdi
  unsigned int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // r8d
  KPROCESSOR_MODE v43; // [rsp+30h] [rbp-C8h]
  PVOID Object; // [rsp+38h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-B8h]
  PVOID *v46; // [rsp+48h] [rbp-B0h]
  __int64 *v47; // [rsp+50h] [rbp-A8h]
  __int64 Destination; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+68h] [rbp-90h]
  unsigned int v50; // [rsp+6Ch] [rbp-8Ch]
  unsigned int v51; // [rsp+70h] [rbp-88h]

  v4 = Length;
  v46 = (PVOID *)PortInformation;
  Handle = PortHandle;
  memset_0(&Destination, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !PortHandle
    || !PortInformation
    && PortInformationClass != AlpcCompletionListRundownInformation
    && PortInformationClass != AlpcUnregisterCompletionListInformation )
  {
    v12 = -1073741811;
    goto LABEL_10;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v43 = PreviousMode;
  p_Destination = (unsigned int *)PortInformation;
  if ( (_DWORD)v4 && PreviousMode )
  {
    if ( (unsigned int)v4 > 0x48 )
    {
      v12 = -1073741820;
      goto LABEL_10;
    }
    RtlCopyFromUser(&Destination, PortInformation, v4);
    p_Destination = (unsigned int *)&Destination;
    v47 = &Destination;
  }
  Object = 0LL;
  v11 = 1;
  v12 = ObReferenceObjectByHandle(Handle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v12 >= 0 )
  {
    v14 = (unsigned __int64 *)Object;
    v15 = PortInformationClass - 1;
    if ( !v15 )
    {
      if ( (_DWORD)v4 != 72 )
      {
        goto LABEL_8;
      }
      if ( (*p_Destination & 0xFC00FFFF) == 0 )
      {
        *((_DWORD *)Object + 64) ^= (*p_Destination ^ *((_DWORD *)Object + 64)) & 0x20000;
        goto LABEL_9;
      }
      goto LABEL_75;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      if ( (_DWORD)v4 != 16 )
      {
LABEL_8:
        v12 = -1073741820;
LABEL_9:
        ObfDereferenceObject(v14);
        goto LABEL_10;
      }
      v18 = AlpcpAssociateIoCompletionPort(Object, *((void **)p_Destination + 1), *(_QWORD *)p_Destination, v13);
LABEL_12:
      v12 = v18;
      goto LABEL_9;
    }
    v19 = v16 - 3;
    if ( !v19 )
    {
      v12 = (_DWORD)v4 != 16 ? 0xC000000D : 0;
      goto LABEL_9;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( (_DWORD)v4 == 4 && *p_Destination )
          {
            v23 = (volatile signed __int64 *)((char *)Object + 352);
            v25 = (AutoBoost *)KeAbPreAcquire((__int64)Object + 352, 0LL, 0LL, v13);
            if ( _InterlockedCompareExchange64(v23, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v14 + 44, 0, v25, (struct _KLOCK_ENTRIES *)(v14 + 44));
            }
            if ( v25 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v25, v24);
              }
              else
              {
                *((_BYTE *)v25 + 10) = 1;
              }
            }
            if ( v14[45] )
            {
              AlpcpAdjustCompletionListConcurrencyCount((__int64)v14, *p_Destination);
              v12 = 0;
            }
            else
            {
              v12 = -1073741811;
            }
            if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v14 + 44);
            }
LABEL_43:
            KeAbPostRelease((ULONG_PTR)v23);
            goto LABEL_9;
          }
          goto LABEL_75;
        }
        v26 = v22 - 1;
        if ( v26 )
        {
          if ( v26 == 1 && !(_DWORD)v4 )
          {
            v23 = (volatile signed __int64 *)((char *)Object + 352);
            v27 = (AutoBoost *)KeAbPreAcquire((__int64)Object + 352, 0LL, 0LL, v13);
            v29 = v27;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v23, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v14 + 44, v27, (struct _KTHREAD *)(v14 + 44));
            }
            if ( v29 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v29, v28);
              }
              else
              {
                *((_BYTE *)v29 + 10) = 1;
              }
            }
            if ( v14[45] )
            {
              *((_DWORD *)v14 + 104) &= ~0x10000u;
              v12 = 0;
            }
            else
            {
              v12 = -1073741811;
            }
            if ( (_InterlockedExchangeAdd64(v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v14 + 44);
            }
            goto LABEL_43;
          }
          goto LABEL_75;
        }
        if ( v43 )
        {
          goto LABEL_75;
        }
        v31 = v46;
        PsReferenceSiloContext(*v46);
        v32 = (volatile signed __int32 *)(v14 + 44);
        v34 = (AutoBoost *)KeAbPreAcquire((__int64)(v14 + 44), 0LL, 0LL, v33);
        v36 = v34;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v14 + 88, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v14 + 44, v34, (struct _KTHREAD *)(v14 + 44));
        }
        if ( v36 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v36, v35);
          }
          else
          {
            *((_BYTE *)v36 + 10) = 1;
          }
        }
        v14[46] = (unsigned __int64)*v31;
        v14[47] = (unsigned __int64)v31[1];
      }
      else
      {
        if ( (_DWORD)v4 )
        {
          goto LABEL_75;
        }
        v32 = (volatile signed __int32 *)((char *)Object + 352);
        v37 = (AutoBoost *)KeAbPreAcquire((__int64)Object + 352, 0LL, 0LL, v13);
        v39 = v37;
        if ( _interlockedbittestandset64(v32, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v14 + 44, v37, (struct _KTHREAD *)(v14 + 44));
        }
        if ( v39 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v39, v38);
          }
          else
          {
            *((_BYTE *)v39 + 10) = 1;
          }
        }
        if ( v14[45] )
        {
          AlpcpFreeCompletionList((__int64)v14);
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v32, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v32);
      }
      KeAbPostRelease((ULONG_PTR)v32);
      v12 = 0;
      goto LABEL_9;
    }
    if ( (*((_DWORD *)Object + 104) & 6) == 2 )
    {
      if ( (_DWORD)v4 == 24 )
      {
        v11 = 0;
        v30 = *(_QWORD *)p_Destination;
      }
      else
      {
        if ( (_DWORD)v4 != 16 )
        {
          goto LABEL_75;
        }
        v30 = *p_Destination;
        v40 = p_Destination[1];
        v41 = p_Destination[2];
        v42 = p_Destination[3];
        p_Destination = (unsigned int *)&Destination;
        Destination = v30;
        v49 = v40;
        v50 = v41;
        v51 = v42;
      }
      v18 = AlpcpInitializeCompletionList(
              (__int64)Object,
              (char *)v30,
              p_Destination[2],
              p_Destination[3],
              p_Destination[4],
              v11);
      goto LABEL_12;
    }
LABEL_75:
    v12 = -1073741811;
    goto LABEL_9;
  }
LABEL_10:
  KeLeaveCriticalRegion();
  return v12;
}

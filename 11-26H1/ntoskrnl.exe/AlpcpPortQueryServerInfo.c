/*
 * XREFs of AlpcpPortQueryServerInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpGetPortNameInformation
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectSafe
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

NTSTATUS __fastcall AlpcpPortQueryServerInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        KPROCESSOR_MODE AccessMode)
{
  void *ULong64FromUser; // rax
  NTSTATUS result; // eax
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  __int16 *v10; // r15
  _QWORD *v11; // r12
  int PortNameInformation; // esi
  ULONG_PTR v13; // rdi
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rax
  volatile signed __int64 **v16; // r12
  AutoBoost *v17; // rcx
  unsigned __int64 *v18; // r10
  unsigned __int64 v19; // r12
  unsigned __int64 **v20; // rdi
  unsigned __int64 *v21; // rdi
  unsigned __int64 *v22; // rcx
  struct _KLOCK_ENTRIES *v23; // r9
  AutoBoost *v24; // rcx
  char v25; // dl
  _QWORD *v26; // r12
  unsigned __int64 *v27; // rcx
  unsigned int v28; // edi
  __int16 *v29; // rax
  __int16 v30; // cx
  __int16 v31; // ax
  __int16 *v32; // rcx
  size_t v33; // r8
  volatile void *v34; // rdx
  volatile void *v35; // rcx
  ULONG_PTR v36; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-90h] BYREF
  PVOID Object; // [rsp+40h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-78h]
  volatile signed __int64 *v40; // [rsp+58h] [rbp-70h]
  __int64 v41; // [rsp+60h] [rbp-68h]
  __int16 *v42; // [rsp+68h] [rbp-60h] BYREF
  AutoBoost *v43; // [rsp+70h] [rbp-58h]
  volatile signed __int64 **v44; // [rsp+78h] [rbp-50h]
  void *v45; // [rsp+80h] [rbp-48h]
  char v46; // [rsp+D0h] [rbp+8h]

  v36 = 0LL;
  if ( a1 || a3 < 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( AccessMode )
  {
    ULong64FromUser = (void *)RtlReadULong64FromUser(a2);
  }
  else
  {
    ULong64FromUser = *(void **)a2;
  }
  v45 = ULong64FromUser;
  Object = 0LL;
  result = ObReferenceObjectByHandle(ULong64FromUser, 0x40u, (POBJECT_TYPE)PsThreadType, AccessMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v10 = 0LL;
    v42 = 0LL;
    v37 = 0;
    v46 = 0;
    v41 = 0LL;
    v11 = Object;
    PortNameInformation = AlpcpReferenceMessageByWaitingThread((__int64)Object, &v36, v8, v9);
    if ( PortNameInformation == -1073741275 )
    {
      v13 = 0LL;
      PortNameInformation = 0;
      goto LABEL_57;
    }
    if ( PortNameInformation < 0 )
    {
      ObfDereferenceObject(v11);
      return PortNameInformation;
    }
    v13 = v36;
    AlpcpLockForCachedReferenceBlob(v36);
    --*(_WORD *)(v13 - 30);
    if ( v13 != v11[183] || (v15 = *(AutoBoost **)(v13 + 24), (v43 = v15) == 0LL) )
    {
LABEL_57:
      if ( v13 )
      {
        AlpcpUnlockMessage(v13);
      }
      ObfDereferenceObject(v11);
      if ( v10 )
      {
        v28 = (unsigned __int16)v10[1] + 32;
      }
      else
      {
        v28 = 32;
        if ( PortNameInformation == -1073741820 )
        {
          v28 = v37 + 16;
        }
      }
      if ( a3 < v28 )
      {
        PortNameInformation = -1073741820;
      }
      if ( PortNameInformation >= 0 )
      {
        if ( AccessMode )
        {
          RtlWriteUCharToUser((_BYTE *)a2, v46);
        }
        else
        {
          *(_BYTE *)a2 = v46;
        }
        if ( AccessMode )
        {
          RtlWriteULong64ToUser((_QWORD *)(a2 + 8), v41);
        }
        else
        {
          *(_QWORD *)(a2 + 8) = v41;
        }
        v29 = (__int16 *)(a2 + 16);
        if ( v10 )
        {
          v30 = *v10;
          if ( AccessMode )
          {
            RtlWriteUShortToUser((_WORD *)(a2 + 16), v30);
          }
          else
          {
            *v29 = v30;
          }
          v31 = v10[1];
          v32 = (__int16 *)(a2 + 18);
          if ( AccessMode )
          {
            RtlWriteUShortToUser(v32, v31);
          }
          else
          {
            *v32 = v31;
          }
          if ( AccessMode )
          {
            RtlWriteULong64ToUser((_QWORD *)(a2 + 24), a2 + 32);
          }
          else
          {
            *(_QWORD *)(a2 + 24) = a2 + 32;
          }
          v33 = (unsigned __int16)v10[1];
          v34 = (volatile void *)*((_QWORD *)v10 + 1);
          v35 = (volatile void *)(a2 + 32);
          if ( AccessMode )
          {
            RtlCopyToUser(v35, v34, v33);
          }
          else
          {
            RtlCopyVolatileMemory(v35, v34, v33);
          }
        }
        else
        {
          if ( AccessMode )
          {
            RtlWriteUShortToUser((_WORD *)(a2 + 16), 0);
          }
          else
          {
            *v29 = 0;
          }
          if ( AccessMode )
          {
            RtlWriteUShortToUser((_WORD *)(a2 + 18), 0);
          }
          else
          {
            *(_WORD *)(a2 + 18) = 0;
          }
          if ( AccessMode )
          {
            RtlWriteULong64ToUser((_QWORD *)(a2 + 24), 0LL);
          }
          else
          {
            *(_QWORD *)(a2 + 24) = 0LL;
          }
        }
      }
      if ( a4 && ((int)(PortNameInformation + 0x80000000) < 0 || PortNameInformation == -1073741820) )
      {
        if ( AccessMode )
        {
          RtlWriteULongToUser(a4, v28);
        }
        else
        {
          *a4 = v28;
        }
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      return PortNameInformation;
    }
    v16 = (volatile signed __int64 **)*((_QWORD *)v15 + 2);
    v44 = v16;
    if ( !v16 )
    {
LABEL_56:
      v11 = Object;
      goto LABEL_57;
    }
    BugCheckParameter2 = (ULONG_PTR)(v16 - 2);
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)(v16 - 2), 0LL, 0LL, v14);
    v36 = (ULONG_PTR)v17;
    v18 = (unsigned __int64 *)BugCheckParameter2;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v18, 0, v17, (struct _KLOCK_ENTRIES *)v18);
      v17 = (AutoBoost *)v36;
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, (void *)1);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    AlpcpUnlockMessage(v13);
    v36 = 0LL;
    v19 = (unsigned __int64)*v16;
    v40 = (volatile signed __int64 *)v19;
    if ( !v19 )
    {
      goto LABEL_28;
    }
    v19 &= -(__int64)(ObReferenceObjectSafe((PVOID)v19) != 0);
    v40 = (volatile signed __int64 *)v19;
    if ( !v19 )
    {
      goto LABEL_28;
    }
    v20 = (unsigned __int64 **)v44;
    if ( (((*((_DWORD *)v43 + 104) & 6) - 2) & 0xFFFFFFFD) != 0 )
    {
      v20 = (unsigned __int64 **)(v44 + 2);
    }
    v21 = *v20;
    if ( !v21 || v21 != (unsigned __int64 *)v19 && !ObReferenceObjectSafe(v21) )
    {
LABEL_28:
      v21 = 0LL;
    }
    v22 = (unsigned __int64 *)BugCheckParameter2;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v22);
      v22 = (unsigned __int64 *)BugCheckParameter2;
    }
    KeAbPostRelease((ULONG_PTR)v22);
    if ( v21 )
    {
      if ( !v19 )
      {
LABEL_52:
        if ( v21 && v21 != (unsigned __int64 *)v19 )
        {
          ObfDereferenceObject(v21);
        }
        v13 = v36;
        goto LABEL_56;
      }
      v24 = (AutoBoost *)KeAbPreAcquire((__int64)(v21 + 44), 0LL, 0LL, v23);
      v43 = v24;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21 + 44, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v21 + 44, 0, v24, (struct _KLOCK_ENTRIES *)(v21 + 44));
        v24 = v43;
      }
      v25 = 1;
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, (void *)1);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
      v26 = 0LL;
      if ( ((unsigned __int8)v21[3] & (unsigned __int8)v25) == 0 )
      {
        v26 = (_QWORD *)v21[3];
      }
      if ( v26 )
      {
        ObfReferenceObjectWithTag(v26, 'cplA');
      }
      v27 = v21 + 44;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21 + 44, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v27);
        v27 = v21 + 44;
      }
      KeAbPostRelease((ULONG_PTR)v27);
      if ( v26 )
      {
        v41 = v26[58];
        ObfDereferenceObjectWithTag(v26, 'cplA');
        if ( a3 > 0x10 )
        {
          v37 = a3 - 16;
        }
        v19 = (unsigned __int64)v40;
        PortNameInformation = AlpcpGetPortNameInformation(v40, &v42, &v37);
        v46 = PortNameInformation >= 0;
        v10 = v42;
      }
      else
      {
        v19 = (unsigned __int64)v40;
      }
    }
    if ( v19 )
    {
      ObfDereferenceObject((PVOID)v19);
    }
    goto LABEL_52;
  }
  return result;
}

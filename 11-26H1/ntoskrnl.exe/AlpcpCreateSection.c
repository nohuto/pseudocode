/*
 * XREFs of AlpcpCreateSection
 * Callers:
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreatePortSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpStartInitialization
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpCreateSection(char *SiloContext, char a2, char a3, void *a4, PVOID Object, _QWORD *a6)
{
  PVOID v6; // r13
  char *Pool2; // rax
  char *v11; // rdi
  PVOID *v12; // rsi
  _QWORD *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  int ExtendedParameters; // ebx
  struct _KLOCK_ENTRIES *v17; // r9
  _KPROCESS *Process; // r13
  unsigned __int8 v19; // r12
  int v20; // ebx
  void *v21; // r15
  int SessionId; // eax
  volatile signed __int64 *v23; // rbx
  void *v24; // rdx
  AutoBoost *v25; // r15
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v29; // [rsp+70h] [rbp-39h]
  __int64 v30[13]; // [rsp+88h] [rbp-21h] BYREF

  v6 = Object;
  if ( !Object || a4 && a2 )
  {
    return 3221225485LL;
  }
  if ( (*((_DWORD *)SiloContext + 64) & 0x1000000) != 0 )
  {
    return 3221227270LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'cSlA');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_WORD *)Pool2 + 8) = 1024;
  v12 = (PVOID *)(Pool2 + 48);
  *(_DWORD *)(Pool2 + 18) = 0;
  *((_WORD *)Pool2 + 11) = 0;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  Pool2[16] &= ~2u;
  *((_QWORD *)Pool2 + 3) = 1LL;
  if ( Pool2 == (char *)-48LL )
  {
    return 3221225626LL;
  }
  v13 = Pool2 + 104;
  memset_0(Pool2 + 48, 0, 0x48uLL);
  *((_QWORD *)v11 + 10) = KeGetCurrentThread()->ApcState.Process;
  v15 = ~((unsigned int)AlpcpRegionGranularity - 1LL) & ((unsigned __int64)v6
                                                       + (unsigned int)(AlpcpRegionGranularity - 1));
  *((_QWORD *)v11 + 7) = v15;
  *((_QWORD *)v11 + 14) = v13;
  *v13 = v13;
  v29 = v15;
  if ( a4 )
  {
    Object = 0LL;
    ExtendedParameters = ObReferenceObjectByHandle(
                           a4,
                           6u,
                           MmSectionObjectType,
                           KeGetCurrentThread()->PreviousMode,
                           &Object,
                           0LL);
    *v12 = Object;
  }
  else
  {
    *((_DWORD *)v11 + 24) = (*((_DWORD *)v11 + 24) | 1) ^ (((unsigned __int8)v11[96] | 1) ^ (unsigned __int8)(2 * a2)) & 2;
    memset(v30, 0, 29);
    ExtendedParameters = MiCaptureSectionCreateExtendedParameters(0LL, 0LL, v14, 0, (__int64)v30);
    if ( ExtendedParameters >= 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      LOBYTE(Object) = KeGetCurrentThread()->PreviousMode;
      if ( (_BYTE)Object == 1 )
      {
        v19 = BYTE1(Process[3].ActiveGroupsMask.Masks[1]);
        LOBYTE(v20) = 0;
        v21 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
      }
      else
      {
        v21 = 0LL;
        v19 = (v30[1] & 0x800000000LL) != 0 ? LOBYTE(v30[1]) : 0;
        v20 = (v30[1] & 0x800000000LL) != 0 ? 0x10 : 0;
      }
      SessionId = PsGetSessionIdEx((__int64)Process);
      ExtendedParameters = MiCreateSection(
                             v12,
                             0LL,
                             v29,
                             4,
                             0x8000000u,
                             v20,
                             (__int64)v21,
                             v19,
                             0LL,
                             0LL,
                             (char)Object,
                             SessionId,
                             (__int64)v30);
      if ( v21 )
      {
        ObfDereferenceObject(v21);
      }
    }
  }
  if ( ExtendedParameters < 0 )
  {
LABEL_31:
    AlpcpDereferenceBlobEx((ULONG_PTR)v12, 1);
    return (unsigned int)ExtendedParameters;
  }
  v23 = (volatile signed __int64 *)(SiloContext + 352);
  v25 = (AutoBoost *)KeAbPreAcquire((__int64)(SiloContext + 352), 0LL, 0LL, v17);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SiloContext + 44, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)SiloContext + 44,
      0,
      v25,
      (struct _KLOCK_ENTRIES *)(SiloContext + 352));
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
  if ( (*((_DWORD *)SiloContext + 104) & 0x20) != 0 )
  {
    if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)SiloContext + 44);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
    ExtendedParameters = -1073741769;
    goto LABEL_31;
  }
  AlpcpStartInitialization((__int64)v12);
  AlpcpReferenceBlob((ULONG_PTR)v12);
  if ( a3 )
  {
    v26 = *((_QWORD *)SiloContext + 2) + 40LL;
    Object = v12;
    *((_QWORD *)v11 + 8) = v26;
    v27 = AlpcAddHandleTableEntry(v26, &Object);
    *((_QWORD *)v11 + 9) = v27;
    if ( v27 == -1 )
    {
      if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)SiloContext + 44);
      }
      KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
      *((_QWORD *)v11 + 8) = 0LL;
      AlpcpEndInitialization((__int64)v12);
      AlpcpDereferenceBlobEx((ULONG_PTR)v12, 2);
      return 3221225626LL;
    }
  }
  PsReferenceSiloContext(SiloContext);
  *((_QWORD *)v11 + 11) = SiloContext;
  AlpcpInsertResourcePort((__int64)SiloContext, (__int64)v12);
  if ( _InterlockedCompareExchange64(v23, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)SiloContext + 44);
  }
  KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
  AlpcpEndInitialization((__int64)v12);
  *a6 = v12;
  return 0LL;
}

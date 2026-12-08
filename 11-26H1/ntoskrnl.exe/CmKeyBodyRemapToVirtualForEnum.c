/*
 * XREFs of CmKeyBodyRemapToVirtualForEnum
 * Callers:
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpVirtualPathPresent
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 *     ExfAcquirePushLockSharedEx
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     RtlInitUnicodeString
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeQueryInformationToken
 */

__int64 __fastcall CmKeyBodyRemapToVirtualForEnum(_QWORD *a1, char a2, int a3, __int64 *a4)
{
  __int64 v6; // r13
  _QWORD *v7; // r14
  void *v8; // r15
  __int64 v9; // rsi
  int v10; // edx
  struct _KTHREAD *CurrentThread; // rbx
  char v12; // r12
  __int64 Process; // rdi
  void *v14; // rdx
  AutoBoost *v15; // r14
  PVOID *v16; // rcx
  bool v17; // zf
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rbx
  int v20; // eax
  int v21; // edi
  char v22; // si
  unsigned __int64 v23; // r8
  _KPROCESS *v24; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v26; // rtt
  _KPROCESS *v27; // rcx
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  _QWORD *v30; // rbx
  __int64 v31; // rax
  __int64 v33; // rax
  bool v34; // di
  int v35; // edx
  _QWORD *v36; // rsi
  _DWORD *v37; // rdi
  __int64 v38; // r9
  int v39; // eax
  __int64 *v40; // rax
  char v41; // [rsp+48h] [rbp-C0h]
  char v42; // [rsp+49h] [rbp-BFh]
  PVOID TokenInformation; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v46; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v48; // [rsp+70h] [rbp-98h]
  __int64 v49; // [rsp+78h] [rbp-90h]
  __int64 *v50; // [rsp+80h] [rbp-88h]
  UNICODE_STRING v51; // [rsp+88h] [rbp-80h] BYREF
  __int128 v52; // [rsp+98h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v54; // [rsp+B8h] [rbp-50h]
  _BYTE v55[48]; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v57; // [rsp+108h] [rbp+0h]
  __int64 v58; // [rsp+140h] [rbp+38h]
  ULONG_PTR BugCheckParameter4; // [rsp+150h] [rbp+48h]
  int v60; // [rsp+158h] [rbp+50h]
  _QWORD v61[30]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v62; // [rsp+278h] [rbp+170h]
  __int128 v63; // [rsp+288h] [rbp+180h]
  __int128 v64; // [rsp+298h] [rbp+190h]
  __int128 v65; // [rsp+2A8h] [rbp+1A0h]
  __int128 v66; // [rsp+2B8h] [rbp+1B0h]
  _KAPC_STATE ApcState; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v68[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  PVOID Object; // [rsp+318h] [rbp+210h]
  PVOID v70; // [rsp+328h] [rbp+220h]
  _QWORD v71[28]; // [rsp+398h] [rbp+290h] BYREF

  v54 = a1;
  v50 = a4;
  DestinationString = 0LL;
  memset_0(v56, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v68, 0, 0xA0uLL);
  memset_0(v71, 0, sizeof(v71));
  memset(v55, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  *(_QWORD *)&v51.Length = *a1;
  v6 = *(_QWORD *)&v51.Length;
  v7 = 0LL;
  v46 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = 0LL;
  memset_0(v56, 0, 0x1D0uLL);
  v60 = -1;
  *a4 = 0LL;
  v61[1] = v61;
  v61[0] = v61;
  v62 = 0LL;
  *((_QWORD *)&v47 + 1) = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v9 = *(_QWORD *)(v6 + 8);
  if ( *(_WORD *)(v9 + 66) || (*(_BYTE *)(v6 + 48) & 0x10) != 0 || !CmpVEEnabled )
  {
    goto LABEL_62;
  }
  v10 = *(_DWORD *)(v9 + 184);
  if ( (v10 & 0x2000000) != 0 || !CmpIsKcbInsideVirtualizedHive(*(_QWORD *)(v6 + 8)) )
  {
    if ( (v10 & 0x1000000) != 0 )
    {
      v42 = 0;
      v41 = 1;
      goto LABEL_7;
    }
LABEL_62:
    v21 = 0;
    goto LABEL_53;
  }
  v41 = 0;
  v42 = 1;
LABEL_7:
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v49 = *(_QWORD *)(Process + 464);
  if ( CurrentThread && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    TokenInformation = KeGetCurrentThread();
    --*((_WORD *)TokenInformation + 243);
    v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v15, &CurrentThread[1].WaitBlockList);
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v7 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v7, 'uSeS');
      DWORD2(v47) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v7 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
    }
    KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
    v16 = (PVOID *)TokenInformation;
    v17 = (*((_WORD *)TokenInformation + 243))++ == 0xFFFF;
    if ( v17 && v16[19] != v16 + 19 )
    {
      KiCheckForKernelApcDelivery();
    }
    v6 = *(_QWORD *)&v51.Length;
  }
  *(_QWORD *)&v47 = v7;
  v18 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  v19 = v18;
  v48 = (_QWORD *)v18;
  if ( SeTokenLeakTracking )
  {
    if ( v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 1144) + 284LL));
      if ( v18 == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7[143] + 284LL));
      if ( v7 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v51 = 0LL;
  v52 = 0LL;
  if ( !CmpVEEnabled )
  {
    goto LABEL_30;
  }
  v20 = v57;
  if ( (v57 & 1) != 0 )
  {
    if ( (v57 & 2) != 0 )
    {
      goto LABEL_30;
    }
  }
  else
  {
    if ( !a2 )
    {
LABEL_30:
      v21 = 0;
      v22 = 0;
      goto LABEL_31;
    }
    LODWORD(TokenInformation) = 0;
    if ( v7 )
    {
LABEL_29:
      v57 = v20 | 3;
      goto LABEL_30;
    }
    SeQueryInformationToken((PACCESS_TOKEN)v19, TokenVirtualizationEnabled, &TokenInformation);
    if ( !(_DWORD)TokenInformation )
    {
      v20 = v57;
      goto LABEL_29;
    }
    v57 |= 5u;
  }
  if ( v42 )
  {
    if ( (*(_DWORD *)(v9 + 184) & 0x800000) == 0 )
    {
      goto LABEL_30;
    }
    CmpAttachToRegistryProcess(&ApcState);
    CmpLockRegistry();
    CmpLockKcbShared(v9);
    v21 = CmpPerformKeyBodyDeletionCheck(v6, 0LL);
    if ( v21 < 0 )
    {
      goto LABEL_83;
    }
    v51 = 0LL;
    RtlInitUnicodeString(&v51, 0LL);
    if ( (*(_DWORD *)(v9 + 184) & 0x800000) != 0 )
    {
      if ( (int)CmRealKCBToVirtualPath(v9, 0LL, (int *)&v47, &v51) >= 0 )
      {
        v34 = CmpVirtualPathPresent(&v51.Length);
        if ( v34 )
        {
          DestinationString = v51;
          RtlInitUnicodeString(&v51, 0LL);
          v34 = 1;
        }
        v19 = (ULONG_PTR)v48;
        v7 = (_QWORD *)v47;
LABEL_79:
        if ( v51.Buffer )
        {
          ExFreePool(v51.Buffer);
        }
        if ( !v34 )
        {
          goto LABEL_82;
        }
        goto LABEL_95;
      }
      v19 = (ULONG_PTR)v48;
      v7 = (_QWORD *)v47;
    }
    v34 = 0;
    goto LABEL_79;
  }
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  CmpLockKcbShared(v9);
  if ( (int)CmVirtualKCBToRealPath(v9, &DestinationString) < 0 )
  {
LABEL_82:
    v21 = 0;
LABEL_83:
    CmpUnlockKcb((char *)v9);
    CmpUnlockRegistry();
    v22 = 1;
    goto LABEL_31;
  }
LABEL_95:
  CmpUnlockKcb((char *)v9);
  CmpUnlockRegistry();
  v35 = 8;
  v36 = v54;
  v56[0] = 8;
  if ( !a3 )
  {
    v35 = 4104;
  }
  v58 = *(_QWORD *)(*v54 + 56LL);
  v37 = (_DWORD *)CmKeyObjectType + 19;
  v56[0] = v35;
  if ( v7 )
  {
    PsReferenceSiloContext(v7);
  }
  PsReferenceSiloContext((PVOID)v19);
  v21 = SepCreateAccessStateFromSubjectContext(&v47, v68, v71, a3, v37);
  if ( v21 < 0 )
  {
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
    ObfDereferenceObject((PVOID)v19);
    v22 = 1;
  }
  else
  {
    v39 = 1600;
    *(_DWORD *)v55 = 48;
    *(_QWORD *)&v55[8] = 0LL;
    v12 = 1;
    *(_OWORD *)&v55[32] = 0LL;
    if ( a2 != 1 )
    {
      v39 = 576;
    }
    *(_DWORD *)&v55[24] = v39;
    *(_QWORD *)&v55[16] = &DestinationString;
    v21 = CmObReferenceObjectByName(v55, (__int64)v68, a3, v38, 0, (__int64)v56, &v46);
    if ( v21 < 0 )
    {
      v22 = 1;
      v8 = v46;
      if ( v41 )
      {
        v21 = 0;
      }
    }
    else
    {
      CmpLockRegistry();
      v8 = v46;
      if ( !*(_WORD *)(v46[1] + 66LL) )
      {
        CmpUnlockRegistry();
        v40 = v50;
        if ( v42 )
        {
          *v50 = (__int64)v8;
          v22 = 1;
          v21 = 0;
        }
        else
        {
          *v36 = v8;
          v21 = 0;
          *v40 = v6;
          v22 = 1;
        }
        goto LABEL_34;
      }
      if ( v41 )
      {
        v21 = 0;
      }
      CmpUnlockRegistry();
      v22 = 1;
    }
  }
LABEL_31:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( v12 )
  {
LABEL_34:
    SepDeleteAccessState((__int64)v68);
    if ( SeTokenLeakTracking )
    {
      if ( v70 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v70 + 143) + 284LL));
        if ( v70 == (PVOID)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( Object )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Object + 143) + 284LL));
        if ( Object == (PVOID)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v23 = (unsigned __int64)v70;
    v24 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v24[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v24[1].ActiveProcessors;
    do
    {
      if ( (v23 ^ ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v23, 'uSeS');
        goto LABEL_40;
      }
      v26 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v24[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v26 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v23 - 48, 0xFFFFFFFFLL, 1968399699LL);
    }
LABEL_40:
    v70 = 0LL;
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'uSeS');
    }
    Object = 0LL;
  }
  if ( v22 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( SeTokenLeakTracking )
  {
    if ( v19 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 1144) + 284LL));
      if ( v19 == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( v7 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7[143] + 284LL));
      if ( v7 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v27 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v27[1].ActiveProcessors);
  v28 = (signed __int64)v27[1].ActiveProcessors;
  do
  {
    if ( (v19 ^ v28) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v19, 'uSeS');
      goto LABEL_51;
    }
    v29 = v28;
    v28 = _InterlockedCompareExchange64((volatile signed __int64 *)&v27[1].ActiveProcessors, v28 + 1, v28);
  }
  while ( v29 != v28 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v19 - 48, 0xFFFFFFFFLL, 1968399699LL);
  }
LABEL_51:
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'uSeS');
  }
LABEL_53:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( BugCheckParameter4 )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(BugCheckParameter4);
    CmpUnlockRegistry();
  }
  v30 = (_QWORD *)v61[0];
  if ( *(_QWORD **)(v61[0] + 8LL) != v61 )
  {
    goto LABEL_69;
  }
  v31 = *(_QWORD *)v61[0];
  if ( *(_QWORD *)(*(_QWORD *)v61[0] + 8LL) != v61[0] )
  {
    goto LABEL_69;
  }
  v61[0] = *(_QWORD *)v61[0];
  *(_QWORD *)(v31 + 8) = v61;
  if ( v30 != v61 )
  {
    while ( 1 )
    {
      if ( v30[4] )
      {
        guard_dispatch_icall_no_overrides((__int64)(v30 + 2), v30 + 6);
      }
      CmpFreeTransientPoolWithTag(v30, 0x50454D43u);
      v30 = (_QWORD *)v61[0];
      if ( *(_QWORD **)(v61[0] + 8LL) != v61 )
      {
        break;
      }
      v33 = *(_QWORD *)v61[0];
      if ( *(_QWORD *)(*(_QWORD *)v61[0] + 8LL) != v61[0] )
      {
        break;
      }
      v61[0] = *(_QWORD *)v61[0];
      *(_QWORD *)(v33 + 8) = v61;
      if ( v30 == v61 )
      {
        return (unsigned int)v21;
      }
    }
LABEL_69:
    __fastfail(3u);
  }
  return (unsigned int)v21;
}

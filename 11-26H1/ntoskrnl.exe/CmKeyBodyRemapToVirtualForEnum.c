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
  __int64 v35; // r8
  int v36; // edx
  _QWORD *v37; // rsi
  _DWORD *v38; // rdi
  __int64 v39; // r9
  int v40; // eax
  __int64 *v41; // rax
  char v42; // [rsp+48h] [rbp-C0h]
  char v43; // [rsp+49h] [rbp-BFh]
  PVOID TokenInformation; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v49; // [rsp+70h] [rbp-98h]
  __int64 v50; // [rsp+78h] [rbp-90h]
  __int64 *v51; // [rsp+80h] [rbp-88h]
  UNICODE_STRING v52; // [rsp+88h] [rbp-80h] BYREF
  __int128 v53; // [rsp+98h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v55; // [rsp+B8h] [rbp-50h]
  _BYTE v56[48]; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v57[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v58; // [rsp+108h] [rbp+0h]
  __int64 v59; // [rsp+140h] [rbp+38h]
  ULONG_PTR BugCheckParameter4; // [rsp+150h] [rbp+48h]
  int v61; // [rsp+158h] [rbp+50h]
  _QWORD v62[30]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v63; // [rsp+278h] [rbp+170h]
  __int128 v64; // [rsp+288h] [rbp+180h]
  __int128 v65; // [rsp+298h] [rbp+190h]
  __int128 v66; // [rsp+2A8h] [rbp+1A0h]
  __int128 v67; // [rsp+2B8h] [rbp+1B0h]
  _KAPC_STATE ApcState; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v69[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  PVOID Object; // [rsp+318h] [rbp+210h]
  PVOID v71; // [rsp+328h] [rbp+220h]
  _QWORD v72[28]; // [rsp+398h] [rbp+290h] BYREF

  v55 = a1;
  v51 = a4;
  DestinationString = 0LL;
  memset_0(v57, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v69, 0, 0xA0uLL);
  memset_0(v72, 0, sizeof(v72));
  memset(v56, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  *(_QWORD *)&v52.Length = *a1;
  v6 = *(_QWORD *)&v52.Length;
  v7 = 0LL;
  v47 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = 0LL;
  memset_0(v57, 0, 0x1D0uLL);
  v61 = -1;
  *a4 = 0LL;
  v62[1] = v62;
  v62[0] = v62;
  v63 = 0LL;
  *((_QWORD *)&v48 + 1) = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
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
      v43 = 0;
      v42 = 1;
      goto LABEL_7;
    }
LABEL_62:
    v21 = 0;
    goto LABEL_53;
  }
  v42 = 0;
  v43 = 1;
LABEL_7:
  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v50 = *(_QWORD *)(Process + 464);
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
      DWORD2(v48) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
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
    v6 = *(_QWORD *)&v52.Length;
  }
  *(_QWORD *)&v48 = v7;
  v18 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  v19 = v18;
  v49 = (_QWORD *)v18;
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
  v52 = 0LL;
  v53 = 0LL;
  if ( !CmpVEEnabled )
  {
    goto LABEL_30;
  }
  v20 = v58;
  if ( (v58 & 1) != 0 )
  {
    if ( (v58 & 2) != 0 )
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
      v58 = v20 | 3;
      goto LABEL_30;
    }
    SeQueryInformationToken((PACCESS_TOKEN)v19, TokenVirtualizationEnabled, &TokenInformation);
    if ( !(_DWORD)TokenInformation )
    {
      v20 = v58;
      goto LABEL_29;
    }
    v58 |= 5u;
  }
  if ( v43 )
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
    v52 = 0LL;
    RtlInitUnicodeString(&v52, 0LL);
    if ( (*(_DWORD *)(v9 + 184) & 0x800000) != 0 )
    {
      if ( (int)CmRealKCBToVirtualPath(v9, 0LL, (int *)&v48, &v52) >= 0 )
      {
        v34 = CmpVirtualPathPresent(&v52.Length);
        if ( v34 )
        {
          DestinationString = v52;
          RtlInitUnicodeString(&v52, 0LL);
          v34 = 1;
        }
        v19 = (ULONG_PTR)v49;
        v7 = (_QWORD *)v48;
LABEL_79:
        if ( v52.Buffer )
        {
          ExFreePool(v52.Buffer);
        }
        if ( !v34 )
        {
          goto LABEL_82;
        }
        goto LABEL_95;
      }
      v19 = (ULONG_PTR)v49;
      v7 = (_QWORD *)v48;
    }
    v34 = 0;
    goto LABEL_79;
  }
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  CmpLockKcbShared(v9);
  if ( (int)CmVirtualKCBToRealPath(v9, &DestinationString, v35) < 0 )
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
  v36 = 8;
  v37 = v55;
  v57[0] = 8;
  if ( !a3 )
  {
    v36 = 4104;
  }
  v59 = *(_QWORD *)(*v55 + 56LL);
  v38 = (_DWORD *)CmKeyObjectType + 19;
  v57[0] = v36;
  if ( v7 )
  {
    PsReferenceSiloContext(v7);
  }
  PsReferenceSiloContext((PVOID)v19);
  v21 = SepCreateAccessStateFromSubjectContext(&v48, v69, v72, a3, v38);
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
    v40 = 1600;
    *(_DWORD *)v56 = 48;
    *(_QWORD *)&v56[8] = 0LL;
    v12 = 1;
    *(_OWORD *)&v56[32] = 0LL;
    if ( a2 != 1 )
    {
      v40 = 576;
    }
    *(_DWORD *)&v56[24] = v40;
    *(_QWORD *)&v56[16] = &DestinationString;
    v21 = CmObReferenceObjectByName(v56, (__int64)v69, a3, v39, 0, (__int64)v57, &v47);
    if ( v21 < 0 )
    {
      v22 = 1;
      v8 = v47;
      if ( v42 )
      {
        v21 = 0;
      }
    }
    else
    {
      CmpLockRegistry();
      v8 = v47;
      if ( !*(_WORD *)(v47[1] + 66LL) )
      {
        CmpUnlockRegistry();
        v41 = v51;
        if ( v43 )
        {
          *v51 = (__int64)v8;
          v22 = 1;
          v21 = 0;
        }
        else
        {
          *v37 = v8;
          v21 = 0;
          *v41 = v6;
          v22 = 1;
        }
        goto LABEL_34;
      }
      if ( v42 )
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
    SepDeleteAccessState((__int64)v69);
    if ( SeTokenLeakTracking )
    {
      if ( v71 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v71 + 143) + 284LL));
        if ( v71 == (PVOID)SepTokenLeakToken )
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
    v23 = (unsigned __int64)v71;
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
    v71 = 0LL;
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
  v30 = (_QWORD *)v62[0];
  if ( *(_QWORD **)(v62[0] + 8LL) != v62 )
  {
    goto LABEL_69;
  }
  v31 = *(_QWORD *)v62[0];
  if ( *(_QWORD *)(*(_QWORD *)v62[0] + 8LL) != v62[0] )
  {
    goto LABEL_69;
  }
  v62[0] = *(_QWORD *)v62[0];
  *(_QWORD *)(v31 + 8) = v62;
  if ( v30 != v62 )
  {
    while ( 1 )
    {
      if ( v30[4] )
      {
        guard_dispatch_icall_no_overrides((__int64)(v30 + 2), v30 + 6);
      }
      CmpFreeTransientPoolWithTag(v30, 0x50454D43u);
      v30 = (_QWORD *)v62[0];
      if ( *(_QWORD **)(v62[0] + 8LL) != v62 )
      {
        break;
      }
      v33 = *(_QWORD *)v62[0];
      if ( *(_QWORD *)(*(_QWORD *)v62[0] + 8LL) != v62[0] )
      {
        break;
      }
      v62[0] = *(_QWORD *)v62[0];
      *(_QWORD *)(v33 + 8) = v62;
      if ( v30 == v62 )
      {
        return (unsigned int)v21;
      }
    }
LABEL_69:
    __fastfail(3u);
  }
  return (unsigned int)v21;
}

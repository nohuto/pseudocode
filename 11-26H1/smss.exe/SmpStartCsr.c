/*
 * XREFs of SmpStartCsr
 * Callers:
 *     SmpCreateInitialSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpAllocateControlBlock
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpExecuteCommand
 *     SmpGetCoreProcessIds
 *     SmpInsertControlBlock
 *     SmpInternalLogFailure
 *     SmpLogFailure
 *     SmpReleaseControlBlock
 *     SmpTerminateCSR
 *     SmpTreeLookupControlBlock
 */

__int64 __fastcall SmpStartCsr(__int64 a1)
{
  bool v1; // zf
  char v3; // r14
  unsigned int v5; // ecx
  int CoreProcessIds; // edi
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // esi
  PRTL_SPLAY_LINKS v9; // r8
  signed __int32 RightChild_high; // eax
  signed __int32 v11; // ett
  HANDLE *p_RightChild; // rbx
  _RTL_SPLAY_LINKS *RightChild; // rcx
  _QWORD *ControlBlock; // rax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  unsigned __int64 v17; // rdi
  unsigned int v18; // edi
  __int64 v19; // r14
  WCHAR *Heap; // rax
  __int64 v21; // r8
  int v22; // edi
  int v23; // edx
  int InformationProcess; // eax
  unsigned int v25; // edi
  int v26; // r14d
  _QWORD *v27; // rcx
  unsigned int v28; // eax
  _QWORD *v29; // rdi
  int v30; // eax
  __int64 v31; // r8
  NTSTATUS v32; // edi
  NTSTATUS v33; // eax
  void *v34; // rcx
  _DWORD ProcessInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Object[2]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessHandle; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v40[224]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[20]; // [rsp+1C0h] [rbp+C0h] BYREF

  v1 = *(_DWORD *)(a1 + 40) == 9;
  ProcessInformation[0] = 0;
  *(_OWORD *)Object = 0LL;
  Destination = 0LL;
  memset(&ProcessHandle, 0, sizeof(ProcessHandle));
  Source = 0LL;
  if ( !v1 )
  {
    v5 = *(_DWORD *)(a1 + 48);
    v3 = 0;
    if ( v5 >= SmpNumberInitialSessions )
    {
      goto LABEL_28;
    }
    CoreProcessIds = SmpGetCoreProcessIds(v5, &Source);
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(SmpCoreProcessIds + 40LL * *(unsigned int *)(a1 + 48));
    if ( CoreProcessIds < 0 )
    {
      goto LABEL_28;
    }
    v7 = *(volatile signed __int32 **)&Source.Length;
    if ( *(_QWORD *)&Source.Length && *(_DWORD *)(*(_QWORD *)&Source.Length + 24LL) == 2 )
    {
      *(_QWORD *)(a1 + 320) = *(_QWORD *)(*(_QWORD *)&Source.Length + 48LL);
    }
    else
    {
      CoreProcessIds = -1073741823;
    }
    if ( v7 )
    {
      SmpDereferenceKnownSubSys(v7);
    }
    if ( CoreProcessIds >= 0 )
    {
      *(_QWORD *)(a1 + 312) = Source.Buffer;
      return 0LL;
    }
    v8 = *(_DWORD *)(a1 + 48);
    RtlAcquireSRWLockShared(&SmpControlLock);
    v9 = SmpControlBlockRoot;
    if ( SmpControlBlockRoot )
    {
      if ( LODWORD(SmpControlBlockRoot[-4].Parent) != v8 )
      {
        if ( LODWORD(SmpControlBlockRoot[-4].Parent) <= v8 )
        {
          RightChild = SmpControlBlockRoot->RightChild;
        }
        else
        {
          RightChild = SmpControlBlockRoot->LeftChild;
        }
        p_RightChild = (HANDLE *)SmpTreeLookupControlBlock((__int64)RightChild, v8);
        goto LABEL_25;
      }
      RightChild_high = HIDWORD(SmpControlBlockRoot[-5].RightChild);
      if ( RightChild_high )
      {
        while ( 1 )
        {
          v11 = RightChild_high;
          RightChild_high = _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v9[-5].RightChild + 1,
                              RightChild_high + 1,
                              RightChild_high);
          if ( v11 == RightChild_high )
          {
            break;
          }
          if ( !RightChild_high )
          {
            goto LABEL_18;
          }
        }
        p_RightChild = (HANDLE *)&v9[-5].RightChild;
LABEL_25:
        RtlReleaseSRWLockShared(&SmpControlLock);
        if ( p_RightChild )
        {
          SmpDestroyControlBlock(p_RightChild, 1);
          SmpReleaseControlBlock((char *)p_RightChild);
          return (unsigned int)CoreProcessIds;
        }
LABEL_19:
        SmpTerminateCSR(v8);
        return (unsigned int)CoreProcessIds;
      }
    }
LABEL_18:
    RtlReleaseSRWLockShared(&SmpControlLock);
    goto LABEL_19;
  }
  v3 = 1;
  if ( *(_DWORD *)(a1 + 48) < (unsigned int)SmpNumberInitialSessions )
  {
    memset_0(v40, 0, sizeof(v40));
    SmpInternalLogFailure("SmpStartCsr", 392, -1073741637, (__int64)v40);
    return 3221225659LL;
  }
LABEL_28:
  NtWaitForSingleObject(SmpSessionCreateBlockEvent, 0, 0LL);
  Destination.Length = *(_WORD *)(a1 + 52);
  Destination.MaximumLength = Destination.Length;
  Destination.Buffer = (PWCH)(a1 + 56);
  ControlBlock = SmpAllocateControlBlock();
  v15 = (__int64)ControlBlock;
  if ( !ControlBlock )
  {
    memset_0(v40, 0, sizeof(v40));
    SmpInternalLogFailure("SmpStartCsr", 481, -1073741670, (__int64)v40);
    return 3221225626LL;
  }
  if ( SmpHostSmss )
  {
    *(_DWORD *)(ControlBlock[2] + 16LL) = 0;
    if ( v3 )
    {
      *(_DWORD *)(ControlBlock[2] + 16LL) |= 1u;
    }
  }
  v16 = _mm_cvtsi128_si32((__m128i)Destination);
  Source = Destination;
  v17 = v16 + SmpHelperCmd.Length + 40LL;
  if ( v17 > 0xFFFF )
  {
    v18 = -1073741811;
LABEL_37:
    memset_0(v40, 0, sizeof(v40));
    SmpInternalLogFailure("SmpStartCsr", 515, v18, (__int64)v40);
    SmpReleaseControlBlock((char *)v15);
    return v18;
  }
  v19 = *(_QWORD *)(v15 + 24);
  Heap = (WCHAR *)RtlAllocateHeap(
                    *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                    SmBaseTag + 0x80000,
                    v16 + SmpHelperCmd.Length + 40LL);
  if ( !Heap )
  {
    memset_0(v40, 0, sizeof(v40));
    v18 = -1073741801;
    SmpInternalLogFailure("SmpAllocateInitialCommandBuffer", 285, -1073741801, (__int64)v40);
    goto LABEL_37;
  }
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v17;
  Destination.Buffer = Heap;
  RtlAppendUnicodeStringToString(&Destination, &SmpHelperCmd);
  RtlStringCbPrintfW(pszDest, 0x28uLL, L" %08x %08x ", (unsigned int)v19, (_DWORD)SmpSharedSection);
  RtlAppendUnicodeToString(&Destination, pszDest);
  RtlAppendUnicodeStringToString(&Destination, &Source);
  v22 = SmpExecuteCommand(&Destination, 0, v21, 5152, &ProcessHandle);
  RtlFreeUnicodeString(&Destination);
  if ( v22 < 0 )
  {
    v23 = 535;
LABEL_68:
    SmpLogFailure("SmpStartCsr", v23, v22);
    SmpReleaseControlBlock((char *)v15);
    return (unsigned int)v22;
  }
  InformationProcess = NtQueryInformationProcess(
                         ProcessHandle.ProcessHandle,
                         ProcessSessionInformation,
                         ProcessInformation,
                         4u,
                         0LL);
  v25 = InformationProcess;
  if ( InformationProcess < 0 )
  {
    NtTerminateProcess(ProcessHandle.ProcessHandle, InformationProcess);
    NtClose(ProcessHandle.ProcessHandle);
    NtClose(ProcessHandle.ThreadHandle);
    SmpReleaseControlBlock((char *)v15);
    return v25;
  }
  v26 = 1;
  v27 = *(_QWORD **)(v15 + 16);
  *v27 = *(_QWORD *)(v15 + 32);
  v27[1] = *(_QWORD *)(v15 + 40);
  *(_QWORD *)(v15 + 48) = ProcessHandle.ProcessHandle;
  *(_QWORD *)(v15 + 56) = ProcessHandle.ClientId.UniqueProcess;
  *(_DWORD *)(v15 + 8) = ProcessInformation[0];
  *(_DWORD *)(v15 + 12) = *(_DWORD *)(a1 + 40);
  v28 = _InterlockedIncrement(&dword_1400312A8);
  if ( v28 <= SmpNumberInitialSessions )
  {
    *(_DWORD *)(SmpCoreProcessIds + 40LL * (v28 - 1)) = ProcessInformation[0];
  }
  else
  {
    _InterlockedDecrement(&dword_1400312A8);
  }
  v29 = (_QWORD *)(v15 + 104);
  v30 = *(_DWORD *)(v15 + 4) + 1;
  *(_OWORD *)(v15 + 64) = *(_OWORD *)a1;
  *(_OWORD *)(v15 + 80) = *(_OWORD *)(a1 + 16);
  *(_QWORD *)(v15 + 96) = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(v15 + 104) = v15 + 104;
  *(_QWORD *)(v15 + 112) = 0LL;
  *(_QWORD *)(v15 + 120) = 0LL;
  *(_DWORD *)(v15 + 4) = v30;
  RtlAcquireSRWLockExclusive(&SmpControlLock);
  if ( !SmpControlBlockRoot )
  {
    SmpControlBlockRoot = (PRTL_SPLAY_LINKS)(v15 + 104);
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v15 + 8) >= LODWORD(SmpControlBlockRoot[-4].Parent) )
  {
    if ( !(unsigned int)SmpInsertControlBlock((__int64)SmpControlBlockRoot->RightChild, v15) )
    {
      goto LABEL_53;
    }
    *(_QWORD *)(v31 + 16) = v29;
  }
  else
  {
    if ( !(unsigned int)SmpInsertControlBlock((__int64)SmpControlBlockRoot->LeftChild, v15) )
    {
      goto LABEL_53;
    }
    *(_QWORD *)(v31 + 8) = v29;
  }
  *v29 = v31;
LABEL_53:
  RtlReleaseSRWLockExclusive(&SmpControlLock);
  v32 = NtResumeThread(ProcessHandle.ThreadHandle, 0LL);
  NtClose(ProcessHandle.ThreadHandle);
  if ( v32 >= 0 )
  {
    Object[0] = *(HANDLE *)(v15 + 48);
    Object[1] = *(HANDLE *)(v15 + 32);
    v33 = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
    v22 = v33;
    if ( v33 >= 0 )
    {
      if ( v33 )
      {
        goto LABEL_60;
      }
      v34 = *(void **)(v15 + 32);
      *(_QWORD *)&Source.Length = 0LL;
      NtQueryEvent(v34, EventBasicInformation, &Source, 8u, 0LL);
      if ( !*(_DWORD *)(&Source.MaximumLength + 1) )
      {
        if ( (*(_BYTE *)v15 & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v15, 1u);
        }
        v26 = 0;
        v22 = -1073741823;
        goto LABEL_67;
      }
      v22 = NtClearEvent(*(HANDLE *)(v15 + 32));
      if ( v22 >= 0 )
      {
LABEL_60:
        SmpReleaseControlBlock((char *)v15);
        return 259LL;
      }
    }
    else
    {
      SmpLogFailure("SmpStartCsr", 640, v33);
      if ( (*(_BYTE *)v15 & 1) != 0 )
      {
        goto LABEL_60;
      }
      _m_prefetchw((const void *)v15);
      if ( (_InterlockedOr((volatile signed __int32 *)v15, 1u) & 1) != 0 )
      {
        goto LABEL_60;
      }
    }
LABEL_67:
    SmpDestroyControlBlock((HANDLE *)v15, v26);
    v23 = 691;
    goto LABEL_68;
  }
  if ( (*(_BYTE *)v15 & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v15, 1u);
  }
  SmpDestroyControlBlock((HANDLE *)v15, 1);
  SmpReleaseControlBlock((char *)v15);
  return (unsigned int)v32;
}

/*
 * XREFs of SmpHandleConnectionRequest
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpCheckSubSysStatus
 *     SmpCreateKnownSubSys
 *     SmpDeleteSubSys
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpGetProcessId
 *     SmpInternalLogFailure
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpLookupControlBlock
 *     SmpReadySubSys
 *     SmpReleaseControlBlock
 *     SmpSearchKnownSubSysDatabase
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForStatusChange
 */

BOOLEAN __fastcall SmpHandleConnectionRequest(
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        PALPC_MESSAGE_ATTRIBUTES Buffer,
        int a4)
{
  __int64 v4; // rdi
  char v5; // r14
  HANDLE *v7; // r13
  int v8; // r15d
  BOOLEAN AcceptConnection; // si
  HANDLE v10; // rbx
  NTSTATUS v11; // edi
  __int64 *v12; // r11
  unsigned int v13; // r14d
  __int64 v14; // rbx
  _QWORD *i; // rcx
  volatile signed __int32 *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rbx
  HANDLE v19; // rax
  _DWORD *KnownSubSys; // r14
  _QWORD **v21; // rdx
  _QWORD *v22; // rax
  unsigned int v23; // r9d
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rcx
  PPORT_MESSAGE v26; // r10
  _QWORD *j; // rcx
  ULONG Length; // r8d
  _QWORD *k; // rcx
  _QWORD *v30; // rax
  _QWORD *m; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // r8
  _RTL_SRWLOCK *v34; // rcx
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v36; // rbx
  char v37; // r14
  char v38; // r13
  HANDLE v39; // rax
  NTSTATUS v40; // eax
  PPORT_MESSAGE v41; // rsi
  const WCHAR *p_u2; // rdx
  NTSTATUS v43; // eax
  HANDLE *v44; // rbx
  BOOLEAN result; // al
  char v46; // [rsp+60h] [rbp-A0h]
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  HANDLE ProcessHandle; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  PPORT_MESSAGE ConnectionRequest; // [rsp+80h] [rbp-80h]
  PVOID v52; // [rsp+88h] [rbp-78h]
  HANDLE UniqueProcess; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  _DWORD v57[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v58; // [rsp+B8h] [rbp-48h]
  HANDLE v59; // [rsp+C0h] [rbp-40h]
  HANDLE PortHandlea; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v61[2]; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE ConnectionPortHandle; // [rsp+E0h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v66[200]; // [rsp+180h] [rbp+80h] BYREF
  __int64 ProcessId; // [rsp+248h] [rbp+148h]
  __int64 v68; // [rsp+250h] [rbp+150h]
  __int64 v69; // [rsp+258h] [rbp+158h]

  v4 = 0LL;
  ConnectionRequest = PortMessage;
  ConnectionPortHandle = PortHandle;
  LODWORD(v55) = 0;
  v5 = 0;
  v54 = 0LL;
  v7 = 0LL;
  PortHandlea = 0LL;
  v8 = 0;
  ProcessHandle = 0LL;
  AcceptConnection = 1;
  v57[1] = 0;
  LODWORD(v59) = 0;
  DestinationString = 0LL;
  BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v52 = 0LL;
  v46 = 0;
  if ( PortMessage->ClientId.UniqueProcess != (HANDLE)SmpUniqueProcessId && !a4 )
  {
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtAlpcOpenSenderProcess(&ProcessHandle, PortHandle, PortMessage, 0, 0x100441u, &ObjectAttributes) < 0 )
    {
      ProcessHandle = 0LL;
      AcceptConnection = 0;
LABEL_79:
      v36 = 0LL;
      v37 = 0;
      v38 = 0;
      goto LABEL_85;
    }
    v10 = ProcessHandle;
    LODWORD(ProcessInformation) = 0;
    v11 = NtQueryInformationProcess(ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
    if ( v11 >= 0 )
    {
      v13 = (unsigned int)ProcessInformation;
      v12 = 0LL;
      v47 = (unsigned int)ProcessInformation;
    }
    else
    {
      memset_0(v66, 0, sizeof(v66));
      v69 = 0LL;
      ProcessId = SmpGetProcessId(v10);
      v68 = 0LL;
      SmpInternalLogFailure("SmpGetProcessMuSessionId", 140, v11, (__int64)v66);
      v13 = (unsigned int)v12;
      v47 = (unsigned int)v12;
    }
    v4 = (__int64)v12;
    v57[0] = (_DWORD)v12;
    v58 = v12;
    v61[0] = 1LL;
    UniqueProcess = ConnectionRequest->ClientId.UniqueProcess;
    v59 = UniqueProcess;
    v56 = 3LL * (v13 & 0x1F);
    v14 = SmpKnownSubSysTable + 24LL * (v13 & 0x1F);
    v61[1] = v14;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v14 + 16));
    for ( i = *(_QWORD **)v14; i != (_QWORD *)v14; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i - 2) == v13 )
      {
        v16 = (volatile signed __int32 *)(i - 9);
        if ( (HANDLE)*(i - 3) != UniqueProcess )
        {
          v16 = (volatile signed __int32 *)v4;
        }
        v4 = (__int64)v16;
        if ( v16 )
        {
          _InterlockedIncrement(v16);
          SmpUnlockKnownSubSysList((__int64)v61);
          goto LABEL_65;
        }
      }
    }
    SmpUnlockKnownSubSysList((__int64)v61);
    if ( v4 )
    {
      goto LABEL_64;
    }
    v17 = (_QWORD *)SmpLookupControlBlock(v13);
    BaseAddress = v17;
    v7 = (HANDLE *)v17;
    if ( v17 )
    {
      v18 = v17[2];
      v19 = ConnectionRequest->ClientId.UniqueProcess;
      if ( *(HANDLE *)(v18 + 8) == v19 )
      {
        KnownSubSys = SmpCreateKnownSubSys(1);
        v52 = KnownSubSys;
        v58 = &v54;
        LODWORD(v54) = 0;
        v55 = SmpKnownSubSysTable + 8 * v56;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v55 + 16));
        v21 = (_QWORD **)v55;
        v56 = v55;
LABEL_19:
        v22 = *v21;
        v23 = v47;
        while ( v22 != v21 )
        {
          if ( *((_DWORD *)v22 - 2) == v47 )
          {
            v24 = (__int64)(v22 - 9);
            ProcessInformation = (volatile signed __int32 *)(v22 - 9);
            if ( v22 == (_QWORD *)72 )
            {
              break;
            }
            while ( 1 )
            {
              if ( (*(_BYTE *)(v24 + 8) & 1) != 0 )
              {
                if ( !(unsigned int)SmpCheckSubSysStatus(v24) )
                {
                  _InterlockedIncrement(v25);
                  SmpWaitForStatusChange((__int64)v25, 0, (int *)&v54);
                  if ( (ProcessInformation[2] & 4) != 0 )
                  {
                    SmpDereferenceKnownSubSys(ProcessInformation);
                    v21 = (_QWORD **)v56;
                    goto LABEL_19;
                  }
                  SmpDereferenceKnownSubSys(ProcessInformation);
                  v25 = ProcessInformation;
                  v21 = (_QWORD **)v56;
                  v23 = v47;
                }
                v22 = (_QWORD *)*((_QWORD *)v25 + 9);
              }
              else
              {
                v22 = (_QWORD *)*v22;
              }
              if ( v22 == v21 || *((_DWORD *)v22 - 2) != v23 )
              {
                goto LABEL_34;
              }
              v24 = (__int64)(v22 - 9);
              ProcessInformation = (volatile signed __int32 *)(v22 - 9);
            }
          }
          v22 = (_QWORD *)*v22;
        }
LABEL_34:
        if ( !*(_DWORD *)v18 )
        {
          v26 = ConnectionRequest;
          if ( *(HANDLE *)(v18 + 8) == ConnectionRequest->ClientId.UniqueProcess )
          {
            for ( j = *(_QWORD **)v55; j != (_QWORD *)v55; j = (_QWORD *)*j )
            {
              if ( *((_DWORD *)j - 2) == v23 )
              {
                v4 = (__int64)(j - 9);
                if ( (HANDLE)*(j - 3) != UniqueProcess )
                {
                  v4 = 0LL;
                }
                if ( v4 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v4);
                  SmpLogFailure("SmpHandleConnectionRequest", 1028, 0);
                  AcceptConnection = 0;
                  goto LABEL_60;
                }
              }
            }
            Length = ConnectionRequest[1].u1.Length;
            v57[0] = 1;
            for ( k = *(_QWORD **)v55; ; k = (_QWORD *)*k )
            {
              v4 = 0LL;
              if ( k == (_QWORD *)v55 )
              {
                break;
              }
              if ( *((_DWORD *)k - 2) == v23 )
              {
                v4 = (__int64)(k - 9);
                if ( *((_DWORD *)k - 12) != Length )
                {
                  v4 = 0LL;
                }
                if ( v4 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v4);
                  SmpLogFailure("SmpHandleConnectionRequest", 1038, 0);
                  AcceptConnection = 0;
                  goto LABEL_60;
                }
              }
            }
            if ( KnownSubSys )
            {
              KnownSubSys[16] = v23;
              *((_QWORD *)KnownSubSys + 4) = ProcessHandle;
              KnownSubSys[6] = v26[1].u1.Length;
              v30 = (_QWORD *)v55;
              ProcessHandle = 0LL;
              ++*KnownSubSys;
              for ( m = (_QWORD *)v30[1]; m != v30; m = (_QWORD *)m[1] )
              {
                if ( *((_DWORD *)m - 2) == KnownSubSys[16] )
                {
                  break;
                }
              }
              v32 = *m;
              v33 = *(_QWORD **)(v32 + 8);
              if ( *v33 != v32 )
              {
                __fastfail(3u);
              }
              *((_QWORD *)KnownSubSys + 10) = v33;
              *((_QWORD *)KnownSubSys + 9) = v32;
              v4 = (__int64)KnownSubSys;
              *v33 = KnownSubSys + 18;
              *(_QWORD *)(v32 + 8) = KnownSubSys + 18;
              v52 = 0LL;
              v46 = 1;
            }
            else
            {
              SmpLogFailure("SmpHandleConnectionRequest", 1048, 0);
              AcceptConnection = 0;
            }
          }
        }
LABEL_60:
        v34 = (_RTL_SRWLOCK *)(v55 + 16);
        if ( (_DWORD)v54 == 1 )
        {
          RtlReleaseSRWLockShared(v34);
        }
        else
        {
          RtlReleaseSRWLockExclusive(v34);
        }
        v13 = v47;
      }
      else if ( v7[7] == v19 )
      {
        v4 = 0LL;
        v46 = 1;
        v52 = 0LL;
        v5 = 1;
        v8 = 8;
        goto LABEL_75;
      }
    }
    if ( v4 )
    {
LABEL_64:
      if ( !AcceptConnection )
      {
        goto LABEL_79;
      }
LABEL_65:
      if ( (*(_BYTE *)(v4 + 8) & 1) == 0 )
      {
        v57[0] = 1;
        v58 = 0LL;
        LODWORD(v59) = ConnectionRequest[1].u1.Length;
        v52 = (PVOID)SmpSearchKnownSubSysDatabase(v13, (__int64)v57);
        if ( v52 )
        {
          AcceptConnection = 0;
          SmpLogFailure("SmpHandleConnectionRequest", 1112, 0);
          goto LABEL_79;
        }
      }
      _m_prefetchw((const void *)(v4 + 8));
      if ( (_InterlockedOr((volatile signed __int32 *)(v4 + 8), 2u) & 2) != 0 )
      {
        AcceptConnection = 0;
        SmpLogFailure("SmpHandleConnectionRequest", 1132, 0);
        goto LABEL_79;
      }
      goto LABEL_74;
    }
    if ( !AcceptConnection )
    {
      goto LABEL_79;
    }
LABEL_74:
    v5 = v46;
  }
LABEL_75:
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                           *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                           SmBaseTag + 0x80000,
                           0x28uLL);
  v36 = Heap;
  if ( Heap )
  {
    RtlInitializeSRWLock(Heap + 3);
    LODWORD(v36[1].Ptr) = 0;
    if ( v4 )
    {
      v36[4].Ptr = (PVOID)v4;
      v8 |= 0x10u;
    }
    else
    {
      v39 = ProcessHandle;
      if ( v8 )
      {
        v39 = v7;
      }
      v36[4].Ptr = v39;
    }
    LODWORD(v36->Ptr) = v8;
    Buffer->ValidAttributes |= 0x20000000u;
    v36[2].Ptr = 0LL;
    RtlAcquireSRWLockExclusive(v36 + 3);
    v38 = 1;
    goto LABEL_84;
  }
  AcceptConnection = 0;
  v38 = 0;
  if ( !v5 )
  {
LABEL_84:
    v37 = 0;
    goto LABEL_85;
  }
  v37 = 1;
LABEL_85:
  v40 = NtAlpcAcceptConnectPort(
          &PortHandlea,
          ConnectionPortHandle,
          0,
          0LL,
          0LL,
          v36,
          ConnectionRequest,
          Buffer,
          AcceptConnection);
  if ( !AcceptConnection )
  {
    v44 = (HANDLE *)BaseAddress;
    goto LABEL_105;
  }
  if ( v40 >= 0 )
  {
    HIDWORD(v36->Ptr) = *((_DWORD *)AlpcGetMessageAttribute(Buffer, 0x20000000u) + 4);
    v36[2].Ptr = PortHandlea;
    RtlReleaseSRWLockExclusive(v36 + 3);
    if ( v4 )
    {
      UniqueProcess = 0LL;
      memset_0(&PortAttributes, 0, sizeof(PortAttributes));
      v41 = ConnectionRequest;
      p_u2 = (const WCHAR *)&ConnectionRequest[1].u2;
      ConnectionRequest[7].u1.s1.TotalLength = 0;
      RtlInitUnicodeStringEx(&DestinationString, p_u2);
      PortAttributes.Flags = 0;
      *(_DWORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
      memset(&PortAttributes.MemoryBandwidth, 0, 48);
      PortAttributes.SecurityQos.Length = 12;
      PortAttributes.SecurityQos.ImpersonationLevel = SecurityIdentification;
      PortAttributes.MaxMessageLength = 288LL;
      v43 = NtAlpcConnectPort(
              &UniqueProcess,
              &DestinationString,
              0LL,
              &PortAttributes,
              0x20000u,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v43 >= 0 )
      {
        *(_QWORD *)(v4 + 40) = UniqueProcess;
      }
      else
      {
        SmpLogFailureString("SmpHandleConnectionRequest", 1266, DestinationString.Buffer, v43);
      }
      v44 = (HANDLE *)BaseAddress;
      if ( BaseAddress )
      {
        NtSetEvent(*((HANDLE *)BaseAddress + 5), 0LL);
      }
      SmpReadySubSys(v4, (CSHORT *)((char *)&v41->u1.s1.DataLength + ((32LL * !(*(_BYTE *)(v4 + 8) & 1)) | 8)));
      v4 = 0LL;
    }
    else if ( (v8 & 8) != 0 )
    {
      v44 = 0LL;
    }
    else
    {
      v44 = (HANDLE *)BaseAddress;
      if ( ProcessHandle )
      {
        ProcessHandle = 0LL;
        v4 = 0LL;
      }
    }
    goto LABEL_105;
  }
  if ( v38 )
  {
    RtlReleaseSRWLockExclusive(v36 + 3);
  }
  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v36);
  v44 = (HANDLE *)BaseAddress;
  if ( !v46 )
  {
LABEL_105:
    if ( !v37 )
    {
      goto LABEL_109;
    }
  }
  if ( v4 )
  {
    SmpDeleteSubSys((char *)v4);
  }
  SmpDestroyControlBlock(v44, 1);
LABEL_109:
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  if ( v4 )
  {
    SmpDereferenceKnownSubSys((volatile signed __int32 *)v4);
  }
  result = (unsigned __int8)v52;
  if ( v52 )
  {
    result = SmpDereferenceKnownSubSys((volatile signed __int32 *)v52);
  }
  if ( v44 )
  {
    return SmpReleaseControlBlock((char *)v44);
  }
  return result;
}

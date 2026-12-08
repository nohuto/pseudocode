/*
 * XREFs of AlpcpExposeAttributes
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     __security_check_cookie
 *     AlpcpDereferenceBlobEx
 *     AlpcpExposeWorkOnBehalfAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     AlpcpUnlockBlob
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObCompleteObjectDuplication
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeCreateClientSecurityEx
 */

void __fastcall AlpcpExposeAttributes(void *a1, int a2, _KTHREAD *a3, int a4, __int64 a5, char a6)
{
  int v6; // r15d
  __int64 v7; // r12
  __int64 *v9; // rsi
  char v10; // di
  int v11; // r14d
  _KTRAP_FRAME *TrapFrame; // rcx
  int v13; // ecx
  __int64 v14; // r9
  volatile void *v15; // r9
  __int64 *StackBase; // rcx
  int InitialStack_high; // eax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  __int64 v19; // rdi
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rax
  _DWORD *Flink; // rcx
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  int InitialStack; // eax
  int *FirstArgument; // rcx
  _DWORD *SListFaultAddress; // rdx
  int v31; // ecx
  unsigned __int64 QuantumTarget; // rcx
  PERESOURCE *ClientToken; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  bool v39; // zf
  unsigned int v40; // eax
  int v41; // edi
  _KTRAP_FRAME *v42; // rcx
  char v43; // r14
  _DWORD *v44; // rcx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // r9
  __int64 *v48; // rax
  _DWORD *v49; // r9
  __int64 v50; // r8
  int CycleTime; // r10d
  __int64 v52; // rcx
  char v53; // al
  volatile void *v54; // rax
  __int64 v55; // rax
  _DWORD *v56; // rcx
  _DWORD *v57; // rcx
  int v58; // r9d
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // edi
  void *v62; // rax
  void *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  PERESOURCE *v68; // rdi
  struct _KTHREAD *v69; // rax
  char *v70; // rdi
  ULONG_PTR P3Home; // rsi
  ULONG_PTR v72; // rdi
  _KTRAP_FRAME *v73; // rcx
  ULONG_PTR v74; // rsi
  char PreviousMode; // dl
  char v76; // al
  __int64 *v77; // rax
  char *v78; // rcx
  ULONG_PTR v79; // rsi
  ULONG_PTR v80; // rdi
  int v81; // r14d
  _KTRAP_FRAME *v82; // rcx
  char v83; // r11
  char v84; // al
  PVOID v85; // rdx
  __int64 *v86; // rax
  __int64 v87; // r10
  __int64 v88; // r10
  char v89[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v90; // [rsp+38h] [rbp-C8h]
  unsigned int v91; // [rsp+40h] [rbp-C0h] BYREF
  int v92; // [rsp+44h] [rbp-BCh]
  PVOID v93; // [rsp+48h] [rbp-B8h]
  int v94; // [rsp+50h] [rbp-B0h]
  volatile void *Destination; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v96; // [rsp+60h] [rbp-A0h]
  __int64 v97; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h]
  __int128 v99; // [rsp+78h] [rbp-88h] BYREF
  __int64 v100; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_CLIENT_CONTEXT v101; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Source[40]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  v7 = a4;
  v93 = a1;
  v9 = (__int64 *)a1;
  v91 = 0;
  if ( a2 >= 0 )
  {
    v10 = a6;
    if ( a4 < 0 && a3->FirstArgument )
    {
      if ( a6 )
      {
        RtlWriteULongToUser((_DWORD *)(a5 + 8), 0);
        RtlWriteULong64ToUser((_QWORD *)(a5 + 24), *((_QWORD *)a3->FirstArgument + 1));
      }
      else
      {
        *(_DWORD *)(a5 + 8) = 0;
        *(_QWORD *)(a5 + 24) = *((_QWORD *)a3->FirstArgument + 1);
      }
      v6 = 0x80000000;
      v91 = 0x80000000;
    }
    v11 = v7 & 0x40000000;
    if ( (v7 & 0x40000000) != 0 )
    {
      TrapFrame = a3->TrapFrame;
      if ( TrapFrame )
      {
        P3Home = TrapFrame->P3Home;
        BugCheckParameter2 = a5 + ((v7 >> 63) & 0x18) + 8;
        AlpcpReferenceBlob(P3Home);
        v72 = a3->TrapFrame->P3Home;
        AlpcpLockForCachedReferenceBlob(v72);
        LODWORD(v97) = *(_DWORD *)(v72 + 48) & 1;
        AlpcpUnlockBlob(v72);
        AlpcpDereferenceBlobEx(P3Home, 1);
        LODWORD(a3->InitialStack) |= 0x4000u;
        v10 = a6;
        v73 = a3->TrapFrame;
        v74 = BugCheckParameter2;
        Destination = v73;
        if ( a6 )
        {
          RtlSetUserMemory((volatile void *)BugCheckParameter2, 0, 0x20uLL);
          RtlWriteULong64ToUser((_QWORD *)(BugCheckParameter2 + 16), *((_QWORD *)Destination + 5));
          RtlWriteULong64ToUser((_QWORD *)(BugCheckParameter2 + 24), *((_QWORD *)Destination + 6));
        }
        else
        {
          *(_OWORD *)BugCheckParameter2 = 0LL;
          *(_OWORD *)(v74 + 16) = 0LL;
          *(_QWORD *)(v74 + 16) = *(_QWORD *)&v73->PreviousMode;
          *(_QWORD *)(v74 + 24) = v73->Rax;
        }
        if ( (_BYTE)v97 )
        {
          if ( a6 )
          {
            RtlWriteULongToUser((_DWORD *)v74, 0x40000);
          }
          else
          {
            *(_DWORD *)v74 = 0x40000;
          }
        }
        v9 = (__int64 *)v93;
        v6 |= 0x40000000u;
        v91 = v6;
      }
    }
    v13 = v7 & 0x20000000;
    v94 = v7 & 0x20000000;
    if ( (v7 & 0x20000000) == 0 )
    {
      goto LABEL_23;
    }
    *(_DWORD *)&Source[28] = 0;
    v14 = 40LL;
    if ( !v11 )
    {
      v14 = 8LL;
    }
    v15 = (volatile void *)(((v7 >> 63) & 0x18) + a5 + v14);
    StackBase = (__int64 *)a3->StackBase;
    if ( StackBase == v9 || (__int64 *)a3->ThreadLock == v9 )
    {
      *(_QWORD *)Source = *(_QWORD *)&a3->SystemCallNumber;
      if ( StackBase == v9 )
      {
        goto LABEL_147;
      }
    }
    else
    {
      *($C17738AB0CB82571272AB983E999EC72 *)Source = *($C17738AB0CB82571272AB983E999EC72 *)((char *)&a3->116 + 4);
    }
    if ( (__int64 *)a3->ThreadLock != v9 )
    {
      InitialStack_high = HIDWORD(a3->InitialStack);
      goto LABEL_17;
    }
LABEL_147:
    InitialStack_high = a3->CycleTime;
LABEL_17:
    *(_DWORD *)&Source[16] = InitialStack_high;
    if ( (v9[52] & 6) == 4 )
    {
      SchedulingGroup = a3->SchedulingGroup;
    }
    else
    {
      SchedulingGroup = *(_KSCHEDULING_GROUP *volatile *)&a3->WaitRegister.Flags;
    }
    *(_QWORD *)&Source[8] = SchedulingGroup;
    *(_DWORD *)&Source[20] = a3->Timer.Header.WaitListHead.Flink;
    *(_DWORD *)&Source[24] = a3->Timer.Header.WaitListHead.Blink;
    if ( v10 )
    {
      RtlCopyToUser(v15, Source, 0x20uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v15, Source, 0x20uLL);
    }
    v13 = v94;
    if ( *(_QWORD *)Source )
    {
      v6 |= 0x20000000u;
      v91 = v6;
    }
LABEL_23:
    v19 = 72LL;
    v20 = v7 & 0x10000000;
    v92 = v7 & 0x10000000;
    if ( (v7 & 0x10000000) == 0 )
    {
      goto LABEL_31;
    }
    v21 = 40LL;
    if ( !v11 )
    {
      v21 = 8LL;
    }
    v93 = (PVOID)v21;
    if ( v13 )
    {
      v22 = 72LL;
      if ( !v11 )
      {
        v22 = 40LL;
      }
      v93 = (PVOID)v22;
    }
    Flink = a3->ApcState.ApcListHead[0].Flink;
    LODWORD(v100) = 0;
    BugCheckParameter2 = (ULONG_PTR)Flink;
    v99 = 0LL;
    if ( !Flink )
    {
LABEL_31:
      v24 = v7 & 0x8000000;
      LODWORD(v90) = v7 & 0x8000000;
      if ( (v7 & 0x8000000) == 0 )
      {
LABEL_54:
        if ( (v7 & 0x2000000) != 0 )
        {
          v36 = 40LL;
          if ( !v11 )
          {
            v36 = 8LL;
          }
          if ( v94 )
          {
            if ( !v11 )
            {
              v19 = 40LL;
            }
          }
          else
          {
            v19 = v36;
          }
          v37 = v19 + ((v7 >> 63) & 0x18) + 24;
          if ( !v92 )
          {
            v37 = v19 + ((v7 >> 63) & 0x18);
          }
          v38 = v37 + 24;
          if ( !v24 )
          {
            v38 = v37;
          }
          AlpcpExposeWorkOnBehalfAttribute((__int64)v9, (__int64)a3, (_QWORD *)(v38 + a5), &v91, a6);
          v6 = v91;
        }
        v39 = a6 == 0;
        goto LABEL_66;
      }
      v25 = 40LL;
      if ( !v11 )
      {
        v25 = 8LL;
      }
      if ( v94 )
      {
        v25 = 72LL;
        if ( !v11 )
        {
          v25 = 40LL;
        }
      }
      v26 = ((v7 >> 63) & 0x18) + v25;
      v27 = v26 + 24;
      if ( !v20 )
      {
        v27 = v26;
      }
      v97 = v27;
      *((_DWORD *)&v101.SecurityQos + 3) = 0;
      memset_0(&v101, 0, 0x44uLL);
      InitialStack = (int)a3->InitialStack;
      memset(Source, 0, sizeof(Source));
      if ( (InitialStack & 0x80u) != 0 )
      {
        goto LABEL_53;
      }
      FirstArgument = (int *)a3->FirstArgument;
      if ( FirstArgument )
      {
        if ( FirstArgument[9] < 1 )
        {
          goto LABEL_53;
        }
        ClientToken = (PERESOURCE *)*((_QWORD *)FirstArgument + 6);
        v93 = ClientToken;
      }
      else
      {
        if ( (v9[52] & 6) != 2 )
        {
          goto LABEL_53;
        }
        SListFaultAddress = a3->SListFaultAddress;
        if ( !SListFaultAddress )
        {
          goto LABEL_53;
        }
        v31 = SListFaultAddress[104];
        if ( (v31 & 6) != 4 )
        {
          goto LABEL_53;
        }
        if ( (v31 & 0x400) != 0 )
        {
          QuantumTarget = a3->QuantumTarget;
          if ( QuantumTarget
            && (int)SeCreateClientSecurityEx(QuantumTarget, (__int64)(SListFaultAddress + 65), 0, (__int64)&v101) >= 0 )
          {
            ClientToken = (PERESOURCE *)v101.ClientToken;
            v93 = v101.ClientToken;
            v89[0] = 1;
LABEL_48:
            *(_OWORD *)Source = *((_OWORD *)ClientToken + 1);
            *(_OWORD *)&Source[24] = *(_OWORD *)ClientToken;
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceSharedLite(ClientToken[6], 1u);
            *(_QWORD *)&Source[16] = *((_QWORD *)v93 + 7);
            ExReleaseResourceLite(*((PERESOURCE *)v93 + 6));
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            if ( v89[0] )
            {
              ObfDereferenceObjectWithTag(v101.ClientToken, 'cCeS');
            }
            Destination = (volatile void *)(a5 + v97 + 8);
            v35 = (_QWORD *)(a5 + v97);
            if ( a6 )
            {
              RtlWriteULong64ToUser(v35, *(__int64 *)Source);
              RtlWriteULong64ToUser(Destination, *(__int64 *)&Source[8]);
              RtlWriteULong64ToUser((_QWORD *)(a5 + v97 + 16), *(__int64 *)&Source[16]);
            }
            else
            {
              RtlCopyVolatileMemory(v35, Source, 8uLL);
              RtlCopyVolatileMemory(Destination, &Source[8], 8uLL);
              RtlCopyVolatileMemory((volatile void *)(a5 + v97 + 16), &Source[16], 8uLL);
            }
            v6 |= 0x8000000u;
            v91 = v6;
          }
LABEL_53:
          v24 = v90;
          goto LABEL_54;
        }
        ClientToken = (PERESOURCE *)*((_QWORD *)SListFaultAddress + 10);
        v93 = ClientToken;
        if ( !ClientToken )
        {
          goto LABEL_53;
        }
      }
      v89[0] = 0;
      goto LABEL_48;
    }
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v76 = v9[52] & 6;
    v89[0] = PreviousMode;
    if ( v76 == 2 )
    {
      v77 = (__int64 *)AlpcpReferenceConnectedPort((__int64)a3->SListFaultAddress);
      Destination = v77;
      if ( !v77 )
      {
        LODWORD(v90) = -1073741769;
LABEL_167:
        AlpcpDereferenceBlobEx(BugCheckParameter2, 1);
        a3->ApcState.ApcListHead[0].Flink = 0LL;
LABEL_168:
        if ( (int)v90 >= 0 )
        {
          v78 = (char *)v93 + ((v7 >> 63) & 0x18) + a5;
          if ( a6 )
          {
            RtlCopyToUser(v78, &v99, 0x18uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v78, &v99, 0x18uLL);
          }
          v6 |= 0x10000000u;
          v91 = v6;
        }
        v20 = v92;
        goto LABEL_31;
      }
      Flink = (_DWORD *)BugCheckParameter2;
      PreviousMode = v89[0];
    }
    else
    {
      Destination = 0LL;
      v77 = v9;
    }
    v39 = (v77[32] & 0x80000) == 0;
    LODWORD(v97) = 0;
    if ( !v39 )
    {
      v99 = 0LL;
      v100 = 0LL;
      if ( (v77[32] & 0x2000000) != 0 )
      {
        LODWORD(v99) = 0x40000;
        LODWORD(v100) = Flink[1];
        LODWORD(v97) = 1;
LABEL_163:
        LODWORD(v90) = 0;
        goto LABEL_164;
      }
      if ( Flink[1] <= 1u )
      {
        if ( (*Flink & (_DWORD)v77[40]) == 0 )
        {
          LODWORD(v90) = -1073741788;
          goto LABEL_164;
        }
        v87 = v77[3];
        if ( (v87 & 1) == 0 && v87 )
        {
          LODWORD(v100) = *Flink & v77[40];
          LODWORD(v90) = ObCompleteObjectDuplication(
                           (__int64)(Flink + 2),
                           v87,
                           PreviousMode,
                           (unsigned __int64 *)&v99 + 1,
                           (_DWORD *)&v100 + 1);
          if ( (int)v90 >= 0 )
          {
            goto LABEL_163;
          }
LABEL_164:
          if ( Destination )
          {
            ObfDereferenceObject((PVOID)Destination);
          }
          if ( (_DWORD)v97 )
          {
            goto LABEL_168;
          }
          goto LABEL_167;
        }
      }
    }
    LODWORD(v90) = -1073741790;
    goto LABEL_164;
  }
  v40 = 0;
  if ( a4 < 0 && a3->FirstArgument )
  {
    if ( a6 )
    {
      RtlWriteULongToUser((_DWORD *)(a5 + 8), 0);
      RtlWriteULongToUser((_DWORD *)(a5 + 16), *((_DWORD *)a3->FirstArgument + 2));
    }
    else
    {
      *(_DWORD *)(a5 + 8) = 0;
      *(_DWORD *)(a5 + 16) = *((_DWORD *)a3->FirstArgument + 2);
    }
    v6 = 0x80000000;
    v91 = 0x80000000;
    v40 = 0x80000000;
  }
  v41 = v7 & 0x40000000;
  LODWORD(v97) = v7 & 0x40000000;
  if ( (v7 & 0x40000000) != 0 )
  {
    v42 = a3->TrapFrame;
    memset(Source, 0, 28);
    if ( v42 )
    {
      v79 = v42->P3Home;
      AlpcpReferenceBlob(v79);
      v80 = a3->TrapFrame->P3Home;
      AlpcpLockForCachedReferenceBlob(v80);
      v81 = *(_DWORD *)(v80 + 48);
      AlpcpUnlockBlob(v80);
      AlpcpDereferenceBlobEx(v79, 1);
      LODWORD(a3->InitialStack) |= 0x4000u;
      v82 = a3->TrapFrame;
      memset(Source, 0, 32);
      *(_OWORD *)&Source[16] = *(_OWORD *)&v82->PreviousMode;
      if ( (v81 & 1) != 0 )
      {
        *(_DWORD *)Source = 0x40000;
      }
      v9 = (__int64 *)v93;
      v6 |= 0x40000000u;
      v41 = v97;
      v40 = v6;
      v91 = v6;
    }
    v43 = a6;
    if ( (v40 & 0x40000000) != 0 )
    {
      v44 = (_DWORD *)(a5 + ((v7 >> 63) & 0xC) + 8);
      v96 = v44;
      if ( a6 )
      {
        RtlWriteULongToUser(v44, *(int *)Source);
        RtlWriteULongToUser(v96 + 1, *(int *)&Source[8]);
        RtlWriteULongToUser(v96 + 2, *(int *)&Source[16]);
        RtlWriteULongToUser(v96 + 3, *(int *)&Source[24]);
      }
      else
      {
        *v44 = *(_DWORD *)Source;
        v44[1] = *(_DWORD *)&Source[8];
        v44[2] = *(_DWORD *)&Source[16];
        v44[3] = *(_DWORD *)&Source[24];
      }
    }
  }
  else
  {
    v43 = a6;
  }
  v45 = 24LL;
  v46 = v7 & 0x20000000;
  v94 = v7 & 0x20000000;
  if ( (v7 & 0x20000000) != 0 )
  {
    if ( !v41 )
    {
      v45 = 8LL;
    }
    v47 = v45 + a5;
    v48 = (__int64 *)a3->StackBase;
    v49 = (_DWORD *)(((v7 >> 63) & 0xC) + v47);
    v96 = v49;
    if ( v48 == v9 || (__int64 *)a3->ThreadLock == v9 )
    {
      v50 = *(_QWORD *)&a3->SystemCallNumber;
      v90 = v50;
      if ( v48 == v9 || (__int64 *)a3->ThreadLock == v9 )
      {
        CycleTime = a3->CycleTime;
        v90 = v50;
        goto LABEL_87;
      }
    }
    else
    {
      v50 = *(__int64 *)((char *)&a3->116 + 4);
      v90 = v50;
    }
    CycleTime = HIDWORD(a3->InitialStack);
LABEL_87:
    v52 = 104LL;
    v53 = v9[52] & 6;
    v92 = CycleTime;
    if ( v53 != 4 )
    {
      v52 = 112LL;
    }
    v54 = *(volatile void **)((char *)&a3->Header.Lock + v52);
    Destination = v54;
    if ( v43 )
    {
      RtlWriteULongToUser(v49, v50);
      RtlWriteULongToUser(v96 + 2, v92);
      RtlWriteULongToUser(v96 + 1, (int)Destination);
      RtlWriteULongToUser(v96 + 3, (int)a3->Timer.Header.WaitListHead.Flink);
      RtlWriteULongToUser(v96 + 4, (int)a3->Timer.Header.WaitListHead.Blink);
      v50 = v90;
    }
    else
    {
      *v49 = v50;
      v49[2] = CycleTime;
      v49[1] = (_DWORD)v54;
      v49[3] = a3->Timer.Header.WaitListHead.Flink;
      v49[4] = a3->Timer.Header.WaitListHead.Blink;
    }
    v46 = v94;
    v45 = 24LL;
    if ( v50 )
    {
      v6 |= 0x20000000u;
      v91 = v6;
    }
  }
  v92 = v7 & 0x10000000;
  if ( (v7 & 0x10000000) == 0 )
  {
    goto LABEL_104;
  }
  if ( !v41 )
  {
    v45 = 8LL;
  }
  Destination = (volatile void *)v45;
  if ( v46 )
  {
    v55 = 44LL;
    if ( !v41 )
    {
      v55 = 28LL;
    }
    Destination = (volatile void *)v55;
  }
  v56 = a3->ApcState.ApcListHead[0].Flink;
  LODWORD(v100) = 0;
  BugCheckParameter2 = (ULONG_PTR)v56;
  memset(Source, 0, 20);
  v99 = 0LL;
  if ( v56 )
  {
    v83 = KeGetCurrentThread()->PreviousMode;
    v84 = v9[52] & 6;
    v89[0] = v83;
    if ( v84 == 2 )
    {
      v86 = (__int64 *)AlpcpReferenceConnectedPort((__int64)a3->SListFaultAddress);
      v93 = v86;
      v85 = v86;
      if ( !v86 )
      {
        LODWORD(v90) = -1073741769;
LABEL_187:
        AlpcpDereferenceBlobEx(BugCheckParameter2, 1);
        a3->ApcState.ApcListHead[0].Flink = 0LL;
LABEL_188:
        if ( (int)v90 >= 0 )
        {
          RtlCopyVolatileMemory(Source, &v99, 0x18uLL);
          v6 |= 0x10000000u;
          v91 = v6;
        }
        goto LABEL_101;
      }
      v56 = (_DWORD *)BugCheckParameter2;
      v83 = v89[0];
    }
    else
    {
      v85 = 0LL;
      v86 = v9;
      v93 = 0LL;
    }
    v39 = (v86[32] & 0x80000) == 0;
    LODWORD(v96) = 0;
    if ( !v39 )
    {
      v99 = 0LL;
      v100 = 0LL;
      if ( (v86[32] & 0x2000000) != 0 )
      {
        LODWORD(v99) = 0x40000;
        LODWORD(v100) = v56[1];
        LODWORD(v96) = 1;
LABEL_182:
        LODWORD(v90) = 0;
LABEL_183:
        v85 = v93;
        goto LABEL_184;
      }
      if ( v56[1] > 1u )
      {
        LODWORD(v90) = -1073741790;
      }
      else
      {
        if ( (*v56 & (_DWORD)v86[40]) != 0 )
        {
          v88 = v86[3];
          if ( (v88 & 1) == 0 && v88 )
          {
            LODWORD(v100) = *v56 & v86[40];
            LODWORD(v90) = ObCompleteObjectDuplication(
                             (__int64)(v56 + 2),
                             v88,
                             v83,
                             (unsigned __int64 *)&v99 + 1,
                             (_DWORD *)&v100 + 1);
            if ( (int)v90 < 0 )
            {
              goto LABEL_183;
            }
            goto LABEL_182;
          }
          goto LABEL_196;
        }
        LODWORD(v90) = -1073741788;
      }
LABEL_184:
      if ( v85 )
      {
        ObfDereferenceObject(v85);
      }
      if ( (_DWORD)v96 )
      {
        goto LABEL_188;
      }
      goto LABEL_187;
    }
LABEL_196:
    LODWORD(v90) = -1073741790;
    goto LABEL_184;
  }
LABEL_101:
  if ( (v6 & 0x10000000) != 0 )
  {
    v57 = (char *)Destination + ((v7 >> 63) & 0xC) + a5;
    v93 = v57;
    if ( v43 )
    {
      RtlWriteULongToUser(v57, *(int *)Source);
      RtlWriteULongToUser((_DWORD *)v93 + 1, *(int *)&Source[8]);
      RtlWriteULongToUser((_DWORD *)v93 + 2, *(int *)&Source[16]);
      RtlWriteULongToUser((_DWORD *)v93 + 3, *(int *)&Source[20]);
    }
    else
    {
      *v57 = *(_DWORD *)Source;
      v57[1] = *(_DWORD *)&Source[8];
      *((_QWORD *)v57 + 1) = *(_QWORD *)&Source[16];
    }
  }
LABEL_104:
  v58 = v7 & 0x8000000;
  LODWORD(v96) = v7 & 0x8000000;
  if ( (v7 & 0x8000000) == 0 )
  {
LABEL_140:
    v61 = v92;
    goto LABEL_114;
  }
  v59 = 24LL;
  v60 = (v7 >> 63) & 0xC;
  if ( !v41 )
  {
    v59 = 8LL;
  }
  if ( v94 )
  {
    v59 = 44LL;
    if ( !v41 )
    {
      v59 = 28LL;
    }
  }
  v61 = v92;
  v62 = (void *)(v59 + v60);
  v63 = (void *)(v59 + v60 + 16);
  if ( !v92 )
  {
    v63 = v62;
  }
  v93 = v63;
  *((_DWORD *)&v101.SecurityQos + 3) = 0;
  memset_0(&v101, 0, 0x44uLL);
  v89[0] = 0;
  Destination = 0LL;
  memset(Source, 0, sizeof(Source));
  if ( (int)AlpcpGetEffectiveTokenMessage((__int64)v9, (__int64)a3, &Destination, &v101, v89) >= 0 )
  {
    v68 = (PERESOURCE *)Destination;
    *(_OWORD *)Source = *((_OWORD *)Destination + 1);
    *(_OWORD *)&Source[24] = *(_OWORD *)Destination;
    v69 = KeGetCurrentThread();
    --v69->KernelApcDisable;
    ExAcquireResourceSharedLite(v68[6], 1u);
    *(_QWORD *)&Source[16] = v68[7];
    ExReleaseResourceLite(v68[6]);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v89[0] )
    {
      ObfDereferenceObjectWithTag(v101.ClientToken, 'cCeS');
    }
    v70 = (char *)v93 + a5;
    Destination = (char *)v93 + a5 + 8;
    if ( v43 )
    {
      RtlWriteULong64ToUser((char *)v93 + a5, *(__int64 *)Source);
      RtlWriteULong64ToUser(Destination, *(__int64 *)&Source[8]);
      RtlWriteULong64ToUser((_QWORD *)v70 + 2, *(__int64 *)&Source[16]);
    }
    else
    {
      RtlCopyVolatileMemory((char *)v93 + a5, Source, 8uLL);
      RtlCopyVolatileMemory(Destination, &Source[8], 8uLL);
      RtlCopyVolatileMemory((char *)v93 + a5 + 16, &Source[16], 8uLL);
    }
    v58 = (int)v96;
    v6 |= 0x8000000u;
    v91 = v6;
    goto LABEL_140;
  }
  v58 = (int)v96;
LABEL_114:
  if ( (v7 & 0x2000000) != 0 )
  {
    v64 = 24LL;
    if ( !(_DWORD)v97 )
    {
      v64 = 8LL;
    }
    if ( v94 )
    {
      v65 = 44LL;
      if ( !(_DWORD)v97 )
      {
        v65 = 28LL;
      }
    }
    else
    {
      v65 = v64;
    }
    v66 = v65 + ((v7 >> 63) & 0xC) + 16;
    if ( !v61 )
    {
      v66 = v65 + ((v7 >> 63) & 0xC);
    }
    v67 = v66 + 24;
    if ( !v58 )
    {
      v67 = v66;
    }
    AlpcpExposeWorkOnBehalfAttribute((__int64)v9, (__int64)a3, (_QWORD *)(a5 + v67), &v91, v43);
    v6 = v91;
  }
  v39 = v43 == 0;
LABEL_66:
  if ( v39 )
  {
    *(_DWORD *)(a5 + 4) = v6;
  }
  else
  {
    RtlWriteULongToUser((_DWORD *)(a5 + 4), v6);
  }
}

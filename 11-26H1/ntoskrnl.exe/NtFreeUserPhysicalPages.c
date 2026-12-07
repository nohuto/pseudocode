/*
 * XREFs of NtFreeUserPhysicalPages
 * Callers:
 *     DifNtFreeUserPhysicalPagesWrapper
 * Callees:
 *     __security_check_cookie
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     memmove
 *     memset_0
 *     MiBuildPhysicalPageFreeChain
 *     MiCaptureUlongPtrArray
 *     MiFreePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiGetAweInfoPartition
 *     MiGetProcessPartition
 *     MiModeCopyExceptionFilterEx
 *     MiPageChainCount
 *     MiPreparePhysicalPagesMdlForFree
 *     MiReferenceAweHandle
 *     MiReturnCrossPartitionCharges
 *     MiReturnProcessCommitment
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

NTSTATUS NtFreeUserPhysicalPages(HANDLE ProcessHandle, PULONG_PTR NumberOfPages, PULONG_PTR UserPfnArray)
{
  __int64 Process; // rdi
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  unsigned __int64 v8; // r13
  NTSTATUS result; // eax
  int v10; // ebx
  char *v11; // r14
  _KPROCESS *v12; // rsi
  PMDL p_Mdl; // rdi
  NTSTATUS v14; // esi
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r15
  char *v18; // rcx
  struct _KTHREAD *v19; // rax
  ULONG ByteOffset; // eax
  ULONG ByteCount; // eax
  __int64 AweInfoPartition; // r10
  unsigned __int64 v23; // rax
  __int64 ProcessPartition; // rax
  __int64 v25; // r9
  __int64 v26; // r10
  __int16 v27; // ax
  char v28; // al
  bool v29; // zf
  __int64 v30; // rax
  void *v31; // rcx
  KPROCESSOR_MODE v32; // [rsp+30h] [rbp-1118h]
  __int64 v33; // [rsp+38h] [rbp-1110h] BYREF
  _KPROCESS *v34; // [rsp+40h] [rbp-1108h]
  char *v35; // [rsp+48h] [rbp-1100h] BYREF
  void *Src; // [rsp+50h] [rbp-10F8h]
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-10F0h]
  ULONG v38; // [rsp+60h] [rbp-10E8h]
  __int64 v39; // [rsp+68h] [rbp-10E0h]
  __int64 v40; // [rsp+70h] [rbp-10D8h]
  __int64 v41; // [rsp+78h] [rbp-10D0h]
  __int128 v42; // [rsp+80h] [rbp-10C8h] BYREF
  __int64 v43; // [rsp+90h] [rbp-10B8h]
  unsigned __int64 v44; // [rsp+98h] [rbp-10B0h]
  _OWORD v45[3]; // [rsp+A0h] [rbp-10A8h] BYREF
  struct _MDL Mdl; // [rsp+D0h] [rbp-1078h] BYREF

  Src = UserPfnArray;
  memset(v45, 0, sizeof(v45));
  memset_0(&Mdl, 0, 0x1030uLL);
  v35 = 0LL;
  v33 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v41 = Process;
  PreviousMode = CurrentThread->PreviousMode;
  v32 = PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)NumberOfPages);
    RtlWriteULong64ToUser(NumberOfPages, ULong64FromUser);
    v8 = RtlReadULong64FromUser((__int64)NumberOfPages);
  }
  else
  {
    v8 = *NumberOfPages;
  }
  v44 = v8;
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(NumberOfPages, 0LL);
  }
  else
  {
    *NumberOfPages = 0LL;
  }
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  result = MiReferenceAweHandle(ProcessHandle, 2u, PreviousMode, (PVOID *)&v35, &v33);
  if ( result >= 0 )
  {
    v10 = 0;
    if ( v33 )
    {
      v11 = (char *)Process;
      v12 = *(_KPROCESS **)(MiSectionControlArea(v33) + 8);
      v34 = v12;
    }
    else
    {
      v12 = 0LL;
      v34 = 0LL;
      v11 = v35;
      if ( !v35 )
      {
        v11 = (char *)Process;
        v10 = 4;
      }
    }
    v35 = 0LL;
    if ( v12 || (v12 = *(_KPROCESS **)(*((_QWORD *)v11 + 130) + 1296LL), (v34 = v12) != 0LL) )
    {
      v15 = MiPageChainCount((__int64)v12);
      v39 = v15;
      p_Mdl = 0LL;
      if ( v8 <= 0x200 )
      {
        v17 = 512LL;
      }
      else
      {
        v16 = 786432LL;
        if ( v15 != 1 )
        {
          v16 = 0xFFFFFLL;
        }
        v17 = v8;
        if ( v8 > v16 )
        {
          v17 = v16;
        }
        while ( v17 > 0x200 )
        {
          p_Mdl = IoAllocateMdl(0LL, (_DWORD)v17 << 12, 0, 0, 0LL);
          if ( p_Mdl )
          {
            v10 |= 8u;
            break;
          }
          v17 >>= 1;
        }
      }
      if ( !p_Mdl )
      {
        p_Mdl = &Mdl;
        v17 = 512LL;
      }
      while ( 1 )
      {
        if ( v17 > v8 )
        {
          v17 = v8;
        }
        p_Mdl->Next = 0LL;
        p_Mdl->Size = 8 * (((v17 << 12) | 0xFFF) >> 12) + 48;
        p_Mdl->MdlFlags = 0;
        p_Mdl->StartVa = 0LL;
        *(_QWORD *)&p_Mdl->ByteCount = (unsigned int)((_DWORD)v17 << 12);
        v10 &= ~1u;
        v18 = (char *)&p_Mdl[1];
        if ( v32 )
        {
          v14 = MiCaptureUlongPtrArray(v18, Src, v17);
          if ( v14 < 0 )
          {
            goto LABEL_65;
          }
          v12 = v34;
        }
        else
        {
          memmove(v18, Src, 8 * v17);
        }
        v19 = CurrentThread;
        if ( (char *)CurrentThread->ApcState.Process != v11 )
        {
          KiStackAttachProcess((_KPROCESS *)v11, 0, (__int64)v45);
          v10 |= 1u;
          v19 = CurrentThread;
        }
        if ( !v33 )
        {
          LOCK_ADDRESS_SPACE((__int64)v19, (__int64)v11);
          if ( (*((_DWORD *)v11 + 125) & 0x20) != 0 )
          {
            break;
          }
        }
        v14 = MiBuildPhysicalPageFreeChain((__int64)v12, (__int64)p_Mdl, (__int64)&v42);
        ByteOffset = p_Mdl->ByteOffset;
        v38 = ByteOffset;
        if ( ByteOffset )
        {
          if ( !v33 )
          {
            MiReturnProcessCommitment((__int64)v11, v39 * ByteOffset);
          }
          v35 += v17;
        }
        if ( !v33 )
        {
          UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)v11);
        }
        ByteCount = p_Mdl->ByteCount;
        if ( ByteCount )
        {
          if ( v39 == 1 )
          {
            v40 = p_Mdl->ByteCount;
            p_Mdl->MdlFlags |= 2u;
            p_Mdl->ByteCount = ByteCount << 12;
            MiPreparePhysicalPagesMdlForFree((__int64)p_Mdl, 1uLL);
            MiFreePagesFromMdl((ULONG_PTR)p_Mdl, 0, 0, v34);
            AweInfoPartition = MiGetAweInfoPartition((__int64)v34);
            v23 = -v40;
            _InterlockedAdd64((volatile signed __int64 *)(AweInfoPartition + 23464), -v40);
            if ( !v33 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v11 + 174, v23);
            }
            ProcessPartition = MiGetProcessPartition(v41);
            if ( v26 != ProcessPartition )
            {
              MiReturnCrossPartitionCharges(v26, 4, 1, v25);
            }
          }
          else
          {
            MiFreePhysicalPageChain((__int64)v34, (__int64 *)&v42);
          }
        }
        if ( v14 )
        {
          goto LABEL_65;
        }
        v8 -= v38;
        if ( !v8 )
        {
          goto LABEL_65;
        }
        if ( (v10 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v45, 0);
          v10 &= ~1u;
        }
        if ( !*((_QWORD *)v11 + 98)
          || ((v27 = *((_WORD *)v11 + 886), v27 == 332) || v27 == 452 ? (v28 = 1) : (v28 = 0),
              v29 = v28 == 0,
              v30 = 4LL,
              v29) )
        {
          v30 = 8LL;
        }
        Src = (char *)Src + v17 * v30;
        v12 = v34;
      }
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)v11);
      v14 = STATUS_PROCESS_IS_TERMINATING;
LABEL_65:
      PreviousMode = v32;
    }
    else
    {
      p_Mdl = &Mdl;
      v14 = STATUS_INVALID_PARAMETER_1;
    }
    if ( (v10 & 8) != 0 )
    {
      p_Mdl->MdlFlags &= ~2u;
      IoFreeMdl(p_Mdl);
    }
    if ( (v10 & 1) != 0 )
    {
      KiUnstackDetachProcess((__int64)v45, 0);
    }
    if ( (v10 & 4) == 0 )
    {
      v31 = (void *)v33;
      if ( !v33 )
      {
        v31 = v11;
      }
      ObfDereferenceObjectWithTag(v31, 'hPmM');
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(NumberOfPages, (__int64)v35);
    }
    else
    {
      *NumberOfPages = (unsigned __int64)v35;
    }
    return v14;
  }
  return result;
}

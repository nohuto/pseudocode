/*
 * XREFs of EtwpTraceStackKey
 * Callers:
 *     EtwpTraceStackWalk
 * Callees:
 *     __security_check_cookie
 *     EtwpDereferenceStackEntry
 *     EtwpLogKernelEvent
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memmove
 *     RtlCompareMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpTraceStackKey(_SLIST_ENTRY *a1, int a2, __int16 a3, __int64 a4, __int64 a5, unsigned int a6)
{
  _SLIST_ENTRY *Next; // r10
  unsigned int v7; // edi
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int8 CurrentIrql; // r13
  unsigned __int8 v15; // cl
  volatile signed __int32 *v16; // rcx
  PSLIST_ENTRY v17; // r14
  _SLIST_ENTRY *v18; // r15
  int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rcx
  PSLIST_ENTRY i; // r13
  unsigned int v23; // eax
  __int64 v24; // rbx
  SIZE_T v25; // rax
  _SLIST_ENTRY *v26; // rcx
  PSLIST_ENTRY *v27; // rax
  _SLIST_ENTRY *v28; // rax
  char result; // al
  _SLIST_ENTRY *v30; // rdi
  PSLIST_ENTRY v31; // rbx
  __int64 v32; // rbx
  _SLIST_ENTRY *v33; // r13
  _SLIST_ENTRY **v34; // rax
  unsigned int v35; // ebp
  _SLIST_HEADER *v36; // rax
  PSLIST_ENTRY v37; // rbx
  unsigned int v38; // r13d
  PSLIST_ENTRY *v39; // rax
  volatile signed __int64 *v40; // rcx
  __int64 v41; // rcx
  PSLIST_ENTRY v42; // rsi
  _SLIST_HEADER *v43; // rsi
  unsigned __int64 Alignment; // rdx
  unsigned __int16 v45; // r10
  PSLIST_ENTRY v46; // r9
  int v47; // r8d
  __int64 v48; // rcx
  _SLIST_ENTRY *v49; // rbx
  __int64 v51; // [rsp+38h] [rbp-140h]
  int v52; // [rsp+40h] [rbp-138h]
  PSLIST_ENTRY v53; // [rsp+40h] [rbp-138h]
  int v54; // [rsp+48h] [rbp-130h]
  _SLIST_ENTRY *v55; // [rsp+48h] [rbp-130h]
  KIRQL NewIrql; // [rsp+50h] [rbp-128h]
  _SLIST_HEADER *v57; // [rsp+58h] [rbp-120h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-110h] BYREF
  PSLIST_ENTRY v60; // [rsp+70h] [rbp-108h] BYREF
  _SLIST_HEADER *v61; // [rsp+78h] [rbp-100h]
  __int64 v62; // [rsp+80h] [rbp-F8h]
  PSLIST_ENTRY *v63; // [rsp+90h] [rbp-E8h] BYREF
  _QWORD v64[17]; // [rsp+98h] [rbp-E0h]
  __int64 retaddr; // [rsp+178h] [rbp+0h]

  Next = a1[66].Next;
  v62 = a4;
  v60 = a1;
  ListEntry = 0LL;
  v57 = (_SLIST_HEADER *)Next;
  if ( !Next )
  {
    return 0;
  }
  v7 = 0;
  v8 = 0LL;
  v9 = 4LL * a6;
  if ( v9 )
  {
    do
    {
      v10 = *(unsigned __int16 *)(a5 + 2 * v8);
      v11 = *(unsigned __int16 *)(a5 + 2LL * (unsigned int)(v8 + 1));
      v8 = (unsigned int)(v8 + 2);
      v7 += v10 ^ v11;
    }
    while ( (unsigned int)v8 < v9 );
  }
  v12 = v7 % *((_DWORD *)&Next->Next + 2);
  v13 = (__int64)Next + 24 * v12;
  v51 = (__int64)Next + 24 * (unsigned int)v12;
  CurrentIrql = KeGetCurrentIrql();
  NewIrql = CurrentIrql;
  if ( CurrentIrql <= 1u )
  {
    v15 = KeGetCurrentIrql();
    if ( v15 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v15, 2);
    }
    goto LABEL_9;
  }
  if ( CurrentIrql == 2 )
  {
LABEL_9:
    v16 = (volatile signed __int32 *)(v13 + 48);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v16, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v16);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v16);
    }
    goto LABEL_12;
  }
  result = KxTryToAcquireSpinLock((volatile signed __int32 *)(v13 + 48));
  if ( result )
  {
LABEL_12:
    v17 = *(PSLIST_ENTRY *)(v13 + 32);
    v18 = (_SLIST_ENTRY *)(v13 + 32);
    v19 = 0;
    v20 = 32LL;
    while ( v17 != v18 )
    {
      if ( *((_DWORD *)&v17[1].Next + 3) == v7 && LODWORD(v17[2].Next) == a6 )
      {
        v21 = 0LL;
        for ( i = v17; ; i = i[1].Next )
        {
          v52 = v21;
          if ( !i )
          {
            break;
          }
          v23 = (unsigned int)i[2].Next;
          if ( v23 < 0x20 )
          {
            v20 = v23;
          }
          v54 = v20;
          v24 = 8 * v20;
          v25 = RtlCompareMemory(&i[2].Next + 1, (const void *)(a5 + 8 * v21), 8 * v20);
          v20 = 32LL;
          if ( v25 != v24 )
          {
            goto LABEL_16;
          }
          v21 = (unsigned int)(v54 + v52);
        }
        _InterlockedIncrement((volatile signed __int32 *)&v17[1].Next + 2);
        v26 = v17->Next;
        if ( *(&v17->Next->Next + 1) != v17
          || (v27 = (PSLIST_ENTRY *)*((_QWORD *)&v17->Next + 1), *v27 != v17)
          || (*v27 = v26, *((_QWORD *)&v26->Next + 1) = v27, v28 = v18->Next, *(&v18->Next->Next + 1) != v18) )
        {
LABEL_26:
          __fastfail(3u);
        }
        v17->Next = v28;
        v40 = (volatile signed __int64 *)(v51 + 48);
        *((_QWORD *)&v17->Next + 1) = v18;
        *((_QWORD *)&v28->Next + 1) = v17;
        v18->Next = v17;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64(v40, 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented(v40, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), NewIrql);
        }
        __writecr8(NewIrql);
        goto LABEL_63;
      }
LABEL_16:
      v17 = v17->Next;
      ++v19;
    }
    v32 = v51;
    v55 = 0LL;
    if ( v19 == 4 )
    {
      v33 = *(_SLIST_ENTRY **)(v51 + 40);
      v55 = v33;
      if ( v33->Next != v18 )
      {
        goto LABEL_26;
      }
      v34 = (_SLIST_ENTRY **)*((_QWORD *)&v33->Next + 1);
      if ( *v34 != v33 )
      {
        goto LABEL_26;
      }
      *(_QWORD *)(v51 + 40) = v34;
      *v34 = v18;
    }
    v53 = 0LL;
    v17 = 0LL;
    v35 = 0;
    if ( a6 )
    {
      v36 = v57 + 1;
      v61 = v57 + 1;
      while ( 1 )
      {
        v37 = RtlpInterlockedPopEntrySList(v36);
        if ( !v37 )
        {
          break;
        }
        v38 = a6 - v35;
        if ( v35 + 32 < a6 )
        {
          v38 = 32;
        }
        memmove(&v37[2].Next + 1, (const void *)(a5 + 8LL * v35), 8LL * v38);
        if ( v35 )
        {
          LODWORD(v37[2].Next) = v38;
        }
        else
        {
          v17 = v37;
        }
        if ( v53 )
        {
          v53[1].Next = v37;
        }
        v36 = v61;
        v35 += v38;
        v53 = v37;
        v37[1].Next = 0LL;
        if ( v35 >= a6 )
        {
          goto LABEL_51;
        }
      }
      if ( v35 < a6 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v51 + 48), NewIrql);
        if ( v17 )
        {
          do
          {
            v49 = v17[1].Next;
            RtlpInterlockedPushEntrySList(v57 + 1, v17);
            v17 = v49;
          }
          while ( v49 );
        }
        if ( v55 )
        {
          EtwpDereferenceStackEntry(v55, v57);
        }
        return 0;
      }
LABEL_51:
      v32 = v51;
    }
    *((_DWORD *)&v17[1].Next + 3) = v7;
    LODWORD(v17[2].Next) = a6;
    *((_DWORD *)&v17[1].Next + 2) = 2;
    v39 = *(PSLIST_ENTRY **)(v32 + 40);
    if ( *v39 != v18 )
    {
      goto LABEL_26;
    }
    v17->Next = v18;
    *((_QWORD *)&v17->Next + 1) = v39;
    *v39 = v17;
    *(_QWORD *)(v32 + 40) = v17;
    KxReleaseSpinLock((PKSPIN_LOCK)(v32 + 48));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), NewIrql);
    }
    __writecr8(NewIrql);
    if ( v55 )
    {
      EtwpDereferenceStackEntry(v55, v57);
    }
LABEL_63:
    v41 = v62;
    v42 = v60;
    ListEntry = v17;
    *(_QWORD *)(v62 + 16) = &ListEntry;
    *(_QWORD *)(v41 + 24) = 8LL;
    EtwpLogKernelEvent(v41, v42[85].Next, v42->Next, 2, a3, a2);
    v43 = (_SLIST_HEADER *)v42[66].Next;
    v31 = ListEntry;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1].Next + 2, 0xFFFFFFFF) == 1 )
    {
      Alignment = v43->Alignment;
      v63 = &v60;
      v45 = 1;
      v60 = v31;
      v46 = v31;
      v64[0] = 8LL;
      do
      {
        v47 = 32;
        if ( LODWORD(v46[2].Next) < 0x20 )
        {
          v47 = (int)v46[2].Next;
        }
        v48 = 2LL * v45++;
        v64[v48 - 1] = (char *)v46 + 40;
        LODWORD(v64[v48]) = 8 * v47;
        HIDWORD(v64[v48]) = 0;
        v46 = v46[1].Next;
      }
      while ( v46 );
      EtwpLogKernelEvent((unsigned int)&v63, *(_QWORD *)(Alignment + 1360), *(_DWORD *)Alignment, v45, 6179, 5244418);
      do
      {
        v30 = v31[1].Next;
        RtlpInterlockedPushEntrySList(v43 + 1, v31);
        v31 = v30;
      }
      while ( v30 );
    }
    return 1;
  }
  return result;
}

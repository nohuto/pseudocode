/*
 * XREFs of EtwpGetCrimsonStackKey
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpDereferenceStackEntry
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxTryToAcquireSpinLock
 *     memmove
 *     RtlCompareMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpGetCrimsonStackKey(__int64 a1, __int64 a2, _SLIST_ENTRY **a3)
{
  char v3; // r15
  __int64 v5; // rsi
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // r13
  unsigned __int8 CurrentIrql; // cl
  int v15; // eax
  __int64 v16; // r12
  _SLIST_ENTRY *v17; // rdi
  unsigned int v18; // ecx
  _SLIST_ENTRY *i; // rbp
  unsigned int Next; // eax
  __int64 v21; // rdx
  _SLIST_ENTRY *v22; // rcx
  _SLIST_ENTRY **v23; // rax
  _SLIST_ENTRY *v24; // rax
  __int64 v25; // rbp
  __int64 *v26; // rax
  unsigned int v27; // ebx
  __int64 v28; // r15
  PSLIST_ENTRY v29; // r12
  unsigned int v30; // eax
  _SLIST_ENTRY *v31; // rbx
  _SLIST_ENTRY **v32; // rax
  int v34; // [rsp+20h] [rbp-68h]
  unsigned int v35; // [rsp+28h] [rbp-60h]
  KIRQL NewIrql; // [rsp+30h] [rbp-58h]
  unsigned int v37; // [rsp+90h] [rbp+8h]
  PSLIST_ENTRY v38; // [rsp+90h] [rbp+8h]
  unsigned int v40; // [rsp+98h] [rbp+10h]
  int v42; // [rsp+A8h] [rbp+20h]

  *a3 = 0LL;
  v3 = 1;
  if ( (*(_DWORD *)(a1 + 820) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1056);
    v6 = ((unsigned int)*(unsigned __int16 *)(a2 + 6) - 8) >> 3;
    v7 = 0;
    v8 = 0LL;
    v9 = 4LL * v6;
    v35 = 0;
    if ( v9 )
    {
      do
      {
        v10 = *(unsigned __int16 *)(a2 + 2 * v8 + 16);
        v11 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(v8 + 1) + 16);
        v8 = (unsigned int)(v8 + 2);
        v7 += v10 ^ v11;
      }
      while ( (unsigned int)v8 < v9 );
      v35 = v7;
    }
    v12 = v7 % *(_DWORD *)(v5 + 8);
    v13 = 3 * v12;
    NewIrql = KeGetCurrentIrql();
    if ( !NewIrql || NewIrql == 1 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
      }
    }
    else if ( NewIrql != 2 )
    {
      if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)(v5 + 48 + 24 * v12)) )
      {
        return 0;
      }
      goto LABEL_15;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 48 + 8 * v13));
LABEL_15:
    v15 = 0;
    v16 = v5 + 32 + 8 * v13;
    v17 = *(_SLIST_ENTRY **)v16;
    while ( 1 )
    {
      v42 = v15;
      if ( v17 == (_SLIST_ENTRY *)v16 )
      {
        break;
      }
      if ( *((_DWORD *)&v17[1].Next + 3) == v7 && LODWORD(v17[2].Next) == v6 )
      {
        v18 = 0;
        for ( i = v17; ; i = i[1].Next )
        {
          v37 = v18;
          if ( !i )
          {
            break;
          }
          Next = (unsigned int)i[2].Next;
          v21 = 32LL;
          if ( Next < 0x20 )
          {
            v21 = Next;
          }
          v34 = v21;
          if ( RtlCompareMemory(&i[2].Next + 1, (const void *)(a2 + 16 + 8LL * v18), 8 * v21) != 8 * v21 )
          {
            v15 = v42;
            v7 = v35;
            goto LABEL_26;
          }
          v18 = v34 + v37;
        }
        _InterlockedAdd((volatile signed __int32 *)&v17[1].Next + 2, 1u);
        v22 = v17->Next;
        if ( *(&v17->Next->Next + 1) == v17 )
        {
          v23 = (_SLIST_ENTRY **)*((_QWORD *)&v17->Next + 1);
          if ( *v23 == v17 )
          {
            *v23 = v22;
            *((_QWORD *)&v22->Next + 1) = v23;
            v24 = *(_SLIST_ENTRY **)v16;
            if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) == v16 )
            {
              v17->Next = v24;
              *((_QWORD *)&v17->Next + 1) = v16;
              *((_QWORD *)&v24->Next + 1) = v17;
              *(_QWORD *)v16 = v17;
              KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 48 + 8 * v13), NewIrql);
              goto LABEL_56;
            }
          }
        }
LABEL_53:
        __fastfail(3u);
      }
LABEL_26:
      v17 = v17->Next;
      ++v15;
    }
    v25 = 0LL;
    if ( v15 == 4 )
    {
      v25 = *(_QWORD *)(v5 + 8 * v13 + 40);
      if ( *(_QWORD *)v25 != v16 )
      {
        goto LABEL_53;
      }
      v26 = *(__int64 **)(v25 + 8);
      if ( *v26 != v25 )
      {
        goto LABEL_53;
      }
      *(_QWORD *)(v5 + 8 * v13 + 40) = v26;
      *v26 = v16;
    }
    v17 = 0LL;
    v27 = 0;
    if ( !v6 )
    {
      goto LABEL_52;
    }
    v28 = a2;
    v29 = 0LL;
    do
    {
      v38 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v5 + 16));
      if ( !v38 )
      {
        break;
      }
      if ( v27 + 32 >= v6 )
      {
        v30 = v6 - v27;
      }
      else
      {
        v30 = 32;
      }
      v40 = v30;
      memmove(&v38[2].Next + 1, (const void *)(v28 + 8 * (v27 + 2LL)), 8LL * v30);
      if ( v27 )
      {
        LODWORD(v38[2].Next) = v40;
      }
      else
      {
        v17 = v38;
      }
      if ( v29 )
      {
        v29[1].Next = v38;
      }
      v27 += v40;
      v38[1].Next = 0LL;
      v29 = v38;
    }
    while ( v27 < v6 );
    v3 = 1;
    v16 = v5 + 32 + 8 * v13;
    if ( v27 >= v6 )
    {
LABEL_52:
      *((_DWORD *)&v17[1].Next + 3) = v35;
      LODWORD(v17[2].Next) = v6;
      *((_DWORD *)&v17[1].Next + 2) = 2;
      v32 = *(_SLIST_ENTRY ***)(v5 + 8 * v13 + 40);
      if ( *v32 != (_SLIST_ENTRY *)v16 )
      {
        goto LABEL_53;
      }
      v17->Next = (_SLIST_ENTRY *)v16;
      *((_QWORD *)&v17->Next + 1) = v32;
      *v32 = v17;
      *(_QWORD *)(v5 + 8 * v13 + 40) = v17;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 48 + 8 * v13), NewIrql);
      if ( v25 )
      {
        EtwpDereferenceStackEntry((PSLIST_ENTRY)v25, (_SLIST_HEADER *)v5);
      }
LABEL_56:
      *a3 = v17;
      return v3;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 48 + 8 * v13), NewIrql);
    if ( v17 )
    {
      do
      {
        v31 = v17[1].Next;
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v5 + 16), v17);
        v17 = v31;
      }
      while ( v31 );
    }
    if ( v25 )
    {
      EtwpDereferenceStackEntry((PSLIST_ENTRY)v25, (_SLIST_HEADER *)v5);
    }
    return 0;
  }
  return 0;
}

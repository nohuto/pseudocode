/*
 * XREFs of MiAllocateInPageSupport
 * Callers:
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolvePageFileFault
 * Callees:
 *     KeAbPreAcquire
 *     memset_0
 *     MiAllocateInPageSupportBlock
 *     MiFreeInPageSupportBlock
 *     MiGetEffectivePagePriorityThread
 *     MiGetInPageSupportBlock
 *     MiInitializeInPageSupport
 *     MiLockProtoPoolPage
 *     MiUnlockProtoPoolPage
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiAllocateInPageSupport(
        ULONG_PTR a1,
        char a2,
        unsigned int *a3,
        __int64 *a4,
        volatile signed __int64 *a5)
{
  unsigned int v7; // eax
  char v8; // si
  __int64 v9; // rbx
  PSLIST_ENTRY v10; // rax
  PSLIST_ENTRY v11; // rdi
  volatile signed __int64 *v12; // r12
  int v13; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int EffectivePagePriorityThread; // eax
  unsigned __int64 v16; // rdx
  struct _KLOCK_ENTRIES *v17; // r9
  char v18; // cl
  __int64 v19; // rax
  int v21; // ebx
  struct _KTHREAD *v22; // rcx
  unsigned int v23; // eax
  unsigned __int64 v24; // rdx
  char v25; // cl
  _SLIST_ENTRY *v26; // rax
  _SLIST_ENTRY *v27; // rbx
  __int64 v28; // rax
  __int64 v30; // [rsp+70h] [rbp+18h]

  if ( a4 )
  {
    v30 = *a4;
  }
  else
  {
    v30 = 0LL;
  }
  v7 = *a3;
  if ( *a3 > 0x100 )
  {
    *a3 = 256;
    v7 = 256;
  }
  v8 = a2 | 1;
  if ( v7 <= 0x10 )
  {
    v8 = a2;
  }
  v9 = 16LL * !(v8 & 1);
  v10 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)((char *)&MiState + v9 + 39392));
  v11 = v10;
  if ( a4 )
  {
    if ( v10 || (v11 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)((char *)&MiState + v9 + 39424))) != 0LL )
    {
      *v11 = 0LL;
      BYTE3(v11[2].Next) = 0;
      v12 = a5;
      *((_BYTE *)&v11[3].Next + 11) = 0;
      v13 = 0;
      memset_0(&v11[5], 0, 0x60uLL);
      memset_0((char *)&v11[11].Next + 4, 0, 0x8CuLL);
      LOWORD(v11[2].Next) = 0;
      HIDWORD(v11[2].Next) = 0;
      BYTE2(v11[2].Next) = 6;
      v11[3].Next = (PSLIST_ENTRY)((char *)v11 + 40);
      *((_QWORD *)&v11[2].Next + 1) = (char *)v11 + 40;
      *((_WORD *)&v11[3].Next + 4) = 0;
      *((_DWORD *)&v11[3].Next + 3) = 0;
      *((_BYTE *)&v11[3].Next + 10) = 6;
      *((_QWORD *)&v11[4].Next + 1) = v11 + 4;
      v11[4].Next = v11 + 4;
      LODWORD(v11[11].Next) = 1;
      if ( (v8 & 1) != 0 )
      {
        v13 = 256;
      }
      *((_QWORD *)&v11[1].Next + 1) = v11 + 1;
      v11[1].Next = v11 + 1;
      CurrentThread = KeGetCurrentThread();
      *((_QWORD *)&v11[9].Next + 1) = CurrentThread;
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      if ( EffectivePagePriorityThread > 5 )
      {
        LOBYTE(EffectivePagePriorityThread) = 5;
        v18 = 5;
      }
      else
      {
        v13 |= 0x100000u;
        if ( EffectivePagePriorityThread )
        {
          v18 = EffectivePagePriorityThread - 1;
        }
        else
        {
          v18 = 0;
        }
      }
      *((_DWORD *)&v11[11].Next + 3) = v13 | ((EffectivePagePriorityThread & 7 | (8 * (v18 & 7))) << 11);
      if ( (v8 & 2) == 0 )
      {
        if ( a5 && _InterlockedExchangeAdd64(a5, v16) + 1 <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_20;
      }
LABEL_16:
      v19 = KeAbPreAcquire((__int64)v11, 0LL, 0LL, v17);
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v19 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v19 + 10) = 1;
        }
        v12 = (volatile signed __int64 *)v11;
      }
LABEL_20:
      v11[14].Next = (_SLIST_ENTRY *)v12;
      goto LABEL_21;
    }
    v11 = 0LL;
  }
  else
  {
    if ( v10 || (v11 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)((char *)&MiState + v9 + 39424))) != 0LL )
    {
      *v11 = 0LL;
      BYTE3(v11[2].Next) = 0;
      v12 = a5;
      *((_BYTE *)&v11[3].Next + 11) = 0;
      v21 = 0;
      memset_0(&v11[5], 0, 0x60uLL);
      memset_0((char *)&v11[11].Next + 4, 0, 0x8CuLL);
      LOWORD(v11[2].Next) = 0;
      HIDWORD(v11[2].Next) = 0;
      BYTE2(v11[2].Next) = 6;
      v11[3].Next = (PSLIST_ENTRY)((char *)v11 + 40);
      *((_QWORD *)&v11[2].Next + 1) = (char *)v11 + 40;
      *((_WORD *)&v11[3].Next + 4) = 0;
      *((_DWORD *)&v11[3].Next + 3) = 0;
      *((_BYTE *)&v11[3].Next + 10) = 6;
      *((_QWORD *)&v11[4].Next + 1) = v11 + 4;
      v11[4].Next = v11 + 4;
      LODWORD(v11[11].Next) = 1;
      if ( (v8 & 1) != 0 )
      {
        v21 = 256;
      }
      *((_QWORD *)&v11[1].Next + 1) = v11 + 1;
      v11[1].Next = v11 + 1;
      v22 = KeGetCurrentThread();
      *((_QWORD *)&v11[9].Next + 1) = v22;
      v23 = MiGetEffectivePagePriorityThread((__int64)v22);
      if ( v23 > 5 )
      {
        LOBYTE(v23) = 5;
        v25 = 5;
      }
      else
      {
        v21 |= 0x100000u;
        if ( v23 )
        {
          v25 = v23 - 1;
        }
        else
        {
          v25 = 0;
        }
      }
      *((_DWORD *)&v11[11].Next + 3) = v21 | ((v23 & 7 | (8 * (v25 & 7))) << 11);
      if ( (v8 & 2) == 0 )
      {
        if ( a5 && _InterlockedExchangeAdd64(a5, v24) + 1 <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_20;
      }
      goto LABEL_16;
    }
    if ( (v8 & 4) != 0 )
    {
      v11 = 0LL;
    }
    else
    {
      v26 = (_SLIST_ENTRY *)MiAllocateInPageSupportBlock(!(v8 & 1), 1u);
      v11 = v26;
      if ( v26 )
      {
        MiInitializeInPageSupport((__int64)v26, v8, a5);
      }
    }
  }
LABEL_21:
  if ( v11 )
  {
    return v11;
  }
  if ( a4 )
  {
    MiUnlockProtoPoolPage(v30, 0x11u);
  }
  else
  {
    if ( (v8 & 1) == 0 )
    {
      return 0LL;
    }
    v8 &= ~1u;
    *a3 = 16;
  }
  v27 = MiGetInPageSupportBlock(v8, a5);
  if ( v27 )
  {
    goto LABEL_46;
  }
  if ( (v8 & 1) == 0 )
  {
    return v27;
  }
  *a3 = 16;
  v27 = MiGetInPageSupportBlock(v8 & 0xFE, a5);
  if ( v27 )
  {
LABEL_46:
    if ( !a4 )
    {
      return v27;
    }
    v28 = MiLockProtoPoolPage(a1, 0LL);
    if ( v28 )
    {
      *a4 = v28;
      return v27;
    }
    MiFreeInPageSupportBlock(v27);
  }
  return 0LL;
}

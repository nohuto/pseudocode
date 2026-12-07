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
  char v17; // cl
  __int64 v18; // rax
  int v20; // ebx
  struct _KTHREAD *v21; // rcx
  unsigned int v22; // eax
  unsigned __int64 v23; // rdx
  char v24; // cl
  _SLIST_ENTRY *v25; // rax
  _SLIST_ENTRY *v26; // rbx
  __int64 v27; // rax
  __int64 v29; // [rsp+70h] [rbp+18h]

  if ( a4 )
  {
    v29 = *a4;
  }
  else
  {
    v29 = 0LL;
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
        v17 = 5;
      }
      else
      {
        v13 |= 0x100000u;
        if ( EffectivePagePriorityThread )
        {
          v17 = EffectivePagePriorityThread - 1;
        }
        else
        {
          v17 = 0;
        }
      }
      *((_DWORD *)&v11[11].Next + 3) = v13 | ((EffectivePagePriorityThread & 7 | (8 * (v17 & 7))) << 11);
      if ( (v8 & 2) == 0 )
      {
        if ( a5 && _InterlockedExchangeAdd64(a5, v16) + 1 <= 1 )
        {
          __fastfail(0xEu);
        }
        goto LABEL_20;
      }
LABEL_16:
      v18 = KeAbPreAcquire((struct _KTHREAD *)v11, 0LL);
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v18 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v18 + 10) = 1;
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
      v20 = 0;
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
        v20 = 256;
      }
      *((_QWORD *)&v11[1].Next + 1) = v11 + 1;
      v11[1].Next = v11 + 1;
      v21 = KeGetCurrentThread();
      *((_QWORD *)&v11[9].Next + 1) = v21;
      v22 = MiGetEffectivePagePriorityThread((__int64)v21);
      if ( v22 > 5 )
      {
        LOBYTE(v22) = 5;
        v24 = 5;
      }
      else
      {
        v20 |= 0x100000u;
        if ( v22 )
        {
          v24 = v22 - 1;
        }
        else
        {
          v24 = 0;
        }
      }
      *((_DWORD *)&v11[11].Next + 3) = v20 | ((v22 & 7 | (8 * (v24 & 7))) << 11);
      if ( (v8 & 2) == 0 )
      {
        if ( a5 && _InterlockedExchangeAdd64(a5, v23) + 1 <= 1 )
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
      v25 = (_SLIST_ENTRY *)MiAllocateInPageSupportBlock(!(v8 & 1), 1u);
      v11 = v25;
      if ( v25 )
      {
        MiInitializeInPageSupport((__int64)v25, v8, a5);
      }
    }
  }
LABEL_21:
  if ( !v11 )
  {
    if ( a4 )
    {
      MiUnlockProtoPoolPage(v29, 0x11u);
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
    v26 = MiGetInPageSupportBlock(v8, a5);
    if ( v26 )
    {
      goto LABEL_47;
    }
    if ( (v8 & 1) == 0 )
    {
      return v26;
    }
    *a3 = 16;
    v26 = MiGetInPageSupportBlock(v8 & 0xFE, a5);
    if ( v26 )
    {
LABEL_47:
      if ( !a4 )
      {
        return v26;
      }
      v27 = MiLockProtoPoolPage(a1, 0LL);
      if ( v27 )
      {
        *a4 = v27;
        return v26;
      }
      MiFreeInPageSupportBlock(v26);
    }
    return 0LL;
  }
  return v11;
}

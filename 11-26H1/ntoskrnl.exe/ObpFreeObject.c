/*
 * XREFs of ObpFreeObject
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObpLockObjectTypeExclusive
 *     PspDereferenceQuotaBlock
 *     PspReturnQuota
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ObpFreeObject(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // r15
  _QWORD *v4; // r14
  int *v5; // r12
  PVOID *v6; // r13
  unsigned int *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // r14
  ULONG v10; // edx
  void *v11; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  _SLIST_ENTRY *v13; // rdx
  _GENERAL_LOOKASIDE *P; // r8
  __int64 *v15; // r15
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rax
  signed __int64 v23; // r8
  __int64 v24; // rtt
  struct _KTHREAD *CurrentThread; // rcx
  bool v26; // zf
  void *v27; // rcx
  unsigned int v28; // [rsp+70h] [rbp+8h]
  unsigned int v29; // [rsp+78h] [rbp+10h]
  PVOID *v30; // [rsp+80h] [rbp+18h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v2 = *(unsigned __int8 *)(a1 + 26);
  v3 = v2 & 1;
  v4 = (_QWORD *)(a1 - 32);
  if ( (v2 & 1) == 0 )
  {
    v4 = 0LL;
  }
  if ( (v2 & 2) != 0 )
  {
    v31 = a1 - (unsigned __int8)ObpInfoMaskToOffset[v2 & 3];
  }
  else
  {
    v31 = 0LL;
  }
  if ( (v2 & 4) != 0 )
  {
    v30 = (PVOID *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[v2 & 7]);
  }
  else
  {
    v30 = 0LL;
  }
  if ( (v2 & 8) != 0 )
  {
    v5 = (int *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[v2 & 0xF]);
  }
  else
  {
    v5 = 0LL;
  }
  if ( (v2 & 0x20) != 0 )
  {
    v6 = (PVOID *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[v2 & 0x3F]);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (unsigned int *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[v2]);
  if ( (v2 & 0x80u) != 0LL )
  {
    v7 = (unsigned int *)((char *)v7 - *v7 + 4);
  }
  v8 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))];
  if ( v4 )
  {
    ObpLockObjectTypeExclusive(v8);
    v19 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      v20 = a1 - 24;
      if ( !v3 )
      {
        v20 = 8LL;
      }
      if ( (_QWORD *)v19[1] != v4 || (v21 = *(_QWORD **)v20, **(_QWORD ***)v20 != v4) )
      {
        __fastfail(3u);
      }
      *v21 = v19;
      v19[1] = v21;
    }
    _m_prefetchw((const void *)(v8 + 184));
    v22 = *(_QWORD *)(v8 + 184);
    v23 = v22 - 16;
    if ( v22 >> 4 <= 1 )
    {
      v23 = 0LL;
    }
    if ( (v22 & 2) != 0
      || (v24 = *(_QWORD *)(v8 + 184),
          v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 184), v23, v22)) )
    {
      ExfReleasePushLock((_QWORD *)(v8 + 184));
    }
    KeAbPostRelease(v8 + 184);
    CurrentThread = KeGetCurrentThread();
    v26 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v26 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 44));
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 )
  {
    if ( (*(_BYTE *)(a1 + 27) & 1) != 0 )
    {
      v11 = *(void **)(v9 + 32);
      if ( v11 )
      {
        if ( *(_BYTE *)(v9 + 16) <= 1u )
        {
          ExFreePoolWithTag(v11, 0);
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = *(_SLIST_ENTRY **)(a1 + 32);
      P = CurrentPrcb->PPLookasideList[4].P;
      ++P->TotalFrees;
      if ( LOWORD(P->ListHead.Alignment) < P->Depth
        || (++P->FreeMisses,
            P = CurrentPrcb->PPLookasideList[4].L,
            ++P->TotalFrees,
            LOWORD(P->ListHead.Alignment) < P->Depth) )
      {
        RtlpInterlockedPushEntrySList(&P->ListHead, v13);
        *(_QWORD *)(a1 + 32) = 0LL;
      }
      else
      {
        ++P->FreeMisses;
        guard_dispatch_icall_no_overrides((__int64)v13);
        *(_QWORD *)(a1 + 32) = 0LL;
      }
    }
    else
    {
      if ( v5 )
      {
        v15 = (__int64 *)*((_QWORD *)v5 + 2);
        v16 = *v5;
        v17 = v5[1];
        v29 = *v5;
        v28 = v17;
        if ( (unsigned __int64)v15 >= 2 )
        {
          v18 = v5[2];
          if ( v18 )
          {
            PspReturnQuota(v15, 0LL, 1, v18);
          }
          PspDereferenceQuotaBlock((__int64)v15);
          v17 = v28;
          v16 = v29;
          v9 = *(_QWORD *)(a1 + 32);
        }
      }
      else
      {
        v17 = *(_DWORD *)(v8 + 108);
        v16 = *(_DWORD *)(v8 + 104);
        v28 = v17;
      }
      if ( v9 != 1 )
      {
        if ( v16 )
        {
          PspReturnQuota((__int64 *)v9, 0LL, 1, v16);
          v17 = v28;
        }
        if ( v17 )
        {
          PspReturnQuota((__int64 *)v9, 0LL, 0, v17);
        }
        PspDereferenceQuotaBlock(v9);
      }
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
  if ( v30 && (*(_BYTE *)(a1 + 27) & 0x40) == 0 )
  {
    ExFreePoolWithTag(*v30, 0);
    *v30 = 0LL;
  }
  if ( v31 )
  {
    v27 = *(void **)(v31 + 16);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(v31 + 16) = 0LL;
    }
  }
  if ( v6 && *v6 )
  {
    ExFreePoolWithTag(*v6, 0);
    *v6 = 0LL;
  }
  v10 = 1416258127;
  *(_BYTE *)(a1 + 24) = ObHeaderCookie ^ BYTE1(a1) ^ 1;
  if ( v8 )
  {
    v10 = *(_DWORD *)(v8 + 192);
  }
  ExFreePoolWithTag(v7, v10);
}

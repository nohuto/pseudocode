/*
 * XREFs of MiPruneUnusedList
 * Callers:
 *     MiDeleteCachedEntries
 *     MiPruneUnusedList
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeShouldYieldProcessor
 *     MiDeleteCachedSubsections
 *     MiDeleteMoreUnusedSegments
 *     MiInsertListSentinel
 *     MiMarkControlAreaDeleted
 *     MiPruneUnusedList
 *     MiRemoveEntryNotifySentinel
 *     MiRemoveListSentinel
 *     MiUnlinkUnusedControlArea
 *     MiUnlinkUnusedSubsection
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiPruneUnusedList(__int64 a1, int a2, KIRQL a3)
{
  __int64 v3; // r13
  KIRQL v4; // si
  int v5; // edi
  __int64 v7; // r15
  _QWORD *v8; // rbp
  unsigned __int64 **v10; // rdi
  unsigned int v11; // ebp
  unsigned __int64 *v12; // r14
  __int64 v13; // rdi
  unsigned int *v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned int v16; // r12d
  __int64 v17; // rbp
  __int64 v18; // rcx
  int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 *v21; // rdi
  __int64 v22; // r14
  unsigned __int64 v23; // r8
  LONG *v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+28h] [rbp-A0h]
  __int64 v29; // [rsp+30h] [rbp-98h]
  _QWORD *v30; // [rsp+40h] [rbp-88h]
  _OWORD v31[8]; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+10h]
  unsigned __int64 v34; // [rsp+E8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  v5 = *(_DWORD *)(a1 + 56);
  v7 = a2;
  v8 = (_QWORD *)(*(_QWORD *)(v3 + 2432) + 8LL);
  v30 = v8;
  if ( a2 == 1 )
  {
    MiPruneUnusedList(a1, 0LL);
LABEL_3:
    if ( !MiDeleteMoreUnusedSegments(v3, v8) && v5 )
    {
      return 1LL;
    }
    goto LABEL_8;
  }
  if ( a2 )
  {
    goto LABEL_3;
  }
LABEL_8:
  v10 = (unsigned __int64 **)(v3 + 16 * (v7 + 153));
  v29 = 0LL;
  v27 = 0LL;
  v11 = 0;
  v28 = 0LL;
  v12 = *v10;
  while ( 1 )
  {
    if ( v12 == (unsigned __int64 *)v10 )
    {
      v16 = 0;
      goto LABEL_19;
    }
    v13 = (__int64)(v12 - 1);
    ++v11;
    v34 = *v12;
    v32 = v11;
    if ( (*(v12 - 1) & 0x8000000000000000uLL) != 0LL )
    {
      v14 = 0LL;
      if ( v12[3] && (v12[6] & 0x20) == 0 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v14 = (unsigned int *)(v12 - 11);
      v13 = *(v12 - 11);
    }
    if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 72)) || !v12 )
    {
      goto LABEL_13;
    }
    v17 = 0LL;
    if ( (_DWORD)v7 == 1 )
    {
      v25 = *(_DWORD *)(v13 + 56);
      if ( v14 )
      {
        if ( (v25 & 1) == 0 )
        {
          MiUnlinkUnusedSubsection(v14);
          v26 = *(_QWORD *)v14;
          v17 = (__int64)v14;
          *((_QWORD *)v14 + 10) = 1LL;
          v14[8] &= ~1u;
          ++*(_DWORD *)(v26 + 76);
        }
      }
      else if ( (v25 & 0x20) != 0 || !*(_QWORD *)(v13 + 32) )
      {
        if ( *(_DWORD *)(v13 + 76) )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 72));
          v11 = v32;
          goto LABEL_14;
        }
        MiUnlinkUnusedControlArea(v13);
        if ( (*(_DWORD *)(v13 + 56) & 0x20) != 0 )
        {
          *(_QWORD *)(a1 + 80) += *(_QWORD *)(v13 + 32);
        }
        MiMarkControlAreaDeleted(v13, 0x11u);
LABEL_47:
        v17 = v13;
      }
LABEL_48:
      v22 = v27;
      goto LABEL_27;
    }
    if ( (_DWORD)v7 )
    {
      goto LABEL_48;
    }
    if ( !v14 )
    {
      MiRemoveEntryNotifySentinel((__int64 *)(v3 + 2352), v12);
      *(_DWORD *)(v13 + 56) &= ~0x40000000u;
      *(_QWORD *)(v13 + 16) = v13 + 8;
      *(_QWORD *)(v13 + 8) = v13 + 8;
      goto LABEL_47;
    }
    v29 = *((_QWORD *)v14 + 1);
    v28 = 0LL;
    v22 = 8LL * v14[11];
    if ( *(_QWORD *)(v13 + 64) && (*(_DWORD *)(v13 + 56) & 0x30000000) == 0x20000000 )
    {
      v28 = *((_QWORD *)v14 + 14);
      *((_QWORD *)v14 + 14) = 0LL;
    }
    MiUpdateSystemProtoPtesTree((_QWORD *)v14 + 15, 2);
    *((_QWORD *)v14 + 1) = 0LL;
    MiUnlinkUnusedSubsection(v14);
    v17 = (__int64)v14;
LABEL_27:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 72));
    if ( !v17 )
    {
      break;
    }
    v18 = 88LL * *(unsigned int *)(a1 + 1504);
    *(_QWORD *)(v18 + a1 + 96) = v17;
    *(_DWORD *)(v18 + a1 + 104) = v7;
    *(_BYTE *)(v18 + a1 + 108) = v14 == 0LL;
    if ( !(_DWORD)v7 && v14 )
    {
      *(_QWORD *)(v18 + a1 + 160) = v29;
      *(_QWORD *)(v18 + a1 + 168) = v22;
      *(_QWORD *)(v18 + a1 + 176) = v28;
    }
    v15 = v34;
    MiInsertListSentinel((__int64 *)(v3 + 2352), (_QWORD *)(v18 + a1 + 112), v34);
    v19 = *(_DWORD *)(a1 + 1504);
    v27 = v22;
    *(_DWORD *)(a1 + 1504) = v19 + 1;
    if ( v19 == 15 )
    {
      goto LABEL_35;
    }
    v11 = v32;
LABEL_33:
    v4 = a3;
    v12 = (unsigned __int64 *)v15;
    v10 = (unsigned __int64 **)(v3 + 16 * (v7 + 153));
  }
  v11 = v32;
  v27 = v22;
LABEL_13:
  if ( v11 < 0x40 || (v11 & 0xF) != 0 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v3 + 2112) & 0x40000000) == 0 )
  {
    v15 = v34;
    if ( KeShouldYieldProcessor() )
    {
      goto LABEL_35;
    }
    goto LABEL_33;
  }
  v15 = v34;
LABEL_35:
  v11 = 0;
  memset(v31, 0, 48);
  if ( *(_DWORD *)(a1 + 1504) )
  {
    v4 = a3;
    v20 = MiDeleteCachedSubsections(a1, a3);
    v21 = (__int64 *)(v3 + 2352);
  }
  else
  {
    v23 = v15;
    v21 = (__int64 *)(v3 + 2352);
    MiInsertListSentinel((__int64 *)(v3 + 2352), v31, v23);
    v4 = a3;
    v24 = (LONG *)(v3 + 2112);
    if ( a3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v24);
    }
    else
    {
      ExReleaseSpinLockExclusive(v24, a3);
    }
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 2112));
    v20 = MiRemoveListSentinel((__int64 *)(v3 + 2352), v31);
  }
  v34 = v20;
  if ( (_DWORD)v7 == 1 )
  {
    MiInsertListSentinel(v21, v31, v20);
    MiPruneUnusedList(a1, 0LL);
    v34 = MiRemoveListSentinel(v21, v31);
  }
  if ( MiDeleteMoreUnusedSegments(v3, v30) || !*(_DWORD *)(a1 + 56) )
  {
LABEL_14:
    v15 = v34;
    goto LABEL_33;
  }
  v10 = (unsigned __int64 **)(v3 + 16 * (v7 + 153));
  v16 = 1;
LABEL_19:
  if ( *(_DWORD *)(a1 + 1504) )
  {
    MiDeleteCachedSubsections(a1, v4);
  }
  if ( !(_DWORD)v7 && *v10 == (unsigned __int64 *)v10 )
  {
    *(_QWORD *)(v3 + 2192) = 0LL;
  }
  return v16;
}

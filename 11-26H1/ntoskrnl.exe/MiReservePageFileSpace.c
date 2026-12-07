/*
 * XREFs of MiReservePageFileSpace
 * Callers:
 *     MiFillNoReservationCluster
 *     MiWsleFlush
 * Callees:
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiDecrementModifiedWriteCount
 *     MiFindFreePageFileSpace
 *     MiGetPageFileSectionForReservation
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReservePageFileSpaceForPage
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUpdatePageFileHighInPte
 */

void __fastcall MiReservePageFileSpace(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  signed __int32 v3; // r12d
  ULONG_PTR v5; // r15
  struct _LIST_ENTRY *Address; // r13
  int Flink; // edi
  __int64 v8; // rsi
  __int64 Blink_low; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  __int64 Blink_high; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  unsigned int v16; // r8d
  unsigned int v17; // edx
  int v18; // ecx
  unsigned int v19; // ebx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r12
  unsigned int v22; // r13d
  __int64 v23; // rcx
  unsigned __int64 v24; // r12
  __int64 v25; // r14
  int v26; // r12d
  unsigned int v27; // esi
  unsigned __int64 updated; // rax
  _WORD *v29; // rdi
  int FreePageFileSpace; // edx
  unsigned __int64 v31; // rsi
  unsigned int v32; // ebx
  unsigned __int64 i; // r15
  int v34; // eax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rax
  __int64 *v39; // rax
  int v40; // rdx^4
  unsigned int v41; // edx
  unsigned int v42; // esi
  int v43; // esi
  unsigned int v44; // rax^4
  int v45; // rdx^4
  __int64 v46; // rsi
  __int64 v47; // rcx
  unsigned int v48; // edx
  __int64 v49; // rax
  __int64 v50; // rcx
  signed __int32 v51; // [rsp+20h] [rbp-78h]
  unsigned __int64 v52; // [rsp+28h] [rbp-70h] BYREF
  __int64 v53; // [rsp+30h] [rbp-68h]
  __int128 v54; // [rsp+38h] [rbp-60h] BYREF
  __int128 v55; // [rsp+48h] [rbp-50h]
  __int64 v56; // [rsp+58h] [rbp-40h]
  int v59; // [rsp+B8h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 1016);
  v51 = v3;
  v53 = 0LL;
  v56 = 0LL;
  v5 = a2;
  v54 = 0LL;
  v55 = 0LL;
  if ( (v3 & 0x3F0) == 0 )
  {
    return;
  }
  Address = 0LL;
  Flink = 0;
  if ( a3 )
  {
    v59 = 0;
    if ( (*(_DWORD *)(a3 + 184) & 0xF) != 0 )
    {
      v12 = a2 & 0xFFFFFFFFFFFFF000uLL;
      v15 = a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    }
    else
    {
      v8 = (__int64)(a2 << 25) >> 16;
      MiLockVadTree(1);
      Address = MiLocateAddress((__int64)(v5 << 25) >> 16);
      MiUnlockVadTree(1, 0x11u);
      if ( !Address )
      {
        return;
      }
      Flink = (int)Address[3].Flink;
      if ( (Flink & 0x8001D) != 0x80000 || (Flink & 0x200000) != 0 || (Flink & 0x40000) != 0 )
      {
        return;
      }
      Blink_low = LODWORD(Address[1].Blink);
      v10 = v8 & 0xFFFFFFFFFFE00000uLL;
      if ( v10 < (Blink_low | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)) << 12 )
      {
        v11 = 8 * ((Blink_low | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32)) & 0xFFFFFFFFFLL);
      }
      else
      {
        v11 = (v10 >> 9) & 0x7FFFFFFFF8LL;
      }
      v12 = v11 - 0x98000000000LL;
      Blink_high = HIDWORD(Address[1].Blink);
      v14 = v10 | 0x1FF000;
      if ( v14 > (Blink_high | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) << 12 )
      {
        v15 = 8 * ((Blink_high | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
      }
      else
      {
        v15 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
  }
  else
  {
    if ( !(unsigned int)MiGetPageFileSectionForReservation(a2, (__int64)&v54, 1) )
    {
      return;
    }
    v15 = *((_QWORD *)&v55 + 1);
    v12 = v55;
    v53 = v56;
    v59 = 1;
  }
  v16 = v3 & 0x3FF;
  v17 = ((__int64)(v15 - v12) >> 3) + 1;
  if ( v17 > v16 )
  {
    v46 = (__int64)(v15 - v5) >> 3;
    v47 = (__int64)(v5 - v12) >> 3;
    v48 = v17 - v16;
    if ( (unsigned int)v46 < v48 )
    {
      LODWORD(v47) = v47 - (v48 - v46);
    }
    v49 = 8LL * (unsigned int)v47;
    v50 = (unsigned int)v46 - v48;
    v12 = v5 - v49;
    if ( (unsigned int)v46 < v48 )
    {
      v50 = 0LL;
    }
    v15 = v5 + 8 * v50;
  }
  v18 = a3 != 0 ? 0x80 : 0;
  v19 = v18 + 1;
  if ( Address && (Flink & 0x400000) != 0 )
  {
    v19 = v18 | ((Flink & 0x3E0 | 0x18u) >> 3);
  }
  v20 = 0LL;
  v21 = v5 - 8;
  v22 = 0;
  v52 = 0LL;
  if ( v5 - 8 >= v12 )
  {
    do
    {
      if ( !(unsigned int)MiReservePageFileSpaceForPage((_WORD *)a1, v21, v19, (__int64 *)&v52) )
      {
        break;
      }
      ++v22;
      v21 -= 8LL;
    }
    while ( v21 >= v12 );
    v20 = v52;
    v5 = a2;
  }
  v23 = 0LL;
  v24 = v5 + 8;
  v25 = 0LL;
  v52 = 0LL;
  if ( v5 + 8 <= v15 )
  {
    do
    {
      if ( !(unsigned int)MiReservePageFileSpaceForPage((_WORD *)a1, v24, v19, (__int64 *)&v52) )
      {
        break;
      }
      v25 = (unsigned int)(v25 + 1);
      v24 += 8LL;
    }
    while ( v24 <= v15 );
    v23 = v52;
    v5 = a2;
  }
  v26 = 0;
  v27 = v22 + v25 + 1;
  if ( v20 )
  {
    v40 = HIDWORD(v20);
    if ( qword_140E2DB00 && (v20 & 0x10) == 0 )
    {
      v40 = HIDWORD(qword_140E2DB08) & HIDWORD(v20);
    }
    v23 = v20;
    v41 = v40 + 1;
  }
  else
  {
    if ( !v23 )
    {
      goto LABEL_27;
    }
    v44 = HIDWORD(v23);
    v45 = HIDWORD(v23);
    if ( qword_140E2DB00 && (v23 & 0x10) == 0 )
    {
      v44 = HIDWORD(qword_140E2DB08) & HIDWORD(v23);
    }
    if ( v27 >= v44 )
    {
LABEL_27:
      updated = 0LL;
      v26 = 16;
      goto LABEL_28;
    }
    if ( qword_140E2DB00 && (v23 & 0x10) == 0 )
    {
      v45 = HIDWORD(qword_140E2DB08) & HIDWORD(v23);
    }
    v41 = v45 - v27;
  }
  updated = MiUpdatePageFileHighInPte(v23, v41);
LABEL_28:
  v29 = (_WORD *)a1;
  v52 = updated;
  if ( (unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(a1, (__int64 *)&v52) )
  {
    v52 = 0LL;
    v26 = 16;
  }
  if ( !((_DWORD)v25 + v22) )
  {
    if ( v26 )
    {
      goto LABEL_53;
    }
    LOBYTE(v26) = 64;
  }
  FreePageFileSpace = MiFindFreePageFileSpace(a1, (__int64 *)&v52, v27, v26 | 1u);
  if ( FreePageFileSpace != v27 )
  {
    _InterlockedCompareExchange(
      (volatile signed __int32 *)(a1 + 1016),
      FreePageFileSpace ^ (FreePageFileSpace ^ v51) & 0xFFFFFC00,
      v51);
    if ( !FreePageFileSpace )
    {
      goto LABEL_53;
    }
    v42 = v27 - FreePageFileSpace;
    if ( (unsigned int)v25 >= v42 )
    {
      v25 = (unsigned int)v25 - v42;
    }
    else
    {
      v43 = v42 - v25;
      v25 = 0LL;
      v22 -= v43;
    }
  }
  v31 = v5 + 8 * v25;
  v32 = v19 & 0xFFFFFFFE;
  for ( i = v5 - 8LL * v22; i <= v31; i += 8LL )
  {
    v34 = MiReservePageFileSpaceForPage(v29, i, v32, (__int64 *)&v52);
    v35 = v52;
    if ( !v34 )
    {
      MiReleasePageFileInfo(a1, v52, 1);
    }
    v36 = v35;
    if ( qword_140E2DB00 && (v35 & 0x10) == 0 )
    {
      v35 &= qword_140E2DB08;
    }
    v37 = HIDWORD(v35);
    if ( v36 && qword_140E2DB00 )
    {
      if ( (v36 & 0x10) != 0 )
      {
        LODWORD(v36) = v36 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(v36) = qword_140E2DB08 & v36;
      }
    }
    v38 = (unsigned int)v36 | ((unsigned __int64)(unsigned int)(v37 + 1) << 32);
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & v38) != 0 )
      {
        v38 |= 0x10uLL;
      }
      else
      {
        v38 |= qword_140E2DB00;
      }
    }
    v29 = (_WORD *)a1;
    v52 = v38;
  }
LABEL_53:
  if ( v59 )
  {
    if ( *((_QWORD *)&v54 + 1) )
    {
      MiUnlockProtoPoolPage(*((__int64 *)&v54 + 1), v53);
    }
    v39 = MiDecrementModifiedWriteCount(v54, 0);
    if ( v39 )
    {
      MiReleaseControlAreaWaiters(v39);
    }
  }
}

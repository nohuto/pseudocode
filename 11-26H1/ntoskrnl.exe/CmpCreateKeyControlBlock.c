/*
 * XREFs of CmpCreateKeyControlBlock
 * Callers:
 *     CmpCreateRegistryRoot
 *     CmpDoParseKey
 *     CmpWalkOneLevel
 *     CmRenameKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmLockHiveSecurityShared
 *     CmpAllocateLayerInfoForKcb
 *     CmpCompareUnicodeString
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpEtwDumpKcb
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyControlBlock
 *     CmpGetNameControlBlock
 *     CmpLockKcbExclusive
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpTryToLockKcbExclusive
 *     CmpUnlockKcb
 *     CmUnlockHiveSecurity
 *     ExAllocateFromLookasideListEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     memset_0
 *     RtlUpcaseUnicodeChar
 */

__int64 CmpCreateKeyControlBlock(__int64 a1, int a2, ULONG_PTR a3, ULONG_PTR a4, char a5, __int64 a6, ...)
{
  ULONG_PTR v7; // r14
  int v8; // ebx
  unsigned __int16 *v9; // rsi
  int v10; // edx
  __int64 i; // rdi
  __int64 v12; // rcx
  unsigned __int8 *v13; // r15
  __int16 v14; // bp
  WCHAR *v15; // r12
  __int16 j; // si
  bool v17; // zf
  int v18; // r8d
  ULONG_PTR k; // rax
  ULONG_PTR v20; // rdx
  ULONG_PTR v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  PVOID v24; // rax
  __int64 v25; // rdi
  __int64 v26; // r13
  _DWORD *v27; // r15
  int v28; // eax
  __int16 v29; // bp
  _DWORD *NameControlBlock; // rax
  unsigned int v31; // edx
  ULONG_PTR v32; // rcx
  unsigned __int64 CellFlat; // rax
  struct _KLOCK_ENTRIES *v34; // r9
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  struct _KLOCK_ENTRIES *v37; // r9
  unsigned __int64 *v38; // rbx
  void *v39; // rdx
  AutoBoost *v40; // r14
  ULONG_PTR v41; // rcx
  unsigned int v42; // edx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v44; // rcx
  __int64 v45; // r14
  int v46; // ecx
  int v47; // ecx
  AutoBoost *v48; // rax
  void *v49; // rdx
  int v50; // r14d
  __int64 v51; // rbx
  __int64 v52; // rcx
  signed __int64 v53; // rbp
  WCHAR v54; // ax
  int v55; // r14d
  int LayerInfoForKcb; // ebx
  ULONG_PTR v58; // rbp
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  struct _KLOCK_ENTRIES *v64; // r9
  _QWORD *v65; // rcx
  __int64 v66; // rax
  _QWORD *v67; // rdx
  _DWORD *v68; // rcx
  void *v69; // rcx
  __int64 v70; // [rsp+38h] [rbp-60h] BYREF
  __int128 v71; // [rsp+40h] [rbp-58h] BYREF
  __int64 v72; // [rsp+A0h] [rbp+8h] BYREF
  int v73; // [rsp+A8h] [rbp+10h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp+18h]
  ULONG_PTR v75; // [rsp+B8h] [rbp+20h]
  __int64 v76; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v78; // [rsp+D8h] [rbp+40h]
  __int64 *v79; // [rsp+E0h] [rbp+48h]
  va_list va1; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v76 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, _QWORD);
  v79 = va_arg(va1, __int64 *);
  v75 = a4;
  BugCheckParameter2 = a3;
  v73 = a2;
  v72 = a1;
  v70 = 0LL;
  v7 = a3;
  HvpGetCellContextInitialize((__int64)&v70);
  if ( (*(_DWORD *)(a1 + 160) & 0x20) != 0 && *(struct _KTHREAD **)(a1 + 4176) != KeGetCurrentThread() )
  {
    return (unsigned int)-1073741772;
  }
  v8 = v78;
  v9 = (unsigned __int16 *)a6;
  v10 = *(_DWORD *)(a1 + 1656) - 1;
  v71 = 0LL;
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 1648)
                      + 24LL
                      * (((101027 * ((unsigned int)v78 ^ ((unsigned int)v78 >> 9))) ^ ((101027
                                                                                      * ((unsigned int)v78 ^ ((unsigned int)v78 >> 9))) >> 9)) & v10)
                      + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == v8 && *(_QWORD *)(i + 56) == v7 )
    {
      v12 = *(_QWORD *)(i + 64);
      v13 = (unsigned __int8 *)(v12 + 26);
      if ( (*(_DWORD *)(v12 + 12) & 1) != 0 )
      {
        v14 = *(_WORD *)(v12 + 24);
        v15 = *(WCHAR **)(a6 + 8);
        for ( j = *(_WORD *)a6 >> 1; j && v14; --j )
        {
          v54 = *v15;
          v55 = *v13;
          if ( *v15 != (_WORD)v55 )
          {
            if ( v54 >= 0x61u )
            {
              if ( v54 > 0x7Au )
              {
                v54 = RtlUpcaseUnicodeChar(v54);
              }
              else
              {
                v54 -= 32;
              }
            }
            if ( v54 != v55 )
            {
              v7 = BugCheckParameter2;
              v9 = (unsigned __int16 *)a6;
              goto LABEL_11;
            }
          }
          ++v15;
          ++v13;
          --v14;
        }
        v7 = BugCheckParameter2;
        v17 = j == v14;
        v9 = (unsigned __int16 *)a6;
        if ( v17 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        LOWORD(v71) = *(_WORD *)(v12 + 24);
        WORD1(v71) = v71;
        *((_QWORD *)&v71 + 1) = v12 + 26;
        if ( !(unsigned int)CmpCompareUnicodeString((__int64)v9, (__int64)&v71, 2) )
        {
LABEL_13:
          if ( i != 16 )
          {
            CmpReferenceKeyControlBlockLockNotHeld(i - 16);
            LayerInfoForKcb = 0;
            *v79 = i - 16;
            return (unsigned int)LayerInfoForKcb;
          }
          break;
        }
      }
    }
LABEL_11:
    ;
  }
  v18 = 0;
  for ( k = v7; k; v18 += v23 + 2 )
  {
    do
    {
      v20 = k;
      v21 = k;
      if ( (*(_DWORD *)(k + 184) & 0x40000) == 0 )
      {
        break;
      }
      k = *(_QWORD *)(k + 72);
    }
    while ( k );
    v22 = *(_QWORD *)(v21 + 80);
    v23 = *(unsigned __int16 *)(v22 + 24);
    if ( (*(_DWORD *)(v22 + 12) & 1) != 0 )
    {
      v23 *= 2;
    }
    k = *(_QWORD *)(v20 + 72);
  }
  if ( (unsigned int)*v9 + v18 + 2 > 0xFFFF )
  {
    return (unsigned int)-1073741811;
  }
  _InterlockedIncrement64(&CmPerfCounters);
  v24 = ExAllocateFromLookasideListEx(&CmpKcbLookaside);
  v25 = (__int64)v24;
  if ( !v24 )
  {
    return (unsigned int)-1073741670;
  }
  _InterlockedIncrement64(qword_140FD9480);
  memset_0(v24, 0, 0x138uLL);
  v26 = v72;
  *(_QWORD *)(v25 + 128) = v25 + 120;
  v27 = (_DWORD *)(v25 + 16);
  *(_QWORD *)(v25 + 120) = v25 + 120;
  v28 = v73;
  v29 = 1;
  *(_QWORD *)(v25 + 136) = 0LL;
  *(_QWORD *)(v25 + 144) = 0LL;
  *(_QWORD *)(v25 + 152) = 0LL;
  *(_QWORD *)(v25 + 160) = 0LL;
  *(_DWORD *)(v25 + 40) = v28;
  *(_DWORD *)(v25 + 16) = v8;
  *(_QWORD *)(v25 + 48) = 0LL;
  *(_QWORD *)v25 = 1LL;
  *(_QWORD *)(v25 + 32) = v26;
  *(_QWORD *)(v25 + 216) = v25 + 208;
  *(_QWORD *)(v25 + 208) = v25 + 208;
  *(_QWORD *)(v25 + 232) = v25 + 224;
  *(_QWORD *)(v25 + 224) = v25 + 224;
  *(_QWORD *)(v25 + 240) = 0LL;
  *(_DWORD *)(v25 + 248) = 0;
  *(_QWORD *)(v25 + 256) = 0LL;
  *(_DWORD *)(v25 + 264) = 0;
  *(_QWORD *)(v25 + 272) = 0LL;
  *(_DWORD *)(v25 + 280) = 0;
  *(_DWORD *)(v25 + 284) = -1;
  *(_QWORD *)(v25 + 288) = 0LL;
  NameControlBlock = CmpGetNameControlBlock(v9, (unsigned int *)va);
  *(_QWORD *)(v25 + 80) = NameControlBlock;
  if ( NameControlBlock )
  {
    v31 = *(_DWORD *)(v25 + 40);
    if ( v31 == -1 )
    {
      if ( ((*(_BYTE *)(v7 + 65) - 1) & 0xFD) == 0 )
      {
        *(_BYTE *)(v25 + 65) = 1;
      }
      if ( (a5 & 1) != 0 )
      {
        *(_WORD *)(v25 + 186) |= 4u;
      }
    }
    else
    {
      v32 = *(_QWORD *)(v25 + 32);
      if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v32, v31, (unsigned int *)&v70);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v32, v31, &v70);
      }
      v35 = *(_QWORD *)(v25 + 32);
      v36 = CellFlat;
      if ( (*(_DWORD *)(v35 + 160) & 0x8001) == 0
        && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
      {
        if ( (*(_BYTE *)(v35 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v35, (__int64)&v70);
        }
        else
        {
          HvpReleaseCellPaged(v35, (unsigned int *)&v70);
        }
        v38 = (unsigned __int64 *)(*(_QWORD *)(v25 + 32) + 72LL);
        v40 = (AutoBoost *)KeAbPreAcquire((__int64)v38, 0LL, 0LL, v37);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v38, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v38, 0, v40, (struct _KLOCK_ENTRIES *)v38);
        }
        if ( v40 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v40, v39);
          }
          else
          {
            *((_BYTE *)v40 + 10) = 1;
          }
        }
        v41 = *(_QWORD *)(v25 + 32);
        v42 = *(_DWORD *)(v25 + 40);
        if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(v41, v42, (unsigned int *)&v70);
        }
        else
        {
          CellPaged = HvpGetCellPaged(v41, v42, &v70);
        }
        v44 = *(_QWORD *)(v25 + 32);
        v36 = CellPaged;
        if ( (*(_DWORD *)(v44 + 160) & 0x8001) == 0
          && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
          && (int)HvpMarkCellDirty(v44, *(_DWORD *)(v25 + 40), 0, 1) >= 0 )
        {
          *(_BYTE *)(v36 + 12) |= CmpAccessBitForPhase;
        }
        v45 = *(_QWORD *)(v25 + 32);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v45 + 72));
        }
        KeAbPostRelease(v45 + 72);
      }
      *(_BYTE *)(v25 + 65) = *(_BYTE *)(v36 + 13) & 3;
      v46 = *(_DWORD *)(v36 + 40);
      *(_DWORD *)(v25 + 96) = *(_DWORD *)(v36 + 36);
      *(_DWORD *)(v25 + 100) = v46;
      *(_WORD *)(v25 + 186) = *(_WORD *)(v36 + 2);
      *(_DWORD *)(v25 + 112) = *(_DWORD *)(v36 + 20) + *(_DWORD *)(v36 + 24);
      *(_QWORD *)(v25 + 168) = *(_QWORD *)(v36 + 4);
      *(_WORD *)(v25 + 176) = *(_WORD *)(v36 + 52);
      *(_WORD *)(v25 + 178) = *(_WORD *)(v36 + 60);
      *(_DWORD *)(v25 + 180) = *(_DWORD *)(v36 + 64);
      v47 = *(_DWORD *)(v25 + 184) ^ ((unsigned __int8)*(_DWORD *)(v25 + 184) ^ (unsigned __int8)BYTE2(*(_DWORD *)(v36 + 52))) & 0xF;
      *(_DWORD *)(v25 + 184) = v47;
      *(_DWORD *)(v25 + 184) = v47 ^ ((unsigned __int8)v47 ^ (unsigned __int8)*(_WORD *)(v36 + 54)) & 0xF0;
      *(_BYTE *)(v25 + 185) = HIBYTE(*(_DWORD *)(v36 + 52));
      v48 = (AutoBoost *)KeAbPreAcquire(v25 + 48, 0LL, 1LL, v34);
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 48), 0LL) )
      {
        if ( v48 )
        {
          KeAbPostReleaseEx((struct _KTHREAD *)(v25 + 48), (unsigned __int64)v48);
        }
      }
      else
      {
        if ( v48 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v48, v49);
          }
          else
          {
            *((_BYTE *)v48 + 10) = 1;
          }
        }
        *(_QWORD *)(v25 + 56) = KeGetCurrentThread();
      }
      v50 = *(_DWORD *)(v36 + 44);
      LODWORD(v72) = 0;
      if ( v50 == -1 )
      {
        *(_QWORD *)(v25 + 88) = 0LL;
      }
      else
      {
        v51 = *(_QWORD *)(v25 + 32);
        CmLockHiveSecurityShared(v51);
        if ( !CmpFindSecurityCellCacheIndex(v51, v50, &v72) )
        {
          *(_QWORD *)(v25 + 88) = 0LL;
          CmUnlockHiveSecurity(v51);
          CmpUnlockKcb((char *)v25);
          LayerInfoForKcb = -1073741670;
          if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v26, (__int64)&v70);
          }
          else
          {
            HvpReleaseCellPaged(v26, (unsigned int *)&v70);
          }
          v7 = BugCheckParameter2;
          goto LABEL_100;
        }
        *(_QWORD *)(v25 + 88) = *(_QWORD *)(*(_QWORD *)(v51 + 1896) + 16LL * (unsigned int)v72 + 8);
        CmUnlockHiveSecurity(v51);
      }
      CmpUnlockKcb((char *)v25);
      v52 = *(_QWORD *)(v25 + 32);
      if ( (*(_BYTE *)(v52 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v52, (__int64)&v70);
      }
      else
      {
        HvpReleaseCellPaged(v52, (unsigned int *)&v70);
      }
      v7 = BugCheckParameter2;
    }
    if ( v7 )
    {
      v53 = _InterlockedIncrement64((volatile signed __int64 *)v7);
      if ( !v53 )
      {
        KeBugCheckEx(0x51u, 0x24uLL, v7, 0LL, 0LL);
      }
      if ( v53 == 1 )
      {
        KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
      }
      v17 = (*(_DWORD *)(v25 + 184) & 0x40000) == 0;
      *(_QWORD *)(v25 + 72) = v7;
      v29 = *(_WORD *)(v7 + 12);
      if ( v17 )
      {
        ++v29;
      }
    }
    *(_WORD *)(v25 + 12) = v29;
    v58 = v75;
    if ( !v75 )
    {
      goto LABEL_88;
    }
    CmpLockKcbExclusive(v75);
    CmpTryToLockKcbExclusive(v25, v62, v63, v64);
    if ( *(__int16 *)(v58 + 66) >= 127 )
    {
      LayerInfoForKcb = -1073741811;
    }
    else
    {
      LayerInfoForKcb = CmpAllocateLayerInfoForKcb(v58);
      if ( LayerInfoForKcb >= 0 )
      {
        LayerInfoForKcb = CmpAllocateLayerInfoForKcb(v25);
        if ( LayerInfoForKcb >= 0 )
        {
          CmpReferenceKeyControlBlock(v58);
          v65 = *(_QWORD **)(v25 + 192);
          *(_WORD *)(v25 + 66) = *(_WORD *)(v58 + 66) + 1;
          v66 = *(_QWORD *)(v58 + 192);
          v65[3] = v66;
          v67 = *(_QWORD **)(v66 + 40);
          if ( *v67 != v66 + 32 )
          {
            __fastfail(3u);
          }
          *v65 = v66 + 32;
          v65[1] = v67;
          *v67 = v65;
          *(_QWORD *)(v66 + 40) = v65;
          CmpUnlockKcb((char *)v25);
          CmpUnlockKcb((char *)v58);
LABEL_88:
          v59 = *(_QWORD *)(v25 + 32);
          v60 = 3LL
              * (((101027 * (*v27 ^ (*v27 >> 9))) ^ ((unsigned int)(101027 * (*v27 ^ (*v27 >> 9))) >> 9)) & (*(_DWORD *)(v59 + 1656) - 1));
          v61 = *(_QWORD *)(v59 + 1648);
          *(_QWORD *)(v25 + 24) = *(_QWORD *)(v61
                                            + 24LL
                                            * (((101027 * (*v27 ^ (*v27 >> 9))) ^ ((unsigned int)(101027
                                                                                                * (*v27 ^ (*v27 >> 9))) >> 9)) & (*(_DWORD *)(v59 + 1656) - 1))
                                            + 16);
          *(_QWORD *)(v61 + 8 * v60 + 16) = v27;
          if ( *(_BYTE *)(v26 + 2952) == 1 )
          {
            *(_WORD *)(v25 + 8) |= 0x20u;
          }
          if ( CmpTraceRoutine )
          {
            CmpEtwDumpKcb(v25, 0x16u);
          }
          LayerInfoForKcb = 0;
          *v79 = v25;
          return (unsigned int)LayerInfoForKcb;
        }
      }
    }
    CmpUnlockKcb((char *)v25);
    CmpUnlockKcb((char *)v58);
  }
  else
  {
    LayerInfoForKcb = -1073741670;
  }
LABEL_100:
  v68 = *(_DWORD **)(v25 + 80);
  if ( v68 )
  {
    CmpDereferenceNameControlBlockWithLock(v68);
  }
  if ( *(_QWORD *)(v25 + 72) )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v7);
  }
  v69 = *(void **)(v25 + 192);
  if ( v69 )
  {
    ExFreePoolWithTag(v69, 0);
  }
  *(_DWORD *)(v25 + 8) |= 0x80000u;
  CmpFreeKeyControlBlock((PVOID *)v25);
  return (unsigned int)LayerInfoForKcb;
}

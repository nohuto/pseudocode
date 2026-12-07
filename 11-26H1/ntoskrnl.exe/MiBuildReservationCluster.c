/*
 * XREFs of MiBuildReservationCluster
 * Callers:
 *     MiModwriterFillMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     MiAddLockedPageCharge
 *     MiAddToReservationCluster
 *     MiDecrementModifiedWriteCount
 *     MiGetPageForWriteCluster
 *     MiInsertPageInList
 *     MiMakeValidPte
 *     MiReferencePageForModifiedWrite
 *     MiReferencePfBackedSection
 *     MiRefPageFileSpaceBitmaps
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReleasePtes
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiSafeLockPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiBuildReservationCluster(_QWORD *a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // r13
  __int64 v7; // rsi
  unsigned __int8 v8; // al
  unsigned __int64 v9; // r14
  __int64 v10; // r12
  ULONG_PTR v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned int v16; // r15d
  __int64 v17; // rsi
  __int64 v18; // r13
  __int64 v19; // r12
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdi
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v25; // r13
  __int64 v26; // r8
  __int64 v27; // r12
  unsigned __int64 updated; // r14
  unsigned __int64 v29; // rbx
  unsigned int v30; // ecx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rdi
  unsigned int v33; // eax
  int v34; // r13d
  ULONG_PTR v35; // r14
  unsigned int v36; // eax
  __int64 v37; // rax
  unsigned int v38; // r12d
  unsigned int v39; // ecx
  __int64 v40; // r13
  __int64 v41; // r13
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rsi
  __int64 v44; // rbx
  __int64 *v45; // rdi
  ULONG_PTR v46; // r13
  __int64 v47; // rax
  __int64 v48; // rcx
  _QWORD *v49; // rbx
  __int64 *v50; // rdx
  unsigned __int64 v51; // rbx
  __int64 v52; // rsi
  __int64 v53; // r14
  unsigned __int8 CurrentIrql; // di
  __int64 *v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r8d
  __int64 v58; // rsi
  int v59; // eax
  _DWORD *v60; // rdi
  LONG *v61; // rsi
  KIRQL v62; // al
  int v63; // r14d
  unsigned __int64 v65; // rbx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rcx
  __int64 v71; // r8
  int v72; // eax
  unsigned __int64 v73; // rcx
  int v74; // [rsp+38h] [rbp-A9h]
  unsigned int v75; // [rsp+3Ch] [rbp-A5h] BYREF
  int v76; // [rsp+40h] [rbp-A1h] BYREF
  int v77; // [rsp+44h] [rbp-9Dh]
  __int64 v78; // [rsp+48h] [rbp-99h] BYREF
  unsigned __int64 v79; // [rsp+50h] [rbp-91h]
  __int64 v80; // [rsp+58h] [rbp-89h]
  __int64 v81; // [rsp+60h] [rbp-81h]
  void *Src; // [rsp+68h] [rbp-79h]
  __int64 v83; // [rsp+70h] [rbp-71h]
  unsigned __int64 v84; // [rsp+78h] [rbp-69h]
  __int128 v85; // [rsp+80h] [rbp-61h] BYREF
  __int128 v86; // [rsp+90h] [rbp-51h]
  __int64 v87; // [rsp+A0h] [rbp-41h]
  unsigned __int64 v88; // [rsp+A8h] [rbp-39h]
  unsigned __int64 v89; // [rsp+B0h] [rbp-31h]
  unsigned __int64 v90; // [rsp+B8h] [rbp-29h]
  __int64 v91; // [rsp+C0h] [rbp-21h]
  __int64 v92; // [rsp+C8h] [rbp-19h]
  __int128 v93; // [rsp+D0h] [rbp-11h]
  __int128 v94; // [rsp+E0h] [rbp-1h]
  _QWORD *v95; // [rsp+148h] [rbp+67h] BYREF
  __int64 v96; // [rsp+150h] [rbp+6Fh]
  unsigned int *v97; // [rsp+158h] [rbp+77h]
  _DWORD *v98; // [rsp+160h] [rbp+7Fh]

  v98 = a4;
  v97 = a3;
  v96 = a2;
  v95 = a1;
  v4 = *(_QWORD *)(a2 + 224);
  v87 = 0LL;
  v92 = 0LL;
  v5 = *(_WORD *)(a2 + 172) & 0xF;
  Src = a1;
  v76 = 0;
  v6 = 88 * v5;
  v85 = 0LL;
  v86 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  MiRefPageFileSpaceBitmaps((int *)a2, (__int64)&v85);
  v74 = 0;
  v75 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v7 = *(_QWORD *)(v4 + v6 + 4608);
        if ( v7 == 0x3FFFFFFFFFLL )
        {
          goto LABEL_133;
        }
        v8 = MiSafeLockPage(*(_QWORD *)(v4 + v6 + 4608));
        v9 = v8;
      }
      while ( v8 == 17 );
      v10 = 6 * v7;
      v11 = 48 * v7 - 0x220000000000LL;
      if ( v7 == *(_QWORD *)(v4 + v6 + 4608) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v8 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v9);
      }
    }
    v12 = *(_QWORD *)(v11 + 16);
    if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
    {
      v12 &= qword_140E2DB08;
    }
    v13 = HIDWORD(v12);
    if ( (unsigned int)v13 >= DWORD2(v85) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v8 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v9);
      }
LABEL_133:
      v16 = 0;
      LODWORD(v13) = 0;
LABEL_131:
      v38 = 0;
      goto LABEL_88;
    }
    if ( !_bittest64((const signed __int64 *)v86, v13) )
    {
      break;
    }
    MiUnlinkPageFromListEx(v11, 0);
    v65 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = v65 & 0xFFFFFFFFFFFFFFFBuLL;
    MiInsertPageInList(v11, 8u, v66, v67);
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v9 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(v9);
    }
    MiReleasePageFileInfo(v4, v65, 0);
  }
  MiReferencePageForModifiedWrite(v11, 1);
  v16 = 1;
  *v95 = v7;
  if ( *v97 == 1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v9 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(v9);
    }
    goto LABEL_131;
  }
  v77 = 0;
  v17 = *(_QWORD *)(v11 + 16);
  v79 = *(_QWORD *)(8 * v10 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
  v83 = *(_QWORD *)(v11 + 40) & 0xFFFFFFFFFFLL;
  v18 = 48 * v83 - 0x220000000000LL;
  LODWORD(v78) = 0;
  v91 = v18;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v78);
    }
    while ( *(__int64 *)(v18 + 24) < 0 );
  }
  MiAddLockedPageCharge(v18, 1, v14, v15);
  _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v9 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v9);
  }
  v19 = 4088LL;
  if ( *(__int64 *)(v11 + 40) >= 0 )
  {
    v20 = *((_QWORD *)&v94 + 1);
    v84 = v94;
    v80 = *((_QWORD *)&v93 + 1);
    v81 = v93;
    goto LABEL_21;
  }
  v68 = v79;
  v69 = MiReferencePfBackedSection(v79);
  if ( v69 )
  {
    v70 = *(_QWORD *)(v69 + 8);
    v71 = *(_QWORD *)v69;
    v22 = v68 & 0xFFFFFFFFFFFFF000uLL;
    v72 = *(_DWORD *)(v69 + 44);
    v20 = v68 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    v81 = v71;
    v77 = 1;
    if ( v22 < v70 )
    {
      v22 = v70;
    }
    v84 = v22;
    v73 = v70 + 8LL * (unsigned int)(v72 - 1);
    if ( v20 > v73 )
    {
      v20 = v73;
    }
    v80 = 0LL;
    if ( (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) != 0 )
    {
LABEL_121:
      v53 = v81;
      v52 = v80;
      goto LABEL_122;
    }
LABEL_21:
    v21 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    v90 = v21;
    v23 = v21;
    if ( !v21 )
    {
      goto LABEL_121;
    }
    ValidPte = MiMakeValidPte(v21, v83, 536870913);
    v25 = ((unsigned __int64)(unsigned int)v79 >> 3) & 0x1FF;
    *(_QWORD *)v23 = ValidPte;
    v89 = v25;
    v26 = 8 * v25 + ((__int64)(v23 << 25) >> 16);
    v79 = v26;
    if ( v77 )
    {
      v19 = 8 * ((v20 >> 3) & 0x1FF);
    }
    v27 = (__int64)(v19 - 8 * v25) >> 3;
    updated = v17 & 0xFFFFFFFFF801FC1FuLL;
    v88 = v17 & 0xFFFFFFFFF801FC1FuLL;
    v29 = v17 & 0xFFFFFFFFF801FC1FuLL;
    v30 = *v97;
    LODWORD(v78) = v30;
    if ( (unsigned int)v27 >= v30 - 1 )
    {
      LODWORD(v27) = v30 - 1;
    }
    if ( !qword_140E2DB00 || (v17 & 0x10) != 0 )
    {
      v31 = v17 & 0xFFFFFFFFF801FC1FuLL;
    }
    else
    {
      v31 = qword_140E2DB08 & v17;
    }
    v32 = HIDWORD(v31);
    if ( (unsigned int)(v27 + v32) >= DWORD2(v85) )
    {
      LODWORD(v27) = DWORD2(v85) - v32 - 1;
    }
    v33 = 0;
    v75 = 0;
    if ( (_DWORD)v27 )
    {
      v34 = 0;
      v35 = v26;
      do
      {
        v35 += 8LL;
        LODWORD(v32) = v32 + 1;
        if ( v29 )
        {
          if ( qword_140E2DB00 )
          {
            if ( (v29 & 0x10) != 0 )
            {
              v36 = v29 & 0xFFFFFFEF;
            }
            else
            {
              v36 = v29 & qword_140E2DB08;
            }
          }
          else
          {
            v36 = v29;
          }
        }
        else
        {
          v36 = 0;
        }
        v29 = v36 | ((unsigned __int64)(unsigned int)v32 << 32);
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & v29) != 0 )
          {
            v29 |= 0x10uLL;
          }
          else
          {
            v29 |= qword_140E2DB00;
          }
        }
        v37 = MiGetPageForWriteCluster((__int64)&v85 + 8, v35, v29, (int *)&v75, &v76);
        if ( v37 == -1 )
        {
          break;
        }
        ++v16;
        *++v95 = v37;
        if ( v37 == qword_140E363F8 )
        {
          ++v34;
        }
        if ( v76 == 3 && v16 >= 0x10 )
        {
          break;
        }
        LODWORD(v27) = v27 - 1;
      }
      while ( (_DWORD)v27 );
      v33 = v75;
      updated = v88;
      v30 = v78;
      LOWORD(v26) = v79;
      v74 = v34;
      v25 = v89;
    }
    v16 -= v33;
    v38 = v74 - v33;
    v39 = v30 - v16;
    v75 = v74 - v33;
    if ( v77 )
    {
      v40 = 8 * (v25 - ((v84 >> 3) & 0x1FF));
    }
    else
    {
      v40 = v26 & 0xFFF;
    }
    v41 = v40 >> 3;
    if ( (unsigned int)v41 >= v39 )
    {
      LODWORD(v41) = v39;
    }
    if ( !qword_140E2DB00 || (v17 & 0x10) != 0 )
    {
      v42 = updated;
    }
    else
    {
      v42 = qword_140E2DB08 & v17;
    }
    v43 = HIDWORD(v42);
    v44 = (unsigned int)(v43 - 1);
    if ( (unsigned int)v41 <= (unsigned int)v44 )
    {
      v44 = (unsigned int)v41;
    }
    if ( (_DWORD)v44 )
    {
      v45 = (__int64 *)((char *)Src + 8 * v44);
      memmove(v45, Src, 8LL * v16);
      v46 = v79;
      v75 = 0;
      do
      {
        LODWORD(v43) = v43 - 1;
        v46 -= 8LL;
        updated = MiUpdatePageFileHighInPte(updated, v43);
        v47 = MiGetPageForWriteCluster((__int64)&v85 + 8, v46, updated, (int *)&v75, &v76);
        if ( v47 == -1 )
        {
          break;
        }
        --v45;
        ++v16;
        *v45 = v47;
        if ( v47 == qword_140E363F8 )
        {
          ++v38;
        }
        if ( v76 == 3 && v16 >= 0x10 )
        {
          break;
        }
        LODWORD(v44) = v44 - 1;
      }
      while ( (_DWORD)v44 );
      v48 = v75;
      v49 = Src;
      v38 -= v75;
      v16 -= v75;
      v75 = v38;
      v50 = &v45[v48];
      if ( Src != v50 )
      {
        memmove(Src, v50, 8LL * v16);
      }
    }
    else
    {
      v49 = Src;
    }
    v51 = *(_QWORD *)(48LL * *v49 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v51 & 0x10) == 0 )
    {
      v51 &= qword_140E2DB08;
    }
    v13 = HIDWORD(v51);
    MiReleasePtes((__int64)&qword_140E369E8, v90, 1u);
    v18 = v91;
    v52 = v80;
    v53 = v81;
  }
  else
  {
    v52 = *((_QWORD *)&v93 + 1);
    v53 = v93;
LABEL_122:
    v38 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v22) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v22);
  }
  LODWORD(v95) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v95);
    }
    while ( *(__int64 *)(v18 + 24) < 0 );
  }
  MiRemoveLockedPageChargeAndDecRef(v18);
  _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v77 )
  {
    if ( v52 )
    {
      MiUnlockProtoPoolPage(v52, v92);
    }
    v55 = MiDecrementModifiedWriteCount(v53, 0);
    if ( v55 )
    {
      MiReleaseControlAreaWaiters(v55);
    }
  }
LABEL_88:
  v56 = *v97;
  if ( v16 < (unsigned int)v56 && v16 && v16 + (unsigned __int64)(unsigned int)v13 < DWORD2(v85) )
  {
    if ( (unsigned __int64)(unsigned int)v13 + v56 > DWORD2(v85) )
    {
      v57 = DWORD2(v85) - v13 - v16;
    }
    else
    {
      v57 = v56 - v16;
    }
    v58 = v96;
    v59 = MiAddToReservationCluster(v96, (__int64)&v85 + 8, v57, (unsigned int)v13 + v16, (_QWORD *)Src + v16, &v75);
    v38 = v75;
    v16 += v59;
  }
  else
  {
    v58 = v96;
  }
  v60 = (_DWORD *)v85;
  v61 = (LONG *)(v58 + 200);
  v62 = ExAcquireSpinLockExclusive(v61);
  v63 = (*v60)--;
  if ( v62 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v61);
  }
  else
  {
    ExReleaseSpinLockExclusive(v61, v62);
  }
  if ( v63 != 1 )
  {
    v60 = 0LL;
  }
  if ( v60 )
  {
    ExFreePoolWithTag(v60, 0);
  }
  *v97 = v16;
  *v98 = v16 - v38;
  return (unsigned int)v13;
}

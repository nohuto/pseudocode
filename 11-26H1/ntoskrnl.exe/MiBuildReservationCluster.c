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
  unsigned int Value; // ecx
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
  unsigned __int64 v66; // r14
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  __int64 v69; // r8
  int v70; // eax
  unsigned __int64 v71; // rcx
  int v72; // [rsp+38h] [rbp-A9h]
  unsigned int v73; // [rsp+3Ch] [rbp-A5h] BYREF
  int v74; // [rsp+40h] [rbp-A1h] BYREF
  int v75; // [rsp+44h] [rbp-9Dh]
  _KSCHEDULING_GROUP_POLICY v76; // [rsp+48h] [rbp-99h] BYREF
  unsigned __int64 v77; // [rsp+50h] [rbp-91h]
  __int64 v78; // [rsp+58h] [rbp-89h]
  __int64 v79; // [rsp+60h] [rbp-81h]
  void *Src; // [rsp+68h] [rbp-79h]
  __int64 v81; // [rsp+70h] [rbp-71h]
  unsigned __int64 v82; // [rsp+78h] [rbp-69h]
  __int128 v83; // [rsp+80h] [rbp-61h] BYREF
  __int128 v84; // [rsp+90h] [rbp-51h]
  __int64 v85; // [rsp+A0h] [rbp-41h]
  unsigned __int64 v86; // [rsp+A8h] [rbp-39h]
  unsigned __int64 v87; // [rsp+B0h] [rbp-31h]
  unsigned __int64 v88; // [rsp+B8h] [rbp-29h]
  __int64 v89; // [rsp+C0h] [rbp-21h]
  __int64 v90; // [rsp+C8h] [rbp-19h]
  __int128 v91; // [rsp+D0h] [rbp-11h]
  __int128 v92; // [rsp+E0h] [rbp-1h]
  _QWORD *v93; // [rsp+148h] [rbp+67h] BYREF
  __int64 v94; // [rsp+150h] [rbp+6Fh]
  unsigned int *v95; // [rsp+158h] [rbp+77h]
  _DWORD *v96; // [rsp+160h] [rbp+7Fh]

  v96 = a4;
  v95 = a3;
  v94 = a2;
  v93 = a1;
  v4 = *(_QWORD *)(a2 + 224);
  v85 = 0LL;
  v90 = 0LL;
  v5 = *(_WORD *)(a2 + 172) & 0xF;
  Src = a1;
  v74 = 0;
  v6 = 88 * v5;
  v83 = 0LL;
  v84 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  MiRefPageFileSpaceBitmaps((int *)a2, (__int64)&v83);
  v72 = 0;
  v73 = 0;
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
    if ( (unsigned int)v13 >= DWORD2(v83) )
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
    if ( !_bittest64((const signed __int64 *)v84, v13) )
    {
      break;
    }
    MiUnlinkPageFromListEx(v11, 0);
    v65 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = v65 & 0xFFFFFFFFFFFFFFFBuLL;
    MiInsertPageInList(v11, 8u);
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
  *v93 = v7;
  if ( *v95 == 1 )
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
  v75 = 0;
  v17 = *(_QWORD *)(v11 + 16);
  v77 = *(_QWORD *)(8 * v10 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
  v81 = *(_QWORD *)(v11 + 40) & 0xFFFFFFFFFFLL;
  v18 = 48 * v81 - 0x220000000000LL;
  v76.Value = 0;
  v89 = v18;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v76);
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
    v20 = *((_QWORD *)&v92 + 1);
    v82 = v92;
    v78 = *((_QWORD *)&v91 + 1);
    v79 = v91;
    goto LABEL_21;
  }
  v66 = v77;
  v67 = MiReferencePfBackedSection(v77);
  if ( v67 )
  {
    v68 = *(_QWORD *)(v67 + 8);
    v69 = *(_QWORD *)v67;
    v22 = v66 & 0xFFFFFFFFFFFFF000uLL;
    v70 = *(_DWORD *)(v67 + 44);
    v20 = v66 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    v79 = v69;
    v75 = 1;
    if ( v22 < v68 )
    {
      v22 = v68;
    }
    v82 = v22;
    v71 = v68 + 8LL * (unsigned int)(v70 - 1);
    if ( v20 > v71 )
    {
      v20 = v71;
    }
    v78 = 0LL;
    if ( (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) != 0 )
    {
LABEL_121:
      v53 = v79;
      v52 = v78;
      goto LABEL_122;
    }
LABEL_21:
    v21 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    v88 = v21;
    v23 = v21;
    if ( !v21 )
    {
      goto LABEL_121;
    }
    ValidPte = MiMakeValidPte(v21, v81, 536870913);
    v25 = ((unsigned __int64)(unsigned int)v77 >> 3) & 0x1FF;
    *(_QWORD *)v23 = ValidPte;
    v87 = v25;
    v26 = 8 * v25 + ((__int64)(v23 << 25) >> 16);
    v77 = v26;
    if ( v75 )
    {
      v19 = 8 * ((v20 >> 3) & 0x1FF);
    }
    v27 = (__int64)(v19 - 8 * v25) >> 3;
    updated = v17 & 0xFFFFFFFFF801FC1FuLL;
    v86 = v17 & 0xFFFFFFFFF801FC1FuLL;
    v29 = v17 & 0xFFFFFFFFF801FC1FuLL;
    Value = *v95;
    v76.Value = Value;
    if ( (unsigned int)v27 >= Value - 1 )
    {
      LODWORD(v27) = Value - 1;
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
    if ( (unsigned int)(v27 + v32) >= DWORD2(v83) )
    {
      LODWORD(v27) = DWORD2(v83) - v32 - 1;
    }
    v33 = 0;
    v73 = 0;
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
        v37 = MiGetPageForWriteCluster((__int64)&v83 + 8, v35, v29, (int *)&v73, &v74);
        if ( v37 == -1 )
        {
          break;
        }
        ++v16;
        *++v93 = v37;
        if ( v37 == qword_140E363F8 )
        {
          ++v34;
        }
        if ( v74 == 3 && v16 >= 0x10 )
        {
          break;
        }
        LODWORD(v27) = v27 - 1;
      }
      while ( (_DWORD)v27 );
      v33 = v73;
      updated = v86;
      Value = v76.Value;
      LOWORD(v26) = v77;
      v72 = v34;
      v25 = v87;
    }
    v16 -= v33;
    v38 = v72 - v33;
    v39 = Value - v16;
    v73 = v72 - v33;
    if ( v75 )
    {
      v40 = 8 * (v25 - ((v82 >> 3) & 0x1FF));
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
      v46 = v77;
      v73 = 0;
      do
      {
        LODWORD(v43) = v43 - 1;
        v46 -= 8LL;
        updated = MiUpdatePageFileHighInPte(updated, v43);
        v47 = MiGetPageForWriteCluster((__int64)&v83 + 8, v46, updated, (int *)&v73, &v74);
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
        if ( v74 == 3 && v16 >= 0x10 )
        {
          break;
        }
        LODWORD(v44) = v44 - 1;
      }
      while ( (_DWORD)v44 );
      v48 = v73;
      v49 = Src;
      v38 -= v73;
      v16 -= v73;
      v73 = v38;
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
    MiReleasePtes((__int64)&qword_140E369E8, v88, 1u);
    v18 = v89;
    v52 = v78;
    v53 = v79;
  }
  else
  {
    v52 = *((_QWORD *)&v91 + 1);
    v53 = v91;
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
  LODWORD(v93) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v93);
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
  if ( v75 )
  {
    if ( v52 )
    {
      MiUnlockProtoPoolPage(v52, v90);
    }
    v55 = MiDecrementModifiedWriteCount(v53, 0);
    if ( v55 )
    {
      MiReleaseControlAreaWaiters(v55);
    }
  }
LABEL_88:
  v56 = *v95;
  if ( v16 < (unsigned int)v56 && v16 && v16 + (unsigned __int64)(unsigned int)v13 < DWORD2(v83) )
  {
    if ( (unsigned __int64)(unsigned int)v13 + v56 > DWORD2(v83) )
    {
      v57 = DWORD2(v83) - v13 - v16;
    }
    else
    {
      v57 = v56 - v16;
    }
    v58 = v94;
    v59 = MiAddToReservationCluster(v94, (__int64)&v83 + 8, v57, (unsigned int)v13 + v16, (_QWORD *)Src + v16, &v73);
    v38 = v73;
    v16 += v59;
  }
  else
  {
    v58 = v94;
  }
  v60 = (_DWORD *)v83;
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
  *v95 = v16;
  *v96 = v16 - v38;
  return (unsigned int)v13;
}

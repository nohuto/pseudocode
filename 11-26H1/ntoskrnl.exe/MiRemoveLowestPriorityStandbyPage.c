/*
 * XREFs of MiRemoveLowestPriorityStandbyPage
 * Callers:
 *     MiDeletePartitionResources
 *     MiGetPage
 *     MiPruneStandbyPages
 *     MiPurgePartitionStandby
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquirePageListLock
 *     MiDiscardTransitionPfnEx
 *     MiFindSuitableLookasideReplacement
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPage
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiIsDecayPfn
 *     MiIsPartitionCachingMemory
 *     MiPageToNode
 *     MiRebuildStandbyLookasideList
 *     MiReleasePageListLock
 *     MiReplaceStandbyLookaside
 *     MiReplaceTransitionPage
 *     MiRepurposeDecayNode
 *     MiRestoreTransitionPte
 *     MiReturnFreeZeroPage
 *     MiSearchChannelTable
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 */

__int64 __fastcall MiRemoveLowestPriorityStandbyPage(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  int v4; // edi
  __int64 v5; // rbx
  ULONG_PTR v6; // r14
  unsigned int v7; // r8d
  __int64 v8; // r13
  __int64 v9; // r12
  unsigned __int64 v10; // r11
  int v11; // eax
  unsigned __int64 v12; // r13
  __int64 v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // r10
  ULONG_PTR v16; // r12
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r10
  int v20; // r9d
  unsigned __int64 v21; // rcx
  int v22; // ecx
  unsigned int v23; // ecx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int8 v30; // di
  unsigned int v31; // r14d
  volatile signed __int32 *v32; // rsi
  __int64 v33; // r8
  __int64 CurrentIrql; // r15
  _QWORD *v35; // rdx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  unsigned int Number; // esi
  __int64 v39; // rdx
  unsigned int i; // ecx
  __int64 v41; // r15
  unsigned int v42; // r12d
  volatile signed __int64 *v43; // rdi
  unsigned __int64 v44; // r13
  int v45; // ecx
  int v46; // r8d
  int v47; // r12d
  __int64 v48; // rcx
  LONG *v49; // r13
  __int64 v50; // rsi
  char v51; // cl
  int v52; // edx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v57; // rsi
  __int64 v58; // rbx
  unsigned int v59; // r8d
  unsigned __int8 v60; // r8
  int v61; // r11d
  unsigned __int8 v62; // r12
  int v63; // r15d
  __int64 v64; // r10
  __int64 v65; // r12
  __int64 v66; // rsi
  __int64 v67; // rax
  ULONG_PTR v68; // rsi
  __int64 v69; // rax
  signed __int64 v70; // r13
  __int64 v71; // rdx
  int PfnSlabType; // eax
  __int64 v73; // rdx
  unsigned __int64 v74; // r10
  __int64 v75; // r10
  unsigned __int8 v76; // dl
  __int64 v77; // r12
  bool v78; // zf
  volatile signed __int32 *v79; // rsi
  int v80; // eax
  ULONG_PTR v81; // r10
  char v82; // r15
  BOOL v83; // eax
  __int64 v84; // r12
  volatile signed __int32 *v85; // r15
  unsigned __int8 v86; // al
  unsigned __int8 v87; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v88; // [rsp+39h] [rbp-CFh]
  int v89; // [rsp+3Ch] [rbp-CCh]
  int v90; // [rsp+40h] [rbp-C8h]
  int v91; // [rsp+44h] [rbp-C4h]
  unsigned int v92; // [rsp+44h] [rbp-C4h]
  unsigned int v93; // [rsp+48h] [rbp-C0h]
  _QWORD *v94; // [rsp+50h] [rbp-B8h]
  unsigned int v96; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v97; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int64 v98; // [rsp+68h] [rbp-A0h]
  __int64 v99; // [rsp+70h] [rbp-98h]
  __int64 Page; // [rsp+78h] [rbp-90h]
  int v101; // [rsp+80h] [rbp-88h]
  __int64 v102; // [rsp+88h] [rbp-80h]
  unsigned __int64 v103; // [rsp+90h] [rbp-78h]
  __int64 v104; // [rsp+98h] [rbp-70h]
  volatile signed __int64 *v105; // [rsp+A0h] [rbp-68h]
  __int64 v106; // [rsp+A8h] [rbp-60h]
  __int128 v107; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-48h]
  __int128 v109; // [rsp+E8h] [rbp-20h]
  _OWORD v110[7]; // [rsp+F8h] [rbp-10h] BYREF

  v4 = a3;
  v5 = 0LL;
  LOBYTE(v3) = 17;
  v97 = a3;
  v6 = -1LL;
  v7 = 0;
  v104 = -1LL;
  Page = -1LL;
  v8 = -1LL;
  memset(v110, 0, 104);
  v93 = a2;
  v9 = a1;
  v99 = v3;
  v90 = 0;
  v10 = 0xFFFFDE0000000018uLL;
  v11 = a2;
  if ( !(_DWORD)a2 )
  {
    v16 = 0LL;
    goto LABEL_6;
  }
  v12 = 0LL;
  a2 = a1 + 21416;
  v98 = 0LL;
  v103 = a1 + 21416;
  v108 = 0x3FFFFFFFFFLL;
LABEL_3:
  v13 = v7;
  v14 = 88LL * v7;
  v15 = (_QWORD *)(v14 + v9 + 3648);
  v94 = v15;
  if ( *v15 == v108 )
  {
    goto LABEL_4;
  }
  v33 = v14 + v9;
  v106 = v14 + v9;
  memset(v110, 0, 104);
  if ( (_BYTE)v3 == 17 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v99 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      v15 = v94;
      a2 = v9 + 21416;
      v10 = 0xFFFFDE0000000018uLL;
    }
  }
  if ( v12
    || !(unsigned int)MiIsPartitionCachingMemory(v9, a2, v33, 1LL)
    && ((v12 = *(_QWORD *)(v9 + 544), (v98 = v12) != 0)
     || (_QWORD *)*v35 != v35 && (v12 = *(_QWORD *)(*v35 - 8LL), (v98 = v12) != 0)) )
  {
    if ( v12 > 1 && Page == -1 && (v4 & 0x200) == 0 )
    {
      if ( (unsigned __int64)MiGetAvailablePagesBelowPriority(v12, 0) >= 0x100
        || *(_QWORD *)(v12 + 22464) >= 0x4000uLL
        || (MiFlags & 0x100000000000LL) != 0 )
      {
        v107 = 0LL;
        MiInitializePageColorBase(0LL, 3, 0, (__int64)&v107);
        v86 = _InterlockedExchangeAdd((volatile signed __int32 *)v107, 1u);
        Page = MiGetPage(v12, v86 | DWORD2(v107) & 0xFFFFFF00, 1LL);
        v10 = 0xFFFFDE0000000018uLL;
        if ( Page == -1 )
        {
          v12 = 1LL;
        }
        v98 = v12;
      }
      v15 = v94;
    }
  }
  else
  {
    v98 = v36;
  }
  v101 = 0;
  v91 = 0;
  v37 = (v13 << 9) + 8128;
  Number = KeGetPcr()->Prcb.Number;
  v39 = v9 + v37;
  v102 = v39;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x40 )
  {
    Number &= 0x3Fu;
  }
  else
  {
    if ( 0x40 / (unsigned int)KeNumberProcessors_0 > 1 )
    {
      Number *= 0x40 / (unsigned int)KeNumberProcessors_0;
    }
    v39 = v102;
  }
  for ( i = 0; ; ++i )
  {
    v96 = i;
    if ( i >= 0x40 )
    {
      break;
    }
    v6 = *(_QWORD *)(v39 + 8LL * Number);
    if ( v6 == -1LL )
    {
      goto LABEL_63;
    }
    v41 = 48 * v6;
    v42 = 0;
    v43 = (volatile signed __int64 *)(48 * v6 + v10);
    v105 = v43;
LABEL_65:
    if ( _interlockedbittestandset64((volatile signed __int32 *)v43, 0x3FuLL) )
    {
      while ( 1 )
      {
        if ( (++v42 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v42);
            v10 = 0xFFFFDE0000000018uLL;
            goto LABEL_68;
          }
          v10 = 0xFFFFDE0000000018uLL;
        }
        _mm_pause();
LABEL_68:
        if ( *(__int64 *)(v41 + v10) >= 0 )
        {
          goto LABEL_65;
        }
      }
    }
    v39 = v102;
    v4 = v97;
    if ( *(_QWORD *)(v102 + 8LL * Number) != v6 )
    {
      goto LABEL_197;
    }
    v44 = v41 - 0x220000000000LL;
    *(_QWORD *)&v107 = v41 - 0x220000000000LL;
    if ( !byte_140E3C0E6 )
    {
      v46 = 9;
LABEL_140:
      v89 = v46;
      goto LABEL_74;
    }
    v45 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v41 / 48) >> 9));
    if ( (_BYTE)v45 )
    {
      v46 = v45 - 1;
      goto LABEL_140;
    }
    v89 = 9;
    v46 = 9;
LABEL_74:
    v47 = v101;
    if ( (unsigned int)MiAcquirePageListLock((__int64)v94, (__int64 *)(v41 - 0x220000000000LL), v46, v101, v110) )
    {
      v109 = 0LL;
      if ( v6 < qword_140E34B70 || v6 >= qword_140E34B70 + 2048 )
      {
        v48 = *(_QWORD *)(v41 - 0x21FFFFFFFFF0LL);
        if ( (v48 & 0x400) != 0 )
        {
          if ( (v48 & 8) != 0 )
          {
            goto LABEL_101;
          }
        }
        else if ( (v48 & 0x10000000) != 0 )
        {
          goto LABEL_101;
        }
      }
      else
      {
LABEL_101:
        v57 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v41 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
        v102 = v57;
        v58 = (unsigned int)MiPageToNode(v6);
        v59 = *(_DWORD *)(v41 - 0x21FFFFFFFFE0LL);
        if ( (*(_QWORD *)(v41 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
        {
          goto LABEL_198;
        }
        if ( (*(_DWORD *)(v41 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
        {
          goto LABEL_103;
        }
        if ( v44 < 0xFFFFDE0000000000uLL
          || v44 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
          || MiIsDecayPfn(v41 / 48, (__int64)((unsigned __int128)(v41 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
        {
LABEL_198:
          v92 = 5;
        }
        else if ( (v59 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v41 - 0x220000000000LL) != 9 )
        {
LABEL_103:
          v92 = HIBYTE(v59) & 7;
        }
        else
        {
          v92 = 5;
        }
        if ( qword_140E2DAA8 )
        {
          v60 = *((_BYTE *)MiSearchChannelTable(v6) + 12);
        }
        else
        {
          v60 = 0;
        }
        v61 = v89;
        v88 = v60;
        if ( v89 < 9 )
        {
          if ( v89 == 8 )
          {
            v62 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v41 / 48) >> 9) + 1) & 0x7F;
          }
          else
          {
            v62 = 0;
          }
        }
        else
        {
          v62 = BYTE8(v109);
        }
        v87 = v62;
        LODWORD(a2) = LOBYTE(v110[0]);
        v63 = 0;
        do
        {
          if ( v63 )
          {
            if ( v63 == 1 )
            {
              v65 = v57 + ((unsigned __int64)v92 << 9) + 12224;
            }
            else
            {
              v64 = *(_QWORD *)(v57 + 16);
              if ( v61 < 9 )
              {
                v76 = 0;
                if ( v61 == 8 )
                {
                  v76 = v62;
                }
                v77 = v76;
                LODWORD(a2) = LOBYTE(v110[0]);
                v65 = *(_QWORD *)(56320 * v58 + v64 + 232LL * v61 + 14816)
                    + (((unsigned __int64)v92 << 9) | (v77 << 12));
              }
              else
              {
                v65 = v64 + ((v92 | (8LL * v60)) << 9) + 56320 * v58 + 5568;
              }
            }
          }
          else
          {
            v65 = v57 + ((unsigned __int64)v92 << 9) + 8128;
          }
          v66 = 0LL;
          while ( *(_QWORD *)(v65 + 8 * v66) != v6 )
          {
            v66 = (unsigned int)(v66 + 1);
            if ( (unsigned int)v66 >= 0x40 )
            {
              if ( (_DWORD)v66 == 64 )
              {
                goto LABEL_117;
              }
              break;
            }
          }
          if ( !MiFindSuitableLookasideReplacement(v63, v65, v66, v44, a2) )
          {
            v67 = (unsigned int)v66;
            v68 = *(_QWORD *)(v65 + 8 * v66);
            *(_QWORD *)(v65 + 8 * v67) = -1LL;
            if ( v68 != -1LL && (v68 < qword_140E34B70 || v68 >= qword_140E34B70 + 2048) )
            {
              v105 = (volatile signed __int64 *)(48 * v68 - 0x21FFFFFFFFF0LL);
              v69 = -9LL;
              if ( (*v105 & 0x400) == 0 )
              {
                v69 = -268435457LL;
              }
              v70 = v69 & *v105;
              MiPageToNode(v68);
              if ( qword_140E2DAA8 )
              {
                MiSearchChannelTable(v68);
              }
              *v105 = v70;
              v44 = v107;
            }
          }
          v61 = v89;
LABEL_117:
          LODWORD(a2) = LOBYTE(v110[0]);
          ++v63;
          v57 = v102;
          v60 = v88;
          v62 = v87;
        }
        while ( v63 < 3 );
        v4 = v97;
      }
      v49 = (LONG *)(v106 + 3680);
      goto LABEL_79;
    }
    v39 = v102;
    v78 = v91++ == 7;
    v10 = 0xFFFFDE0000000018uLL;
    if ( v78 )
    {
      v47 = 1;
    }
    v101 = v47;
LABEL_197:
    _InterlockedAnd64(v105, 0x7FFFFFFFFFFFFFFFuLL);
    i = v96 - 1;
    LOBYTE(Number) = Number - 1;
LABEL_63:
    v15 = v94;
    Number = ((_BYTE)Number + 1) & 0x3F;
  }
  v9 = a1;
  v49 = (LONG *)(v106 + 3680);
  while ( 1 )
  {
    v6 = *v15;
    if ( *v15 == 0x3FFFFFFFFFLL )
    {
      v7 = v90;
      a2 = v9 + 21416;
      v12 = v98;
      v6 = -1LL;
LABEL_4:
      LOBYTE(v3) = v99;
      v90 = ++v7;
      if ( v7 >= v93 )
      {
        goto LABEL_5;
      }
      v10 = 0xFFFFDE0000000018uLL;
      goto LABEL_3;
    }
    v96 = 0;
    v79 = (volatile signed __int32 *)(v10 + 48 * v6);
    while ( _interlockedbittestandset64(v79, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v96);
        v10 = 0xFFFFDE0000000018uLL;
      }
      while ( *(__int64 *)(48 * v6 - 0x21FFFFFFFFE8LL) < 0 );
    }
    if ( (*(_BYTE *)(48 * v6 - 0x21FFFFFFFFDELL) & 7) == 2
      && ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FF) == *(_WORD *)v9 )
    {
      break;
    }
LABEL_206:
    _InterlockedAnd64((volatile signed __int64 *)v79, 0x7FFFFFFFFFFFFFFFuLL);
    v15 = v94;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v49);
  if ( v6 != *v94 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v49);
    v9 = a1;
    v10 = 0xFFFFDE0000000018uLL;
    goto LABEL_206;
  }
  MiRebuildStandbyLookasideList(48 * v6 - 0x220000000000LL, 0, 1);
  if ( MiIsDecayPfn(v6, v71) )
  {
    PfnSlabType = 9;
  }
  else
  {
    PfnSlabType = MiGetPfnSlabType(48 * v6 - 0x220000000000LL);
  }
  MiReplaceStandbyLookaside(v6, 0xFFFFFFFFFFFFFFFFuLL, PfnSlabType, 0);
  if ( MiIsDecayPfn(v6, v73) )
  {
    v74 = *(_QWORD *)(48 * v6 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v74 & 0x10) == 0 )
    {
      v74 &= qword_140E2DB08;
    }
    v75 = (v74 >> 12) & 0xFFFFFFFFFFLL;
    if ( v75 == v6 )
    {
      MiRepurposeDecayNode((PSLIST_ENTRY)(48 * v6 - 0x220000000000LL));
    }
    else if ( !_interlockedbittestandset64((volatile signed __int32 *)(48 * v75 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      v6 = v75;
      _InterlockedAnd64((volatile signed __int64 *)v79, 0x7FFFFFFFFFFFFFFFuLL);
      v80 = MiGetPfnSlabType(48 * v75 - 0x220000000000LL);
      MiReplaceStandbyLookaside(v81, 0xFFFFFFFFFFFFFFFFuLL, v80, 0);
      goto LABEL_171;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v49);
    _InterlockedAnd64((volatile signed __int64 *)v79, 0x7FFFFFFFFFFFFFFFuLL);
    v6 = -1LL;
    v9 = a1;
    v7 = v90 - 1;
    a2 = v103;
    v12 = v98;
    goto LABEL_4;
  }
LABEL_171:
  if ( v6 == -1LL )
  {
    v7 = v90;
    v9 = a1;
    a2 = v103;
    v12 = v98;
    goto LABEL_4;
  }
LABEL_79:
  v50 = 48 * v6;
  v5 = 48 * v6 - 0x220000000000LL;
  if ( byte_140E3C0E6 )
  {
    a2 = (unsigned __int64)(v50 / 48) >> 9;
    v51 = *(_BYTE *)(qword_140E3D480 + 2 * a2);
    if ( v51 )
    {
      if ( v51 != 10 )
      {
        if ( LOBYTE(v110[0]) )
        {
          if ( BYTE8(v110[1]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v110[1] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            BYTE8(v110[1]) = 0;
          }
          if ( LOBYTE(v110[3]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v110[2] + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            LOBYTE(v110[3]) = 0;
          }
          if ( BYTE8(v110[4]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v110[4] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            BYTE8(v110[4]) = 0;
          }
          if ( LOBYTE(v110[6]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v110[5] + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            LOBYTE(v110[6]) = 0;
          }
          ExReleaseSpinLockSharedFromDpcLevel(v49);
        }
        else
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v49);
        }
        if ( (MiUnlinkPageFromListEx(48 * v6 - 0x220000000000LL, 0) & 3) != 0 )
        {
          MiDiscardTransitionPfnEx(48 * v6 - 0x220000000000LL, 0);
        }
        else
        {
          if ( (*(_QWORD *)(v50 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v50 - 0x21FFFFFFFFE0LL) &= 0xF8FFFFFF;
          }
          MiInsertPageInList(48 * v6 - 0x220000000000LL, 2048LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v50 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
        v9 = a1;
        v7 = v90 - 1;
        a2 = v103;
        v12 = v98;
        goto LABEL_4;
      }
    }
  }
  v7 = v90;
  LOBYTE(v3) = v99;
LABEL_5:
  v11 = v93;
  v8 = Page;
  v16 = (ULONG_PTR)v94;
LABEL_6:
  if ( v7 != v11 )
  {
    v17 = 0;
    if ( v8 == -1 || (*(_DWORD *)(v5 + 32) & 0xC00000) != 0x400000 || (unsigned int)MiGetPagePrivilege(v5, 1, 0LL) )
    {
      v19 = a1;
    }
    else
    {
      v18 = *(_QWORD *)(v5 + 16);
      if ( (v18 & 0x400) != 0
        || (v19 = a1, (v18 & 8) != 0)
        && (unsigned __int16)v18 >> 12 != *(_DWORD *)(a1 + 1316)
        && (*(_WORD *)(*(_QWORD *)(a1 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v5 + 16)) >> 4) + 22304) + 172LL) & 0x800) == 0 )
      {
        v82 = MiUnlinkPageFromListEx(v5, (LOBYTE(v110[0]) != 0) + 1);
        MiReleasePageListLock(v16, (__int64)v110);
        if ( (v82 & 3) != 0 )
        {
          MiRestoreTransitionPte(v5);
          v83 = (v82 & 2) == 0 || (v4 & 0x200) != 0;
        }
        else
        {
          v84 = 48 * v8 - 0x220000000000LL;
          v97 = 0;
          v85 = (volatile signed __int32 *)(48 * v8 - 0x21FFFFFFFFE8LL);
          while ( _interlockedbittestandset64(v85, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v97);
            }
            while ( *(__int64 *)(48 * v8 - 0x21FFFFFFFFE8LL) < 0 );
          }
          if ( (unsigned int)MiReplaceTransitionPage(v5, v84, 9, 7) )
          {
            MiInsertPageInList(v84, 4LL);
            _InterlockedAnd64((volatile signed __int64 *)v85, 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            MiReturnFreeZeroPage(v84, 0);
            _InterlockedAnd64((volatile signed __int64 *)v85, 0x7FFFFFFFFFFFFFFFuLL);
            MiRestoreTransitionPte(v5);
          }
          v83 = 1;
          v8 = -1LL;
        }
        LOBYTE(v3) = v99;
        v20 = v83;
        goto LABEL_16;
      }
    }
    v20 = MiUnlinkStandbyPage(v19, (char *)v110, v16, v6, v4);
    v21 = *(_QWORD *)(v5 + 16);
    LODWORD(a2) = BYTE2(v21);
    v22 = (unsigned __int8)(v21 >> 2);
    if ( (*(_QWORD *)(v5 + 16) & 0x400LL) != 0 )
    {
      LODWORD(a2) = v22;
    }
    if ( (a2 & 1) != 0 )
    {
      v17 = 1;
    }
LABEL_16:
    v23 = *(_DWORD *)(v5 + 32) & 0xD7C7FFFF;
    *(_QWORD *)(v5 + 40) &= ~0x8000000000000000uLL;
    v24 = 0;
    *(_DWORD *)(v5 + 32) = v23;
    if ( (*(_QWORD *)(v5 + 40) & 0x10000000000LL) != 0 )
    {
      v24 = *(_DWORD *)(v5 + 36) & 0x18000000;
    }
    *(_DWORD *)(v5 + 36) = v24;
    *(_QWORD *)v5 = 0LL;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 32) & 0xFFF8FFFF | 0x50000;
    v25 = 128LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    v26 = *(_QWORD *)(v5 + 16);
    if ( v26 )
    {
      v25 = v26 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else if ( qword_140E2DB00 )
    {
      LODWORD(a2) = qword_140E2DB00 | 0x80;
      v25 = 144LL;
      if ( (qword_140E2DB00 & 0x80u) == 0LL )
      {
        v25 = qword_140E2DB00 | 0x80;
      }
    }
    *(_QWORD *)(v5 + 16) = v25;
    if ( v17 )
    {
      v27 = *(_QWORD *)(v5 + 16);
      if ( v27 && qword_140E2DB00 )
      {
        if ( (v27 & 0x10) != 0 )
        {
          LODWORD(v27) = v27 & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(v27) = qword_140E2DB08 & v27;
        }
      }
      v27 = (unsigned int)v27;
      a2 = (unsigned int)v27 | 0xFFFFFFFD00000000uLL;
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & a2) != 0 )
        {
          v28 = v27 | 0xFFFFFFFD00000010uLL;
        }
        else
        {
          v28 = qword_140E2DB00 | (unsigned int)v27 | 0xFFFFFFFD00000000uLL;
        }
      }
      else
      {
        v28 = (unsigned int)v27 | 0xFFFFFFFD00000000uLL;
      }
      *(_QWORD *)(v5 + 16) = v28;
    }
    if ( v20 )
    {
      v104 = v6;
    }
    else
    {
      MiReturnFreeZeroPage(v5, 0);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v8 != -1 )
  {
    v29 = 48 * v8;
    v30 = KeGetCurrentIrql();
    if ( v30 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v30, a2);
    }
    v31 = 0;
    v32 = (volatile signed __int32 *)(v29 - 0x21FFFFFFFFE8LL);
    while ( _interlockedbittestandset64(v32, 0x3FuLL) )
    {
      do
      {
        if ( (++v31 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v31);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v29 - 0x21FFFFFFFFE8LL) < 0 );
    }
    if ( (*(_BYTE *)(v29 - 0x21FFFFFFFFDELL) & 7) == 6 )
    {
      *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x50000;
    }
    v52 = *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL);
    *(_QWORD *)(v29 - 0x21FFFFFFFFD8LL) &= ~0x8000000000000000uLL;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) = v52 & 0xD7C7FFFF;
    v53 = 0;
    if ( (*(_QWORD *)(v29 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
    {
      v53 = *(_DWORD *)(v29 - 0x21FFFFFFFFDCLL) & 0x18000000;
    }
    *(_DWORD *)(v29 - 0x21FFFFFFFFDCLL) = v53;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) &= ~0x10000000u;
    *(_QWORD *)(v29 - 0x21FFFFFFFFE8LL) &= 0xC000000000000000uLL;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) &= 0xFFFF0000;
    v54 = (unsigned int)((*(_QWORD *)(v29 - 0x21FFFFFFFFF0LL) & 0x3E0) != 0) + 1;
    v55 = *(_QWORD *)(v29 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v55 & 0x10) == 0 )
    {
      HIDWORD(v55) &= HIDWORD(qword_140E2DB08);
    }
    if ( HIDWORD(v55) == -3 )
    {
      v54 = (unsigned int)((*(_QWORD *)(v29 - 0x21FFFFFFFFF0LL) & 0x3E0LL) != 0) + 1025;
    }
    MiInsertPageInFreeOrZeroedList(v29 / 48, v54);
    _InterlockedAnd64((volatile signed __int64 *)v32, 0x7FFFFFFFFFFFFFFFuLL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
    }
    __writecr8(v30);
  }
  if ( (_BYTE)v3 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
    }
    __writecr8((unsigned __int8)v3);
  }
  return v104;
}

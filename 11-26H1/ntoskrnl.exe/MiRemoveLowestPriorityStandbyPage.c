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
  unsigned int AllFlags; // edi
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
  __int64 CurrentIrql; // r15
  _QWORD *v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  unsigned int Number; // esi
  __int64 v38; // rdx
  unsigned int i; // ecx
  __int64 v40; // r15
  unsigned int v41; // r12d
  volatile signed __int64 *v42; // rdi
  unsigned __int64 v43; // r13
  int v44; // ecx
  int v45; // r8d
  int v46; // r12d
  __int64 v47; // rcx
  LONG *v48; // r13
  __int64 v49; // rsi
  char v50; // cl
  int v51; // edx
  int v52; // eax
  __int16 v53; // dx
  __int64 v54; // rax
  __int64 v56; // rsi
  __int64 v57; // rbx
  unsigned int v58; // r8d
  unsigned __int8 v59; // r8
  int v60; // r11d
  unsigned __int8 v61; // r12
  int v62; // r15d
  __int64 v63; // r10
  __int64 v64; // r12
  __int64 v65; // rsi
  __int64 v66; // rax
  ULONG_PTR v67; // rsi
  __int64 v68; // rax
  signed __int64 v69; // r13
  int PfnSlabType; // eax
  unsigned __int64 v71; // r10
  __int64 v72; // r10
  unsigned __int8 v73; // dl
  __int64 v74; // r12
  bool v75; // zf
  volatile signed __int32 *v76; // rsi
  int v77; // eax
  ULONG_PTR v78; // r10
  char v79; // r15
  BOOL v80; // eax
  __int64 v81; // r12
  volatile signed __int32 *v82; // r15
  unsigned __int8 v83; // al
  unsigned __int8 v84; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v85; // [rsp+39h] [rbp-CFh]
  int v86; // [rsp+3Ch] [rbp-CCh]
  int v87; // [rsp+40h] [rbp-C8h]
  int v88; // [rsp+44h] [rbp-C4h]
  unsigned int v89; // [rsp+44h] [rbp-C4h]
  unsigned int v90; // [rsp+48h] [rbp-C0h]
  _QWORD *v91; // [rsp+50h] [rbp-B8h]
  _KSCHEDULING_GROUP_POLICY v93; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v94; // [rsp+68h] [rbp-A0h]
  __int64 v95; // [rsp+70h] [rbp-98h]
  __int64 Page; // [rsp+78h] [rbp-90h]
  int v97; // [rsp+80h] [rbp-88h]
  __int64 v98; // [rsp+88h] [rbp-80h]
  __int64 v99; // [rsp+90h] [rbp-78h]
  __int64 v100; // [rsp+98h] [rbp-70h]
  volatile signed __int64 *v101; // [rsp+A0h] [rbp-68h]
  __int64 v102; // [rsp+A8h] [rbp-60h]
  __int128 v103; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-48h]
  __int128 v105; // [rsp+E8h] [rbp-20h]
  _OWORD v106[7]; // [rsp+F8h] [rbp-10h] BYREF

  AllFlags = a3;
  v5 = 0LL;
  LOBYTE(v3) = 17;
  v93.AllFlags = a3;
  v6 = -1LL;
  v7 = 0;
  v100 = -1LL;
  Page = -1LL;
  v8 = -1LL;
  memset(v106, 0, 104);
  v90 = a2;
  v9 = a1;
  v95 = v3;
  v87 = 0;
  v10 = 0xFFFFDE0000000018uLL;
  v11 = a2;
  if ( !(_DWORD)a2 )
  {
    v16 = 0LL;
    goto LABEL_6;
  }
  v12 = 0LL;
  LODWORD(a2) = a1 + 21416;
  v94 = 0LL;
  v99 = a1 + 21416;
  v104 = 0x3FFFFFFFFFLL;
LABEL_3:
  v13 = v7;
  v14 = 88LL * v7;
  v15 = (_QWORD *)(v14 + v9 + 3648);
  v91 = v15;
  if ( *v15 == v104 )
  {
    goto LABEL_4;
  }
  v102 = v14 + v9;
  memset(v106, 0, 104);
  if ( (_BYTE)v3 == 17 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v95 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      v15 = v91;
      v10 = 0xFFFFDE0000000018uLL;
    }
  }
  if ( v12
    || !(unsigned int)MiIsPartitionCachingMemory(v9)
    && ((v12 = *(_QWORD *)(v9 + 544), (v94 = v12) != 0)
     || (_QWORD *)*v34 != v34 && (v12 = *(_QWORD *)(*v34 - 8LL), (v94 = v12) != 0)) )
  {
    if ( v12 > 1 && Page == -1 && (AllFlags & 0x200) == 0 )
    {
      if ( (unsigned __int64)MiGetAvailablePagesBelowPriority(v12, 0) >= 0x100
        || *(_QWORD *)(v12 + 22464) >= 0x4000uLL
        || (MiFlags & 0x100000000000LL) != 0 )
      {
        v103 = 0LL;
        MiInitializePageColorBase(0LL, 3, 0, (__int64)&v103);
        v83 = _InterlockedExchangeAdd((volatile signed __int32 *)v103, 1u);
        Page = MiGetPage(v12, v83 | DWORD2(v103) & 0xFFFFFF00, 1u);
        v10 = 0xFFFFDE0000000018uLL;
        if ( Page == -1 )
        {
          v12 = 1LL;
        }
        v94 = v12;
      }
      v15 = v91;
    }
  }
  else
  {
    v94 = v35;
  }
  v97 = 0;
  v88 = 0;
  v36 = (v13 << 9) + 8128;
  Number = KeGetPcr()->Prcb.Number;
  v38 = v9 + v36;
  v98 = v38;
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
    v38 = v98;
  }
  for ( i = 0; ; ++i )
  {
    v93.Value = i;
    if ( i >= 0x40 )
    {
      break;
    }
    v6 = *(_QWORD *)(v38 + 8LL * Number);
    if ( v6 == -1LL )
    {
      goto LABEL_63;
    }
    v40 = 48 * v6;
    v41 = 0;
    v42 = (volatile signed __int64 *)(48 * v6 + v10);
    v101 = v42;
LABEL_65:
    if ( _interlockedbittestandset64((volatile signed __int32 *)v42, 0x3FuLL) )
    {
      while ( 1 )
      {
        if ( (++v41 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v41);
            v10 = 0xFFFFDE0000000018uLL;
            goto LABEL_68;
          }
          v10 = 0xFFFFDE0000000018uLL;
        }
        _mm_pause();
LABEL_68:
        if ( *(__int64 *)(v40 + v10) >= 0 )
        {
          goto LABEL_65;
        }
      }
    }
    v38 = v98;
    AllFlags = v93.AllFlags;
    if ( *(_QWORD *)(v98 + 8LL * Number) != v6 )
    {
      goto LABEL_197;
    }
    v43 = v40 - 0x220000000000LL;
    *(_QWORD *)&v103 = v40 - 0x220000000000LL;
    if ( !byte_140E3C0E6 )
    {
      v45 = 9;
LABEL_140:
      v86 = v45;
      goto LABEL_74;
    }
    v44 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v40 / 48) >> 9));
    if ( (_BYTE)v44 )
    {
      v45 = v44 - 1;
      goto LABEL_140;
    }
    v86 = 9;
    v45 = 9;
LABEL_74:
    v46 = v97;
    if ( (unsigned int)MiAcquirePageListLock((__int64)v91, (__int64 *)(v40 - 0x220000000000LL), v45, v97, v106) )
    {
      v105 = 0LL;
      if ( v6 < qword_140E34B70 || v6 >= qword_140E34B70 + 2048 )
      {
        v47 = *(_QWORD *)(v40 - 0x21FFFFFFFFF0LL);
        if ( (v47 & 0x400) != 0 )
        {
          if ( (v47 & 8) != 0 )
          {
            goto LABEL_101;
          }
        }
        else if ( (v47 & 0x10000000) != 0 )
        {
          goto LABEL_101;
        }
      }
      else
      {
LABEL_101:
        v56 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v40 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
        v98 = v56;
        v57 = (unsigned int)MiPageToNode(v6);
        v58 = *(_DWORD *)(v40 - 0x21FFFFFFFFE0LL);
        if ( (*(_QWORD *)(v40 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
        {
          goto LABEL_198;
        }
        if ( (*(_DWORD *)(v40 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
        {
          goto LABEL_103;
        }
        if ( v43 < 0xFFFFDE0000000000uLL || v43 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL || MiIsDecayPfn(v40 / 48) )
        {
LABEL_198:
          v89 = 5;
        }
        else if ( (v58 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v40 - 0x220000000000LL) != 9 )
        {
LABEL_103:
          v89 = HIBYTE(v58) & 7;
        }
        else
        {
          v89 = 5;
        }
        if ( qword_140E2DAA8 )
        {
          v59 = *((_BYTE *)MiSearchChannelTable(v6) + 12);
        }
        else
        {
          v59 = 0;
        }
        v60 = v86;
        v85 = v59;
        if ( v86 < 9 )
        {
          if ( v86 == 8 )
          {
            v61 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v40 / 48) >> 9) + 1) & 0x7F;
          }
          else
          {
            v61 = 0;
          }
        }
        else
        {
          v61 = BYTE8(v105);
        }
        v84 = v61;
        LODWORD(a2) = LOBYTE(v106[0]);
        v62 = 0;
        do
        {
          if ( v62 )
          {
            if ( v62 == 1 )
            {
              v64 = v56 + ((unsigned __int64)v89 << 9) + 12224;
            }
            else
            {
              v63 = *(_QWORD *)(v56 + 16);
              if ( v60 < 9 )
              {
                v73 = 0;
                if ( v60 == 8 )
                {
                  v73 = v61;
                }
                v74 = v73;
                LODWORD(a2) = LOBYTE(v106[0]);
                v64 = *(_QWORD *)(56320 * v57 + v63 + 232LL * v60 + 14816)
                    + (((unsigned __int64)v89 << 9) | (v74 << 12));
              }
              else
              {
                v64 = v63 + ((v89 | (8LL * v59)) << 9) + 56320 * v57 + 5568;
              }
            }
          }
          else
          {
            v64 = v56 + ((unsigned __int64)v89 << 9) + 8128;
          }
          v65 = 0LL;
          while ( *(_QWORD *)(v64 + 8 * v65) != v6 )
          {
            v65 = (unsigned int)(v65 + 1);
            if ( (unsigned int)v65 >= 0x40 )
            {
              if ( (_DWORD)v65 == 64 )
              {
                goto LABEL_117;
              }
              break;
            }
          }
          if ( !MiFindSuitableLookasideReplacement(v62, v64, v65, v43, a2) )
          {
            v66 = (unsigned int)v65;
            v67 = *(_QWORD *)(v64 + 8 * v65);
            *(_QWORD *)(v64 + 8 * v66) = -1LL;
            if ( v67 != -1LL && (v67 < qword_140E34B70 || v67 >= qword_140E34B70 + 2048) )
            {
              v101 = (volatile signed __int64 *)(48 * v67 - 0x21FFFFFFFFF0LL);
              v68 = -9LL;
              if ( (*v101 & 0x400) == 0 )
              {
                v68 = -268435457LL;
              }
              v69 = v68 & *v101;
              MiPageToNode(v67);
              if ( qword_140E2DAA8 )
              {
                MiSearchChannelTable(v67);
              }
              *v101 = v69;
              v43 = v103;
            }
          }
          v60 = v86;
LABEL_117:
          LODWORD(a2) = LOBYTE(v106[0]);
          ++v62;
          v56 = v98;
          v59 = v85;
          v61 = v84;
        }
        while ( v62 < 3 );
        AllFlags = v93.AllFlags;
      }
      v48 = (LONG *)(v102 + 3680);
      goto LABEL_79;
    }
    v38 = v98;
    v75 = v88++ == 7;
    v10 = 0xFFFFDE0000000018uLL;
    if ( v75 )
    {
      v46 = 1;
    }
    v97 = v46;
LABEL_197:
    _InterlockedAnd64(v101, 0x7FFFFFFFFFFFFFFFuLL);
    i = v93.Value - 1;
    LOBYTE(Number) = Number - 1;
LABEL_63:
    v15 = v91;
    Number = ((_BYTE)Number + 1) & 0x3F;
  }
  v9 = a1;
  v48 = (LONG *)(v102 + 3680);
  while ( 1 )
  {
    v6 = *v15;
    if ( *v15 == 0x3FFFFFFFFFLL )
    {
      v7 = v87;
      LODWORD(a2) = v9 + 21416;
      v12 = v94;
      v6 = -1LL;
LABEL_4:
      LOBYTE(v3) = v95;
      v87 = ++v7;
      if ( v7 >= v90 )
      {
        goto LABEL_5;
      }
      v10 = 0xFFFFDE0000000018uLL;
      goto LABEL_3;
    }
    v93.Value = 0;
    v76 = (volatile signed __int32 *)(v10 + 48 * v6);
    while ( _interlockedbittestandset64(v76, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v93);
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
    _InterlockedAnd64((volatile signed __int64 *)v76, 0x7FFFFFFFFFFFFFFFuLL);
    v15 = v91;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v48);
  if ( v6 != *v91 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v48);
    v9 = a1;
    v10 = 0xFFFFDE0000000018uLL;
    goto LABEL_206;
  }
  MiRebuildStandbyLookasideList(48 * v6 - 0x220000000000LL, 0, 1);
  if ( MiIsDecayPfn(v6) )
  {
    PfnSlabType = 9;
  }
  else
  {
    PfnSlabType = MiGetPfnSlabType(48 * v6 - 0x220000000000LL);
  }
  MiReplaceStandbyLookaside(v6, 0xFFFFFFFFFFFFFFFFuLL, PfnSlabType, 0);
  if ( MiIsDecayPfn(v6) )
  {
    v71 = *(_QWORD *)(48 * v6 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v71 & 0x10) == 0 )
    {
      v71 &= qword_140E2DB08;
    }
    v72 = (v71 >> 12) & 0xFFFFFFFFFFLL;
    if ( v72 == v6 )
    {
      MiRepurposeDecayNode((PSLIST_ENTRY)(48 * v6 - 0x220000000000LL));
    }
    else if ( !_interlockedbittestandset64((volatile signed __int32 *)(48 * v72 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      v6 = v72;
      _InterlockedAnd64((volatile signed __int64 *)v76, 0x7FFFFFFFFFFFFFFFuLL);
      v77 = MiGetPfnSlabType(48 * v72 - 0x220000000000LL);
      MiReplaceStandbyLookaside(v78, 0xFFFFFFFFFFFFFFFFuLL, v77, 0);
      goto LABEL_171;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v48);
    _InterlockedAnd64((volatile signed __int64 *)v76, 0x7FFFFFFFFFFFFFFFuLL);
    v6 = -1LL;
    v9 = a1;
    v7 = v87 - 1;
    LODWORD(a2) = v99;
    v12 = v94;
    goto LABEL_4;
  }
LABEL_171:
  if ( v6 == -1LL )
  {
    v7 = v87;
    v9 = a1;
    LODWORD(a2) = v99;
    v12 = v94;
    goto LABEL_4;
  }
LABEL_79:
  v49 = 48 * v6;
  v5 = 48 * v6 - 0x220000000000LL;
  if ( byte_140E3C0E6 )
  {
    a2 = (unsigned __int64)(v49 / 48) >> 9;
    v50 = *(_BYTE *)(qword_140E3D480 + 2 * a2);
    if ( v50 )
    {
      if ( v50 != 10 )
      {
        if ( LOBYTE(v106[0]) )
        {
          if ( BYTE8(v106[1]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v106[1] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            BYTE8(v106[1]) = 0;
          }
          if ( LOBYTE(v106[3]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v106[2] + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            LOBYTE(v106[3]) = 0;
          }
          if ( BYTE8(v106[4]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v106[4] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            BYTE8(v106[4]) = 0;
          }
          if ( LOBYTE(v106[6]) )
          {
            _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v106[5] + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
            LOBYTE(v106[6]) = 0;
          }
          ExReleaseSpinLockSharedFromDpcLevel(v48);
        }
        else
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v48);
        }
        if ( (MiUnlinkPageFromListEx(48 * v6 - 0x220000000000LL, 0) & 3) != 0 )
        {
          MiDiscardTransitionPfnEx(48 * v6 - 0x220000000000LL, 0);
        }
        else
        {
          if ( (*(_QWORD *)(v49 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v49 - 0x21FFFFFFFFE0LL) &= 0xF8FFFFFF;
          }
          MiInsertPageInList(48 * v6 - 0x220000000000LL, 0x800u);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v49 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
        v9 = a1;
        v7 = v87 - 1;
        LODWORD(a2) = v99;
        v12 = v94;
        goto LABEL_4;
      }
    }
  }
  v7 = v87;
  LOBYTE(v3) = v95;
LABEL_5:
  v11 = v90;
  v8 = Page;
  v16 = (ULONG_PTR)v91;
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
        v79 = MiUnlinkPageFromListEx(v5, (LOBYTE(v106[0]) != 0) + 1);
        MiReleasePageListLock(v16, (__int64)v106);
        if ( (v79 & 3) != 0 )
        {
          MiRestoreTransitionPte(v5, 0);
          v80 = (v79 & 2) == 0 || (AllFlags & 0x200) != 0;
        }
        else
        {
          v81 = 48 * v8 - 0x220000000000LL;
          v93.AllFlags = 0;
          v82 = (volatile signed __int32 *)(48 * v8 - 0x21FFFFFFFFE8LL);
          while ( _interlockedbittestandset64(v82, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v93.4);
            }
            while ( *(__int64 *)(48 * v8 - 0x21FFFFFFFFE8LL) < 0 );
          }
          if ( (unsigned int)MiReplaceTransitionPage(v5, v81, 9, 7) )
          {
            MiInsertPageInList(v81, 4u);
            _InterlockedAnd64((volatile signed __int64 *)v82, 0x7FFFFFFFFFFFFFFFuLL);
          }
          else
          {
            MiReturnFreeZeroPage(v81, 0);
            _InterlockedAnd64((volatile signed __int64 *)v82, 0x7FFFFFFFFFFFFFFFuLL);
            MiRestoreTransitionPte(v5, 0);
          }
          v80 = 1;
          v8 = -1LL;
        }
        LOBYTE(v3) = v95;
        v20 = v80;
        goto LABEL_16;
      }
    }
    v20 = MiUnlinkStandbyPage(v19, (char *)v106, v16, v6, AllFlags);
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
      v100 = v6;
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
    v51 = *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL);
    *(_QWORD *)(v29 - 0x21FFFFFFFFD8LL) &= ~0x8000000000000000uLL;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) = v51 & 0xD7C7FFFF;
    v52 = 0;
    if ( (*(_QWORD *)(v29 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
    {
      v52 = *(_DWORD *)(v29 - 0x21FFFFFFFFDCLL) & 0x18000000;
    }
    *(_DWORD *)(v29 - 0x21FFFFFFFFDCLL) = v52;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) &= ~0x10000000u;
    *(_QWORD *)(v29 - 0x21FFFFFFFFE8LL) &= 0xC000000000000000uLL;
    *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) &= 0xFFFF0000;
    v53 = ((*(_QWORD *)(v29 - 0x21FFFFFFFFF0LL) & 0x3E0) != 0) + 1;
    v54 = *(_QWORD *)(v29 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v54 & 0x10) == 0 )
    {
      HIDWORD(v54) &= HIDWORD(qword_140E2DB08);
    }
    if ( HIDWORD(v54) == -3 )
    {
      v53 = ((*(_QWORD *)(v29 - 0x21FFFFFFFFF0LL) & 0x3E0LL) != 0) + 1025;
    }
    MiInsertPageInFreeOrZeroedList(v29 / 48, v53);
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8((unsigned __int8)v3);
  }
  return v100;
}

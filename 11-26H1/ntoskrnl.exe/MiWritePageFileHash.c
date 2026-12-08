/*
 * XREFs of MiWritePageFileHash
 * Callers:
 *     MiMapPageFileHash
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsPfnOriginalPteLost
 *     MiMakePageFilePte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageHashBugCheck
 */

__int64 __fastcall MiWritePageFileHash(__int64 a1, __int64 *a2, int a3, unsigned int a4)
{
  __int64 v4; // r12
  __int64 v5; // r11
  __int64 result; // rax
  _BOOL8 v7; // rdi
  LONG *v8; // r13
  int v9; // r15d
  __int64 *v10; // rsi
  unsigned int v11; // r9d
  __int64 v12; // rdx
  int v13; // ecx
  unsigned int i; // r14d
  __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // r12
  __int64 CurrentIrql; // r8
  volatile signed __int32 *v19; // rbx
  unsigned __int64 v20; // r10
  bool v21; // zf
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r10
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // eax
  _KSCHEDULING_GROUP_POLICY v30; // rbx
  unsigned __int64 v31; // r14
  _QWORD *v32; // rcx
  __int64 v33; // r9
  _QWORD *v34; // r8
  unsigned __int64 v35; // rdi
  __int64 v36; // rsi
  unsigned int Value; // ebx
  _QWORD *v38; // r14
  __int64 v39; // r15
  __int64 v40; // r12
  __int64 v41; // rax
  int v42; // ecx
  unsigned __int64 v43; // rcx
  LOGICAL ShouldYieldProcessor; // eax
  KIRQL v45; // bl
  unsigned int v46; // r8d
  __int64 v47; // r9
  unsigned int j; // edx
  __int64 v49; // r8
  __int64 *v50; // rbx
  __int64 v51; // rax
  unsigned __int64 PageFilePte; // rdx
  unsigned __int64 v53; // rbx
  unsigned __int8 v54[4]; // [rsp+30h] [rbp-1E8h] BYREF
  int v55; // [rsp+34h] [rbp-1E4h]
  int v56; // [rsp+38h] [rbp-1E0h]
  int v57; // [rsp+3Ch] [rbp-1DCh]
  BOOL v58; // [rsp+40h] [rbp-1D8h]
  unsigned __int64 v59; // [rsp+48h] [rbp-1D0h]
  __int64 v60; // [rsp+50h] [rbp-1C8h]
  unsigned int v61; // [rsp+58h] [rbp-1C0h]
  __int64 v62; // [rsp+60h] [rbp-1B8h]
  _KSCHEDULING_GROUP_POLICY v63; // [rsp+68h] [rbp-1B0h] BYREF
  PEX_SPIN_LOCK SpinLock; // [rsp+70h] [rbp-1A8h]
  unsigned int v65; // [rsp+78h] [rbp-1A0h]
  __int64 v66; // [rsp+80h] [rbp-198h]
  volatile signed __int32 *v67; // [rsp+88h] [rbp-190h]
  __int64 *v68; // [rsp+90h] [rbp-188h]
  __int64 v69; // [rsp+98h] [rbp-180h]
  __int64 v70; // [rsp+A0h] [rbp-178h]
  _DWORD v71[64]; // [rsp+D0h] [rbp-148h] BYREF

  v57 = a3;
  v5 = a1;
  v68 = a2;
  result = a4;
  v66 = a1;
  v7 = dword_140E36310 != 0;
  v65 = a4;
  v8 = (LONG *)(a1 + 200);
  v58 = dword_140E36310 != 0;
  LOBYTE(v4) = 17;
  SpinLock = (PEX_SPIN_LOCK)(a1 + 200);
  v9 = a3;
  v55 = 0;
  v10 = a2;
  v60 = 0LL;
  v11 = 0;
  v62 = v4;
  v12 = 0LL;
  v56 = 0;
  v13 = 0;
  v61 = 0;
  for ( i = 0; i < (unsigned int)result; v61 = i )
  {
    v15 = 4LL * v11;
    v69 = v15 * 4;
    v71[v15] = 0;
    if ( v7 )
    {
      *(_QWORD *)&v71[4 * v11 + 2] = 0LL;
      v71[4 * v11 + 1] = 0;
    }
    v16 = *v10;
    if ( *v10 != qword_140E363F8 )
    {
      v17 = 48 * v16;
      v70 = 48 * v16;
      if ( v12 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          --i;
          v13 = 1;
          --v10;
          goto LABEL_9;
        }
      }
      else
      {
        v60 = 48 * v16 - 0x220000000000LL;
        CurrentIrql = KeGetCurrentIrql();
        v62 = CurrentIrql;
        if ( (_BYTE)CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
        }
        v63.Value = 0;
        v19 = (volatile signed __int32 *)(v17 - 0x21FFFFFFFFE8LL);
        v67 = (volatile signed __int32 *)(v17 - 0x21FFFFFFFFE8LL);
        while ( _interlockedbittestandset64(v19, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v63);
          }
          while ( *(__int64 *)(v17 - 0x21FFFFFFFFE8LL) < 0 );
          v19 = v67;
        }
        v13 = v56;
        v11 = v55;
        v5 = v66;
      }
      if ( v13 )
      {
        goto LABEL_10;
      }
      v20 = *(_QWORD *)(v17 - 0x21FFFFFFFFF8LL);
      v21 = (*(_QWORD *)(48 * v16 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) == v16;
      v59 = 0LL;
      if ( v21 )
      {
        v20 = 0xFFFFF6FB7DBEDF68uLL;
      }
      v22 = v59;
      v67 = (volatile signed __int32 *)v20;
      v59 &= ~0x10000uLL;
      v23 = v22 & 0xFFFFFFFFFFFEFFF3uLL;
      if ( v5 )
      {
        PageFilePte = MiMakePageFilePte(v11 + v57);
        v23 = (v24 << 12) ^ (PageFilePte ^ (v24 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 8;
        v59 = v23;
      }
      if ( MiIsPfnOriginalPteLost(48 * v16 - 0x220000000000LL) )
      {
        v26 = 0;
      }
      else
      {
        v26 = 1;
        v27 = 32LL * (unsigned int)(*(_QWORD *)(v17 - 0x21FFFFFFFFF0LL) >> 5);
        v23 = v27 ^ (v27 ^ v23) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      if ( (dword_140FC0210 & 1) == 0 )
      {
        v28 = (v23 >> 5) & 0x1F;
        if ( (_DWORD)v28 != 31 )
        {
          v29 = (unsigned int)v28 >> 3;
          if ( v29 != 3 )
          {
            if ( v29 != 1 )
            {
              goto LABEL_32;
            }
LABEL_84:
            v71[v15] = 2;
            *(_QWORD *)&v71[v15 + 2] = v25 | 1;
            if ( (v23 & 8) != 0 )
            {
              if ( qword_140E2DB00 && (v23 & 0x10) == 0 )
              {
                v23 &= qword_140E2DB08;
              }
              v53 = HIDWORD(v23);
            }
            else
            {
              LODWORD(v53) = 0;
            }
            v71[v15 + 1] = v53;
LABEL_48:
            ++v55;
            ShouldYieldProcessor = KeShouldYieldProcessor();
            v13 = v56;
            v11 = v55;
            if ( ShouldYieldProcessor )
            {
              v13 = 1;
            }
LABEL_9:
            v56 = v13;
LABEL_10:
            LODWORD(v7) = v58;
            v4 = v62;
            goto LABEL_11;
          }
          if ( ((v23 >> 5) & 7) != 0 )
          {
            goto LABEL_84;
          }
        }
      }
LABEL_32:
      if ( !v26 )
      {
        goto LABEL_84;
      }
      if ( (v23 & 8) != 0 )
      {
        if ( qword_140E2DB00 && (v23 & 0x10) == 0 )
        {
          v23 &= qword_140E2DB08;
        }
        v30 = (_KSCHEDULING_GROUP_POLICY)HIDWORD(v23);
      }
      else
      {
        v30 = 0LL;
      }
      v63 = v30;
      v54[0] = 0;
      v31 = MiMapPageInHyperSpaceWorker(v16, v54, 0);
      v32 = (_QWORD *)v31;
      v33 = *(_QWORD *)v31;
      do
      {
        v33 += v32[4];
        v34 = v32;
        v32 += 4;
      }
      while ( v32 != (_QWORD *)(v31 + 4064) );
      v35 = v54[0];
      v36 = v33 + v34[5] + v34[7] + v34[6];
      Value = v63.Value;
      v38 = (_QWORD *)((((v31 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v39 = v69;
      v40 = v70;
      v41 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v38++ = 0LL;
        --v41;
      }
      while ( v41 );
      if ( (_BYTE)v35 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
        }
        __writecr8(v35);
      }
      *(_DWORD *)((char *)&v71[1] + v39) = Value;
      v42 = v36 + HIDWORD(v36);
      if ( (unsigned int)(v36 + HIDWORD(v36)) < 3 )
      {
        v42 = 3;
      }
      *(_DWORD *)((char *)v71 + v39) = v42;
      v10 = v68;
      v43 = (unsigned __int64)v67;
      i = v61;
      if ( (*(_QWORD *)(v40 - 0x21FFFFFFFFD8LL) & 0xFFFFFFFFFFLL) == v16 )
      {
        v43 = 0xFFFFF6FB7DBEDF68uLL;
      }
      *(_QWORD *)((char *)&v71[2] + v39) = v43 | 1;
      goto LABEL_48;
    }
    v55 = ++v11;
LABEL_11:
    v9 = v57;
    v8 = SpinLock;
    if ( v11 != 16 && !v13 )
    {
      goto LABEL_13;
    }
    v12 = v60;
LABEL_58:
    if ( v12 )
    {
      v45 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v8);
    }
    else
    {
      v45 = ExAcquireSpinLockExclusive(v8);
    }
    v46 = v55;
    v47 = *(_QWORD *)(v66 + 184) + (unsigned int)(dword_140E3630C * v9);
    for ( j = 0; j < v46; ++j )
    {
      if ( (*(_DWORD *)v47 > 1u || v7 && (*(_BYTE *)(v47 + 8) & 1) != 0) && !dword_140E2F1A8 )
      {
        MiPageHashBugCheck(0x60uLL, v9 + j, &v71[4 * j], (unsigned int *)v47, 0);
      }
      *(_DWORD *)v47 = v71[4 * j];
      if ( dword_140E36310 )
      {
        *(_QWORD *)(v47 + 8) = *(_QWORD *)&v71[4 * j + 2];
        *(_DWORD *)(v47 + 4) = v71[4 * j + 1];
      }
      v47 += (unsigned int)dword_140E3630C;
    }
    v56 = 0;
    if ( v45 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v45);
    }
    v11 = v55;
    v9 += v55;
    v49 = v60;
    v57 = v9;
    if ( v60 )
    {
      v50 = v10;
      if ( v55 )
      {
        do
        {
          v51 = *v50;
          if ( *v50 != qword_140E363F8 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(48 * v51 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
            if ( 48 * v51 - 0x220000000000LL == v49 )
            {
              if ( (unsigned __int8)v4 < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
                  v11 = v55;
                }
                __writecr8((unsigned __int8)v4);
              }
              LOBYTE(v4) = 17;
              v49 = 0LL;
            }
          }
          --v50;
          v21 = v11-- == 1;
          v55 = v11;
        }
        while ( !v21 );
        LODWORD(v7) = v58;
        v9 = v57;
        v8 = SpinLock;
        v62 = v4;
        v60 = v49;
      }
      v13 = v56;
    }
    else
    {
      v11 = 0;
      v55 = 0;
      v13 = 0;
    }
LABEL_13:
    v12 = v60;
    ++v10;
    result = v65;
    ++i;
    v5 = v66;
    v68 = v10;
  }
  if ( v11 )
  {
    --v10;
    goto LABEL_58;
  }
  return result;
}

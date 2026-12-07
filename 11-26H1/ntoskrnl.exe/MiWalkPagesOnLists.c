/*
 * XREFs of MiWalkPagesOnLists
 * Callers:
 *     MiCreatePfnBitMaps
 *     MiMirrorBrownPhasePartition
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsDecayPfn
 *     MiIsPfnFileOnly
 *     MiMirrorAddPagesToBrownList
 *     MiMirrorNodeFreeZeroPages
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiWalkPagesOnLists(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned int v8; // ebp
  __int64 v9; // rsi
  __int64 i; // rsi
  __int64 v11; // rbx
  unsigned __int8 v12; // di
  LONG *v13; // rbp
  unsigned __int64 j; // rbx
  unsigned int k; // edi
  unsigned __int8 v16; // si
  LONG *v17; // rbp
  unsigned __int64 v18; // rbx
  __int64 result; // rax
  __int64 v20; // rsi
  unsigned int v21; // edi
  unsigned __int8 CurrentIrql; // r12
  LONG *v23; // r13
  unsigned __int64 v24; // rsi
  _QWORD *v25; // r15
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rdi
  unsigned int v30; // ecx
  LONG *v31; // [rsp+38h] [rbp-40h]
  unsigned int v33; // [rsp+98h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( a3 <= 4 )
  {
    v8 = a5;
    while ( 1 )
    {
      while ( v5 <= 1 )
      {
        MiMirrorNodeFreeZeroPages(v7, v6, 1);
        v5 = 2;
      }
      if ( v5 == 2 )
      {
        break;
      }
      do
      {
        v9 = *(_QWORD *)(v6 + 8LL * v5 + 7520);
        if ( v5 != 3 )
        {
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v9 + 16) == *(_QWORD *)(v6 + 23456) )
        {
          break;
        }
        v20 = 88LL * v8 + 6016;
LABEL_37:
        v9 = v6 + v20;
LABEL_38:
        v21 = v8;
        v33 = v8;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        v23 = (LONG *)(v9 + 32);
        v31 = (LONG *)(v9 + 32);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
        v24 = *(_QWORD *)v9;
        if ( v24 != 0x3FFFFFFFFFLL )
        {
          while ( 1 )
          {
            v25 = (_QWORD *)(48 * v24 - 0x220000000000LL);
            if ( !MiIsPfnFileOnly((__int64)v25) )
            {
              if ( v5 == 2 && MiIsDecayPfn(v24, v26) )
              {
                v28 = v25[2];
                if ( qword_140E2DB00 && (v28 & 0x10) == 0 )
                {
                  v28 &= qword_140E2DB08;
                }
                v29 = (v28 >> 12) & 0xFFFFFFFFFFLL;
                if ( v29 == v24 )
                {
                  goto LABEL_48;
                }
                do
                {
                  if ( a1 )
                  {
                    MiMirrorAddPagesToBrownList(0, v29, 1uLL);
                  }
                  else
                  {
                    MiUpdateLargePageCandidateValue(v6, v29, 3, 3, 0LL);
                  }
                  v29 = *(_QWORD *)(48 * v29 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
                }
                while ( v29 != v24 );
              }
              else if ( a1 )
              {
                MiMirrorAddPagesToBrownList(0, v24, 1uLL);
              }
              else
              {
                MiUpdateLargePageCandidateValue(v6, v24, 3, 3, 0LL);
              }
              v27 = 0x3FFFFFFFFFLL;
            }
LABEL_48:
            v24 = *v25 & 0xFFFFFFFFFFLL;
            if ( v24 == v27 )
            {
              v8 = a5;
              v23 = v31;
              v21 = v33;
              break;
            }
          }
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v23);
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
        }
        __writecr8(CurrentIrql);
        if ( v5 == 2 )
        {
          v30 = v8;
          v5 = (v8++ == 7) + 1;
          if ( v30 == 7 )
          {
            v8 = 0;
          }
          a5 = v8;
          break;
        }
        if ( v5 != 3 )
        {
          break;
        }
        a5 = ++v8;
      }
      while ( v21 != 15 );
      v7 = a1;
      if ( ++v5 > 4 )
      {
        goto LABEL_8;
      }
    }
    v20 = 88LL * v8 + 3648;
    goto LABEL_37;
  }
LABEL_8:
  for ( i = 0LL; i != 16; ++i )
  {
    v11 = 88 * i;
    v12 = KeGetCurrentIrql();
    if ( v12 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v12, a2);
    }
    v13 = (LONG *)(v11 + v6 + 4640);
    ExAcquireSpinLockExclusiveAtDpcLevel(v13);
    for ( j = *(_QWORD *)(v11 + v6 + 4608); j != 0x3FFFFFFFFFLL; j = *(_QWORD *)(48 * j - 0x220000000000LL) & 0xFFFFFFFFFFLL )
    {
      if ( v7 )
      {
        MiMirrorAddPagesToBrownList(0, j, 1uLL);
      }
      else
      {
        MiUpdateLargePageCandidateValue(v6, j, 3, 3, 0LL);
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v13);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v12;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v12);
  }
  for ( k = 0; k < 2; ++k )
  {
    v16 = KeGetCurrentIrql();
    if ( v16 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v16, a2);
    }
    v17 = (LONG *)((k != 0 ? 0x80 : 0) + v6 + 4384);
    ExAcquireSpinLockExclusiveAtDpcLevel(v17);
    v18 = *(_QWORD *)(v6 + (k != 0 ? 0x80 : 0) + 4352);
    if ( v18 != 0x3FFFFFFFFFLL )
    {
      do
      {
        if ( v7 )
        {
          MiMirrorAddPagesToBrownList(0, v18, 1uLL);
        }
        else
        {
          MiUpdateLargePageCandidateValue(v6, v18, 3, 3, 0LL);
        }
        v18 = *(_QWORD *)(48 * v18 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
      }
      while ( v18 != 0x3FFFFFFFFFLL );
      v17 = (LONG *)((k != 0 ? 0x80 : 0) + v6 + 4384);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v17);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v16;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    result = v16;
    __writecr8(v16);
  }
  return result;
}

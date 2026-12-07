/*
 * XREFs of MiIsExtentDangling
 * Callers:
 *     FsRtlIsExtentDangling
 *     MiAddPhysicalMemory
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiIsFileOnlyPfnImpendingRemoval
 *     MiLockFileExtentsShared
 *     MiSafeLockPage
 *     MiUnlockFileExtentsShared
 */

ULONG_PTR __fastcall MiIsExtentDangling(ULONG_PTR a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v4; // rbp
  ULONG_PTR v5; // r13
  ULONG_PTR v6; // rbx
  __int64 v7; // rsi
  ULONG_PTR i; // rdi
  unsigned __int8 v9; // al
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  BOOL IsFileOnlyPfnImpendingRemoval; // r15d
  __int64 j; // r8
  _QWORD *v14; // rdx
  ULONG_PTR v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  ULONG_PTR v19; // rax

  v4 = a1 + a2;
  v5 = a2;
  v6 = a1;
  v7 = 48 * a1 - 0x220000000000LL;
  for ( i = a1; i < v4; ++i )
  {
    if ( i <= qword_140E2DB60
      && ((*(_QWORD *)(48 * i - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
      && (*(_QWORD *)(v7 + 40) & 0x20000000000000LL) != 0 )
    {
      if ( a3 )
      {
        goto LABEL_16;
      }
      v9 = MiSafeLockPage(i);
      v11 = v9;
      if ( v9 != 17 )
      {
        IsFileOnlyPfnImpendingRemoval = 1;
        if ( (*(_QWORD *)(v7 + 40) & 0x20000000000000LL) != 0 )
        {
          IsFileOnlyPfnImpendingRemoval = MiIsFileOnlyPfnImpendingRemoval(v7);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v11 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v10) = v11;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
          }
          __writecr8(v11);
        }
        if ( !IsFileOnlyPfnImpendingRemoval )
        {
LABEL_16:
          v4 = i;
          v5 = i - v6;
          break;
        }
      }
    }
    v7 += 48LL;
  }
  if ( (a3 & 2) == 0 )
  {
    MiLockFileExtentsShared();
    for ( j = 0LL; j != 2; ++j )
    {
      v14 = *(_QWORD **)&stru_140E2D510.WaitBlockFill11[8 * j + 160];
      if ( v14 )
      {
        do
        {
          v15 = v14[4];
          if ( v6 + v5 <= v15 )
          {
            v14 = (_QWORD *)*v14;
          }
          else
          {
            if ( v6 < v14[5] + v15 )
            {
              break;
            }
            v14 = (_QWORD *)v14[1];
          }
        }
        while ( v14 );
        if ( v14 )
        {
          do
          {
            v16 = (_QWORD *)*v14;
            v17 = v14;
            if ( *v14 )
            {
              v14 = (_QWORD *)*v14;
              if ( v16[1] )
              {
                do
                {
                  v14 = (_QWORD *)v14[1];
                }
                while ( v14[1] );
              }
            }
            else
            {
              do
              {
                v18 = v14;
                v14 = (_QWORD *)(v14[2] & 0xFFFFFFFFFFFFFFFCuLL);
              }
              while ( v14 && (_QWORD *)v14[1] != v18 );
            }
          }
          while ( v14 && v14[4] + v14[5] > v6 );
          v19 = v6;
          v6 = v17[4];
          if ( v19 >= v6 )
          {
            v6 = v19;
          }
          if ( v4 > v6 )
          {
            v4 = v6;
          }
        }
      }
    }
    MiUnlockFileExtentsShared();
  }
  return v4;
}

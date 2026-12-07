/*
 * XREFs of MiModwriterConfigureMode
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeDelayExecutionThread
 *     MiIsStoreVirtualPagefileFull
 *     MiPageFileLargestBitmapsRun
 *     MiPageFileNoFreeSpace
 */

__int64 __fastcall MiModwriterConfigureMode(__int64 a1)
{
  __int64 v1; // r12
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r13
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r13
  int v8; // r15d
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  KIRQL v12; // al
  LONG *v13; // rcx
  unsigned int v14; // ebx
  LONG *v15; // rcx
  KIRQL v16; // al

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(v1 + 64);
  v4 = *(_QWORD *)(v3 + 224);
  if ( !*(_DWORD *)(v3 + 12) )
  {
    MiPageFileNoFreeSpace(*(_QWORD *)(v1 + 64), *(_QWORD **)(a1 + 24));
    return 3221225473LL;
  }
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_DWORD *)(v1 + 112) = 131120;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  v5 = 88LL * (*(_WORD *)(v3 + 172) & 0xF);
  if ( (*(_WORD *)(v3 + 172) & 0x40) != 0 )
  {
    v6 = *(_QWORD *)(v4 + v5 + 4624);
    v7 = 0LL;
    if ( v6 )
    {
      *(_DWORD *)a1 |= 2u;
      goto LABEL_5;
    }
  }
  else
  {
    v7 = *(_QWORD *)(v4 + v5 + 4624);
  }
  if ( *(_DWORD *)(v4 + 1312) )
  {
    goto LABEL_26;
  }
  if ( (*(_BYTE *)(v3 + 172) & 0x40) != 0 )
  {
    v6 = *(_QWORD *)(v4 + 4496);
    if ( v6 )
    {
      *(_DWORD *)a1 |= 2u;
    }
  }
  else
  {
    v6 = *(_QWORD *)(v4 + 4368);
    if ( !v6 && MiIsStoreVirtualPagefileFull(v4) )
    {
      v6 = *(_QWORD *)(88LL * *(unsigned int *)(v4 + 1316) + v4 + 4624);
      if ( !v6 )
      {
        v6 = *(_QWORD *)(v4 + 4496);
      }
    }
  }
  if ( v7 )
  {
    goto LABEL_6;
  }
  if ( !v6 )
  {
    goto LABEL_26;
  }
LABEL_5:
  if ( (*(_BYTE *)(v3 + 172) & 0x10) != 0 )
  {
LABEL_26:
    v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 200));
    v13 = (LONG *)(v3 + 200);
    *(_BYTE *)(v3 + 174) |= 1u;
    if ( v12 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v13);
    }
    else
    {
      ExReleaseSpinLockExclusive(v13, v12);
    }
    *(_QWORD *)v1 = 2575857425LL;
    return 3221225473LL;
  }
LABEL_6:
  if ( *(_DWORD *)(v4 + 1316) != -1 )
  {
    *(_DWORD *)a1 |= 4u;
  }
  v8 = 1;
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    if ( v6 )
    {
      if ( (*(_BYTE *)(v3 + 172) & 0x10) == 0 )
      {
        if ( !v7
          || (*(_BYTE *)(v3 + 175) & 1) != 0
          || (v14 = *(_DWORD *)(v3 + 104), (unsigned int)MiPageFileLargestBitmapsRun(v3) >= v14 >> 2)
          && (v6 >= (unsigned __int64)(unsigned int)dword_140FC021C >> 2 || v6 >= v7) )
        {
          *(_DWORD *)a1 |= 2u;
        }
      }
    }
  }
  v9 = dword_140FC021C;
  if ( (*(_DWORD *)a1 & 2) != 0 && v6 < (unsigned int)dword_140FC021C )
  {
    v9 = v6;
  }
  v10 = *(unsigned __int8 *)(v4 + 1156);
  if ( (_BYTE)v10 )
  {
    v16 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1152));
    if ( *(_BYTE *)(v4 + 1158) )
    {
      *(_BYTE *)(v4 + 1158) = 0;
      *(_BYTE *)(v4 + 1156) = 0;
    }
    else
    {
      v8 = 0;
      v9 = v10;
    }
    v15 = (LONG *)(v4 + 1152);
    if ( v16 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v15);
    }
    else
    {
      ExReleaseSpinLockExclusive(v15, v16);
    }
    if ( v8 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
    }
  }
  if ( (*(_DWORD *)(v1 + 40) & 0x18) == 0 && v9 > 0x100 )
  {
    v9 = 256;
  }
  *(_DWORD *)(a1 + 8) = v9;
  return 0LL;
}

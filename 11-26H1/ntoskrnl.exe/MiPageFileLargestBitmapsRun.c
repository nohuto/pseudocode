/*
 * XREFs of MiPageFileLargestBitmapsRun
 * Callers:
 *     MiFindBestOutswapPagefile
 *     MiFindFreePageFileSpace
 *     MiGetKernelStackSwapSupport
 *     MiModwriterConfigureMode
 *     MiTrimUnusedPageFileRegionsWorker
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 __fastcall MiPageFileLargestBitmapsRun(__int64 a1)
{
  LONG *v2; // rdi
  unsigned int v3; // ebp
  LONG *v4; // rcx
  KIRQL v5; // si
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 i; // rax
  unsigned int v11; // ebx

  v2 = (LONG *)(a1 + 200);
  v3 = 0;
  v4 = (LONG *)(a1 + 200);
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v4);
  }
  else
  {
    v5 = ExAcquireSpinLockShared(v4);
  }
  v6 = *(_QWORD *)(a1 + 112);
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && v6 )
  {
    v6 ^= a1 + 112;
  }
  v7 = 0LL;
  while ( v6 )
  {
    if ( *(_DWORD *)(v6 + 52) == -1 )
    {
      if ( !*(_DWORD *)(v6 + 48) )
      {
        goto LABEL_14;
      }
      v8 = *(_QWORD *)v6;
      v7 = v6;
    }
    else
    {
      v8 = *(_QWORD *)(v6 + 8);
    }
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && v8 )
    {
      v6 ^= v8;
    }
    else
    {
      v6 = v8;
    }
  }
  v6 = v7;
LABEL_14:
  v9 = *(_QWORD *)v6;
  if ( *(_QWORD *)v6 )
  {
    while ( *(_QWORD *)(v9 + 8) )
    {
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  else
  {
    for ( i = *(_QWORD *)(v6 + 16); ; i = *(_QWORD *)(v9 + 16) )
    {
      v9 = i & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v9 || *(_QWORD *)(v9 + 8) == v6 )
      {
        break;
      }
      v6 = v9;
    }
  }
  if ( v9 )
  {
    v3 = *(_DWORD *)(v9 + 52);
  }
  v11 = *(_DWORD *)(a1 + 108);
  if ( v3 > v11 )
  {
    v11 = v3;
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockShared(v2, v5);
  }
  return v11;
}

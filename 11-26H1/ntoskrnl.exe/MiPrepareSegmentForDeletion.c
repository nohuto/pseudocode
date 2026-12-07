/*
 * XREFs of MiPrepareSegmentForDeletion
 * Callers:
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiIncrementSubsectionViewCount
 *     MiRemoveUnusedSegment
 */

__int64 *__fastcall MiPrepareSegmentForDeletion(__int64 a1)
{
  int v1; // eax
  __int64 *v3; // rbx
  LONG *v4; // rsi
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // r15
  __int64 **v8; // r14
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 *v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+2Ch] [rbp-2Ch]
  int v16; // [rsp+34h] [rbp-24h]
  __int16 v17; // [rsp+38h] [rbp-20h] BYREF
  char v18; // [rsp+3Ah] [rbp-1Eh]
  char v19; // [rsp+3Bh] [rbp-1Dh]
  int v20; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v21[3]; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 56);
  if ( (v1 & 0x80u) == 0 || (v1 & 0x20) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = (__int64 *)(a1 + 128);
  }
  v4 = (LONG *)(a1 + 72);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v7 = v5;
  v15 = 0LL;
  v16 = 0;
  v19 = 0;
  while ( 1 )
  {
    LOBYTE(v6) = v5;
    if ( !*(_DWORD *)(a1 + 76) )
    {
      break;
    }
    v14 = 8;
    v21[1] = v21;
    v21[0] = v21;
    v13 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = &v13;
    v17 = 263;
    v18 = 6;
    v20 = 0;
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, v5);
    }
    KeWaitForGate(&v17, 18LL);
    v5 = ExAcquireSpinLockExclusive(v4);
  }
  v8 = (__int64 **)(a1 + 80);
  MiRemoveUnusedSegment(a1, v6);
  v9 = *v8;
  v10 = 0LL;
  if ( *v8 )
  {
    do
    {
      v12 = (__int64 *)*v9;
      if ( (v9[1] & 1) != 0 )
      {
        *v9 = (__int64)v10;
        v10 = v9;
        *v8 = v12;
      }
      else
      {
        v8 = (__int64 **)v9;
      }
      v9 = v12;
    }
    while ( v12 );
  }
  while ( v3 )
  {
    MiIncrementSubsectionViewCount(v3, 512LL);
    v3 = (__int64 *)v3[2];
  }
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v7);
  }
  return v10;
}

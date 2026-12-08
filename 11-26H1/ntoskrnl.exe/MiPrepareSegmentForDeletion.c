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
  KIRQL v6; // r15
  __int64 **v7; // r14
  __int64 *v8; // rcx
  __int64 *v9; // rdi
  __int64 *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+2Ch] [rbp-2Ch]
  int v15; // [rsp+34h] [rbp-24h]
  __int16 v16; // [rsp+38h] [rbp-20h] BYREF
  char v17; // [rsp+3Ah] [rbp-1Eh]
  char v18; // [rsp+3Bh] [rbp-1Dh]
  int v19; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v20[3]; // [rsp+40h] [rbp-18h] BYREF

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
  v6 = v5;
  v14 = 0LL;
  v15 = 0;
  v18 = 0;
  while ( *(_DWORD *)(a1 + 76) )
  {
    v13 = 8;
    v20[1] = v20;
    v20[0] = v20;
    v12 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = &v12;
    v16 = 263;
    v17 = 6;
    v19 = 0;
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, v5);
    }
    KeWaitForGate(&v16, 18LL);
    v5 = ExAcquireSpinLockExclusive(v4);
  }
  v7 = (__int64 **)(a1 + 80);
  MiRemoveUnusedSegment(a1);
  v8 = *v7;
  v9 = 0LL;
  if ( *v7 )
  {
    do
    {
      v11 = (__int64 *)*v8;
      if ( (v8[1] & 1) != 0 )
      {
        *v8 = (__int64)v9;
        v9 = v8;
        *v7 = v11;
      }
      else
      {
        v7 = (__int64 **)v8;
      }
      v8 = v11;
    }
    while ( v11 );
  }
  while ( v3 )
  {
    MiIncrementSubsectionViewCount(v3, 0);
    v3 = (__int64 *)v3[2];
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v6);
  }
  return v9;
}

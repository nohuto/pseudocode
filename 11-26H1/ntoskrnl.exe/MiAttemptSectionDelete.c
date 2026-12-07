/*
 * XREFs of MiAttemptSectionDelete
 * Callers:
 *     MiCanFileBeTruncatedInternal
 *     MiForceSectionClosed
 *     MmFlushImageSection
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiCleanSection
 *     MiRemoveUnusedSegment
 */

char __fastcall MiAttemptSectionDelete(unsigned __int64 a1, KIRQL a2, char a3)
{
  int v3; // eax
  LONG *v7; // rcx
  LONG *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+2Ch] [rbp-2Ch]
  int v13; // [rsp+34h] [rbp-24h]
  __int16 v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+3Ah] [rbp-1Eh]
  char v16; // [rsp+3Bh] [rbp-1Dh]
  int v17; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v18[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  if ( *(_QWORD *)(a1 + 24) || *(_QWORD *)(a1 + 40) || (v3 & 2) != 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 56) = v3 | 0x40000;
    }
    v7 = (LONG *)(a1 + 72);
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, a2);
    }
    return 0;
  }
  else if ( (v3 & 1) != 0 )
  {
    v11 = 1;
    v18[1] = v18;
    v9 = (LONG *)(a1 + 72);
    v14 = 263;
    v18[0] = v18;
    v10 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = &v10;
    v15 = 6;
    v17 = 0;
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, a2);
    }
    KeWaitForGate(&v14, 19LL);
    return 1;
  }
  else
  {
    MiRemoveUnusedSegment(a1);
    *(_QWORD *)(a1 + 40) = 1LL;
    return MiCleanSection(a1, a2, (a3 & 4) != 0);
  }
}

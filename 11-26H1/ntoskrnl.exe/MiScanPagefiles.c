/*
 * XREFs of MiScanPagefiles
 * Callers:
 *     MiModifiedWriterPeriodicTick
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreePageFileHashPfns
 *     MiSufficientAvailablePages
 *     PsReferencePartitionSafe
 */

void __fastcall MiScanPagefiles(__int64 a1)
{
  unsigned int v1; // esi
  __int64 i; // rdi
  LONG *v4; // rcx
  unsigned int v5; // esi
  KIRQL v6; // bp
  unsigned int v7; // ecx
  __int64 j; // rcx
  __int64 v9; // rdx

  v1 = *(_DWORD *)(a1 + 22296);
  for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    MiFreePageFileHashPfns(*(_SLIST_HEADER **)(a1 + 8 * i + 22304));
  }
  if ( !(unsigned int)MiSufficientAvailablePages(a1, 0x420uLL) )
  {
    v5 = *(_DWORD *)(a1 + 22296);
    if ( v5 )
    {
      if ( *(_QWORD *)(a1 + 23456) )
      {
        v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1248));
        if ( !*(_QWORD *)(a1 + 1128) )
        {
          v7 = *(_DWORD *)(a1 + 1136);
          if ( v7 >= 0x1E )
          {
            for ( j = 0LL; (unsigned int)j < v5; j = (unsigned int)(j + 1) )
            {
              v9 = *(_QWORD *)(a1 + 8 * j + 22304);
              if ( (*(_BYTE *)(v9 + 172) & 0x50) == 0 && *(_DWORD *)(v9 + 12) )
              {
                goto LABEL_5;
              }
            }
            if ( *(_BYTE *)(a1 + 819) )
            {
              *(_BYTE *)(a1 + 819) = 0;
              *(_DWORD *)(a1 + 1136) = 0;
              if ( PsReferencePartitionSafe(*(_QWORD *)(a1 + 256)) )
              {
                *(_QWORD *)(a1 + 1128) = a1;
                *(_QWORD *)(a1 + 1104) = 0LL;
                *(_QWORD *)(a1 + 1120) = MiScanPagefileSpace;
                ExQueueWorkItemToPartition((__int64 *)(a1 + 1104), 2, 0xFFFFFFFF);
              }
            }
          }
          else
          {
            *(_DWORD *)(a1 + 1136) = v7 + 1;
          }
        }
LABEL_5:
        v4 = (LONG *)(a1 + 1248);
        if ( v6 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v4);
        }
        else
        {
          ExReleaseSpinLockExclusive(v4, v6);
        }
      }
    }
  }
}

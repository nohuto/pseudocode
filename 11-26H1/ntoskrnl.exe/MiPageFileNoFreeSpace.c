/*
 * XREFs of MiPageFileNoFreeSpace
 * Callers:
 *     MiModwriterConfigureMode
 *     MiModwriterFillMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCauseOverCommitPopup
 *     MiFreeModifiedReservations
 *     MiIssuePageExtendRequest
 *     MiMakePagefileWriterEntryAvailable
 *     MiStoreExtendVirtualPagefile
 */

void __fastcall MiPageFileNoFreeSpace(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  KIRQL v6; // dl
  int v7; // ebp
  LONG *v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int16 v11; // ax
  unsigned int v12; // r9d
  unsigned __int64 v13; // rdx
  __int64 i; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi

  v2 = *(_QWORD *)(a1 + 224);
  v4 = 1LL;
  MiFreeModifiedReservations(a1, 1);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  if ( *(_DWORD *)(a1 + 12) )
  {
    v7 = 0;
    MiMakePagefileWriterEntryAvailable(a2);
  }
  else
  {
    *(_BYTE *)(a1 + 174) |= 1u;
    v7 = 1;
  }
  v8 = (LONG *)(a1 + 200);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  }
  else
  {
    ExReleaseSpinLockExclusive(v8, v6);
  }
  if ( v7 )
  {
    *a2 = 2575857425LL;
    v9 = *(_QWORD *)(v2 + 23448);
    v10 = v9;
    if ( *(_QWORD *)(v2 + 23104) <= v9 )
    {
      v10 = *(_QWORD *)(v2 + 23104);
    }
    v11 = *(_WORD *)(a1 + 172);
    if ( (v11 & 0x10) == 0 )
    {
      if ( (v11 & 0x40) != 0 )
      {
        MiStoreExtendVirtualPagefile(v2, (int *)a1);
        return;
      }
      if ( v10 > (((v9 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64) & 0xFFFFFFFFFFFFFFF8uLL)
        && v9 < *(_QWORD *)(v2 + 17224) )
      {
        MiCauseOverCommitPopup(v2);
LABEL_24:
        if ( *(_QWORD *)(v2 + 23448) < *(_QWORD *)(v2 + 17224) )
        {
          MiIssuePageExtendRequest(v2, v4, 6, 0);
        }
        return;
      }
      if ( *(_QWORD *)(v2 + 23456) >= 0x1000uLL )
      {
        v12 = *(_DWORD *)(v2 + 22296);
        v13 = 0LL;
        for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
        {
          v15 = *(_QWORD *)(v2 + 8 * i + 22304);
          if ( (*(_BYTE *)(v15 + 172) & 0x50) == 0 )
          {
            if ( v13 + *(unsigned int *)(v15 + 12) < v13 )
            {
              break;
            }
            v13 += *(unsigned int *)(v15 + 12);
          }
        }
        v16 = *(_QWORD *)(v2 + 23456);
        if ( v16 > v13 )
        {
          v4 = v16 - v13;
          if ( v4 )
          {
            goto LABEL_24;
          }
        }
      }
    }
  }
}

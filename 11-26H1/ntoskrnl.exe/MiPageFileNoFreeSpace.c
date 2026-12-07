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
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  __int16 v12; // ax
  unsigned int v13; // r9d
  unsigned __int64 v14; // rdx
  __int64 i; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi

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
    v10 = *(_QWORD *)(v2 + 17224);
    v11 = v9;
    if ( *(_QWORD *)(v2 + 23104) <= v9 )
    {
      v11 = *(_QWORD *)(v2 + 23104);
    }
    v12 = *(_WORD *)(a1 + 172);
    if ( (v12 & 0x10) == 0 )
    {
      if ( (v12 & 0x40) != 0 )
      {
        MiStoreExtendVirtualPagefile(v2, (int *)a1, v11, v10);
        return;
      }
      if ( v11 > (((v9 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64) & 0xFFFFFFFFFFFFFFF8uLL) && v9 < v10 )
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
        v13 = *(_DWORD *)(v2 + 22296);
        v14 = 0LL;
        for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
        {
          v16 = *(_QWORD *)(v2 + 8 * i + 22304);
          if ( (*(_BYTE *)(v16 + 172) & 0x50) == 0 )
          {
            if ( v14 + *(unsigned int *)(v16 + 12) < v14 )
            {
              break;
            }
            v14 += *(unsigned int *)(v16 + 12);
          }
        }
        v17 = *(_QWORD *)(v2 + 23456);
        if ( v17 > v14 )
        {
          v4 = v17 - v14;
          if ( v4 )
          {
            goto LABEL_24;
          }
        }
      }
    }
  }
}

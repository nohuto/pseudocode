/*
 * XREFs of MiEstablishDefragSlabEntries
 * Callers:
 *     MiDefragmentSlabWorker
 * Callees:
 *     MiClearHintSlabEntry
 *     MiDetermineDefragmentSlabIdentity
 *     MiEnumerateSlabAllocatorsEx
 *     MiFindDefragmentSlabEntries
 *     MiFreeSlabEntry
 *     MiLockUnlockSlabContextsForDefrag
 *     MiPurgeSlabEntry
 *     MiReleaseFreshPage
 *     MiRemoveSlabEntry
 */

__int64 __fastcall MiEstablishDefragSlabEntries(__int64 a1)
{
  __int64 v1; // r12
  unsigned __int64 v3; // rbp
  unsigned int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  unsigned int v22; // esi
  bool v23; // zf

  v1 = *(unsigned int *)(a1 + 76);
  MiLockUnlockSlabContextsForDefrag(a1, 1u, 0);
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)MiEnumerateSlabAllocatorsEx(
                       *(_QWORD *)a1,
                       (__int64)MiSlabContextDefragInProgress,
                       0LL,
                       *(_DWORD *)(a1 + 68),
                       *(_DWORD *)(a1 + 72)) )
  {
    return 3221226614LL;
  }
  *(_DWORD *)(a1 + 84) |= 0x10u;
  if ( *(_DWORD *)(a1 + 72) != 8 || (MiDetermineDefragmentSlabIdentity(a1), *(_BYTE *)(a1 + 88) != 0xFF) )
  {
    v5 = *(_DWORD *)(a1 + 68);
    v6 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 16);
    MiEnumerateSlabAllocatorsEx(v6, (__int64)MiSlabContextDefragInProgress, a1, v5, *(_DWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
LABEL_7:
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_QWORD *)(a1 + 40);
      if ( !v9 )
      {
        goto LABEL_25;
      }
      v10 = *(_QWORD *)(a1 + 48);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 56LL) == v10 )
      {
        v11 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v11 + 48) == v9 )
        {
          if ( *(_DWORD *)(v9 + 84) != (_DWORD)v1 )
          {
            if ( *(_DWORD *)(a1 + 64) >= (unsigned int)v1 )
            {
LABEL_19:
              *(_DWORD *)(a1 + 84) |= 0x10u;
              *(_QWORD *)(a1 + 40) = 0LL;
            }
            if ( !*(_QWORD *)(a1 + 56) && !*(_DWORD *)(v10 + 84) )
            {
              *(_QWORD *)(a1 + 48) = 0LL;
            }
            if ( (*(_DWORD *)(a1 + 84) & 0x10) == 0 && *(_QWORD *)(a1 + 48) )
            {
              return 0LL;
            }
LABEL_25:
            MiFindDefragmentSlabEntries(a1);
            goto LABEL_26;
          }
          MiRemoveSlabEntry(*(_QWORD *)a1, v11, v9);
          v7 = *(_QWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 84) |= 2u;
          *(_QWORD *)(a1 + 40) = 0LL;
        }
        else
        {
          *(_QWORD *)(a1 + 40) = 0LL;
          if ( (*(_BYTE *)(v11 + 48) & 1) != 0 )
          {
            *(_DWORD *)(a1 + 84) |= 2u;
          }
          else if ( *(_DWORD *)(a1 + 68) == -1 )
          {
            goto LABEL_19;
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 84) |= 2u;
        *(_QWORD *)(a1 + 48) = 0LL;
      }
LABEL_26:
      v12 = *(_QWORD *)(a1 + 24);
      if ( v12 )
      {
        *(_QWORD *)(v12 + 48) = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 56LL) = *(_QWORD *)(a1 + 16);
      }
      v13 = *(_QWORD *)(a1 + 40);
      if ( v13 && (v14 = *(_QWORD *)(a1 + 48)) != 0 && v13 != v14 )
      {
        if ( (*(_DWORD *)(a1 + 84) & 0x10) != 0 )
        {
          MiClearHintSlabEntry(*(_QWORD *)(v13 + 56), *(_QWORD *)(a1 + 40));
          *(_DWORD *)(a1 + 64) = 0;
        }
        v15 = *(_QWORD *)(a1 + 48);
        v16 = *(_QWORD *)(a1 + 40);
        v17 = *(_QWORD *)(v16 + 56);
        *(_QWORD *)(a1 + 24) = v17;
        *(_QWORD *)(a1 + 32) = *(_QWORD *)(v15 + 56);
        *(_QWORD *)(v17 + 48) = v16;
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 56LL) = *(_QWORD *)(a1 + 48);
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 92LL) |= 0x200u;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 92LL) |= 0x200u;
        *(_DWORD *)(a1 + 84) |= 1u;
        v18 = *(_QWORD *)(a1 + 40);
        v19 = *(_DWORD *)(v18 + 88);
        v3 = *(_QWORD *)(v18 + 40);
        v20 = *(_QWORD *)(a1 + 48);
        v21 = *(_QWORD *)(v20 + 40);
        v22 = *(_DWORD *)(v20 + 88);
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 56);
        v21 = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_QWORD *)(a1 + 32) = 0LL;
        v19 = 0;
        *(_QWORD *)(a1 + 56) = 0LL;
        v22 = 0;
        *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 16);
      }
      MiLockUnlockSlabContextsForDefrag(a1, 0, 1);
      if ( v19 )
      {
        MiPurgeSlabEntry(v3, v3 + v1 - 1, v19, 1);
      }
      v3 = 0LL;
      if ( v22 )
      {
        MiPurgeSlabEntry(v21, v21 + v1 - 1, v22, 1);
      }
      if ( v7 )
      {
        MiFreeSlabEntry(*(_QWORD *)(v7 + 56), v7);
        v7 = 0LL;
      }
      if ( v8 )
      {
        MiReleaseFreshPage(v8);
        v8 = 0LL;
      }
      MiLockUnlockSlabContextsForDefrag(a1, 1u, 1);
      if ( *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 8) )
      {
        v23 = *(_DWORD *)(a1 + 72) == 8;
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = 0LL;
        if ( !v23
          || (*(_DWORD *)(a1 + 84) & 2) != 0
          || *(_BYTE *)(a1 + 88) == 0xFF
          || (MiDetermineDefragmentSlabIdentity(a1), *(_BYTE *)(a1 + 88) == 0xFF) )
        {
          MiEnumerateSlabAllocatorsEx(
            *(_QWORD *)a1,
            (__int64)MiSlabContextDefragInProgress,
            a1,
            *(_DWORD *)(a1 + 68),
            *(_DWORD *)(a1 + 72));
          return 0LL;
        }
        *(_DWORD *)(a1 + 84) |= 0x10u;
      }
      else
      {
        *(_DWORD *)(a1 + 84) &= ~0x10u;
      }
    }
  }
  return 0LL;
}

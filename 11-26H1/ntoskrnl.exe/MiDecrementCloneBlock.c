/*
 * XREFs of MiDecrementCloneBlock
 * Callers:
 *     MiCombineInitialInstance
 *     MiDecommitSharedPageTail
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDemoteCombinedPte
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDeleteMergedPte
 *     MiLockAndDecrementShareCount
 *     MiLockCloneBlockAtDpc
 *     MiReturnCloneCharges
 *     MiUnlockPageTableCharges
 *     MiUpdateCloneReducedCommit
 *     MiUpdateNonPagedPoolNoSteal
 *     MiVaToPfnEx
 */

__int64 __fastcall MiDecrementCloneBlock(__int64 a1, __int64 a2, unsigned __int64 a3, char a4, _DWORD *a5)
{
  __int64 v8; // r15
  char v9; // di
  __int64 v10; // rax
  unsigned int v11; // esi
  __int64 v13; // rax
  ULONG_PTR v14; // rbx

  *a5 = 0;
  if ( a2 )
  {
    v8 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a2 + 174));
  }
  else
  {
    v8 = a1;
  }
  MiLockCloneBlockAtDpc(a3);
  if ( (a4 & 2) == 0 || *(_QWORD *)(a3 + 24) == 1LL )
  {
    v9 = 0;
    if ( v8 != a1 && (*(_QWORD *)(a3 + 8))-- == 1LL )
    {
      v9 = 5;
    }
    if ( (a4 & 1) != 0 && !MiUpdateCloneReducedCommit(a3, 0) )
    {
      v9 |= 2u;
    }
    v10 = *(_QWORD *)(a3 + 24) - 1LL;
    *(_QWORD *)(a3 + 24) = v10;
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 16), 0x7FFFFFFFFFFFFFFFuLL);
    v11 = 4;
    if ( !v10 )
    {
      *a5 = 1;
      if ( (a4 & 4) != 0 )
      {
        *(_QWORD *)a3 = 0LL;
        if ( (a4 & 8) != 0 )
        {
          if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(a3) )
          {
            v13 = MiVaToPfnEx(a3);
          }
          else
          {
            MiUpdateNonPagedPoolNoSteal(a3, 1u);
            v13 = (*(_QWORD *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL;
          }
          v14 = 48 * v13 - 0x220000000000LL;
          if ( (a4 & 0x10) != 0 )
          {
            MiUnlockPageTableCharges(48 * v13 - 0x220000000000LL, 1);
          }
          MiLockAndDecrementShareCount(v14, 2);
        }
      }
      else
      {
        v11 = MiDeleteMergedPte(a1, (unsigned __int64 *)a3);
        if ( v11 == 3 )
        {
          if ( (a4 & 1) != 0 )
          {
            v9 &= ~2u;
            v11 = 5;
            _InterlockedDecrement64((volatile signed __int64 *)(a1 + 23480));
          }
          else if ( v8 != a1 )
          {
            v9 &= ~1u;
            v11 = 4;
          }
          goto LABEL_9;
        }
      }
    }
    if ( (a4 & 1) != 0 )
    {
      v11 = 5;
    }
LABEL_9:
    MiReturnCloneCharges(a1, v9);
    return v11;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 16), 0x7FFFFFFFFFFFFFFFuLL);
  return 2LL;
}

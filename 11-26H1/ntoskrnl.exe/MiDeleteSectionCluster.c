/*
 * XREFs of MiDeleteSectionCluster
 * Callers:
 *     MiInsertPurgedPages
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiCreateInitialLargeLeafPfns
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertPageInFreeOrZeroedList
 *     MiSetPfnIdentity
 *     MiUnlockBatchPage
 */

unsigned __int64 __fastcall MiDeleteSectionCluster(__int64 a1, ULONG_PTR a2)
{
  unsigned __int16 *v2; // r13
  __int64 v5; // rbp
  _QWORD *v6; // rbx
  unsigned int *v7; // rdi
  int v8; // r15d
  unsigned int v9; // r12d
  __int64 v10; // rcx
  unsigned int v11; // r10d
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // r11d

  v2 = *(unsigned __int16 **)(a1 + 8);
  v5 = 48 * a2 - 0x220000000000LL;
  v6 = (_QWORD *)v5;
  v7 = (unsigned int *)(v5 + 32);
  v8 = (*(_DWORD *)(v5 + 32) >> 22) & 3;
  v9 = 0;
  do
  {
    if ( ((v6[5] >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified((ULONG_PTR)v6, 12);
    }
    if ( (v6[5] & 0x20000000000000LL) == 0 )
    {
      *v7 &= 0xF8FFFFFF;
    }
    MiSetPfnIdentity((__int64)v6, 0);
    MiClearPfnReuseFields((__int64)v6);
    v11 = *v7;
    if ( (*v7 & 0x80000) != 0 && MiCanPfnOriginalPteBeLost(v10) && (v11 & 0x100000) == 0 && (v6[2] & 8LL) != 0 )
    {
      v6[2] &= ~8uLL;
    }
    *v7 = v11 & 0xFFEFFFFF;
    ++v9;
    *v7 = *v7 & 0xFFF8FFFF | 0x10000;
    v7 += 12;
    v6[1] = 0LL;
    v6[3] &= 0xC000000000000000uLL;
    v6[3] &= ~0x4000000000000000uLL;
    v6[2] = 0LL;
    v6 += 6;
  }
  while ( v9 < 0x10 );
  MiInitializeAllResidentPageBasePfns(v2, a2, 16LL, 2, v8, 1, 1);
  MiCreateInitialLargeLeafPfns(a2, 0x10uLL, 2, v8, *v2, 1);
  v12 = v5 + 48;
  do
  {
    MiUnlockBatchPage(a1, v12);
    v12 = v13 + 48;
  }
  while ( (unsigned int)(v14 + 1) < 0x10 );
  MiInsertPageInFreeOrZeroedList(a2, 2);
  return MiUnlockBatchPage(a1, v5);
}

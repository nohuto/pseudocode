/*
 * XREFs of MiCloneVad
 * Callers:
 *     MiCloneVadTree
 * Callees:
 *     MiBuildForkPte
 *     MiCloneWriteWatch
 *     MiGetNextPageTable
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockClonePageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateForkMaps
 */

__int64 __fastcall MiCloneVad(const __m128i *a1)
{
  __int64 v1; // r12
  __int64 v2; // r15
  int v4; // ebx
  unsigned __int64 updated; // r14
  unsigned __int64 v6; // r13
  int v7; // r15d
  char v8; // al
  __int64 v9; // rdx
  unsigned __int64 NextPageTable; // r14
  unsigned __int64 v11; // rbp
  _KPROCESS *v12; // rcx
  unsigned __int64 v13; // r15
  KIRQL v14; // al
  __int64 v15; // rdx
  int v17; // ecx
  __int64 v18; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+90h] [rbp+8h] BYREF
  int v20; // [rsp+98h] [rbp+10h]

  v1 = a1[17].m128i_i64[0];
  v2 = a1[16].m128i_i64[1];
  v19 = 0;
  v18 = v2;
  v4 = *(_DWORD *)(v1 + 48);
  updated = 8 * ((*(unsigned int *)(v1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 32) << 32)) & 0xFFFFFFFFFLL)
          - 0x98000000000LL;
  v6 = 8 * ((*(unsigned int *)(v1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v1 + 33) << 32)) & 0xFFFFFFFFFLL)
     - 0x98000000000LL;
  v7 = v4 & 0x1C;
  v20 = v7;
  do
  {
    v8 = MiLockWorkingSetShared((_KPROCESS *)a1[2].m128i_i64[0]);
    a1[2].m128i_i8[8] = v8;
    NextPageTable = MiGetNextPageTable(updated, v6, v8, 0, &v19);
    if ( NextPageTable )
    {
      v11 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v17 = v19;
      if ( v19 )
      {
        do
        {
          v11 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v17;
        }
        while ( v17 );
        v19 = 0;
      }
      MiUnlockPageTableInternal(a1[2].m128i_i64[0], v11);
    }
    else
    {
      v11 = 0LL;
    }
    LOBYTE(v9) = a1[2].m128i_i8[8];
    MiUnlockWorkingSetShared(a1[2].m128i_i64[0], v9);
    if ( NextPageTable )
    {
      updated = MiUpdateForkMaps((__int64)a1[3].m128i_i64, NextPageTable, a1->m128i_i64[0]);
    }
    else
    {
      updated = v6 + 8;
    }
    a1[20].m128i_i64[1] = a1[7].m128i_i64[0];
    if ( v7 != 20 )
    {
      if ( updated > v6 )
      {
        break;
      }
      v12 = (_KPROCESS *)a1[2].m128i_i64[0];
      v13 = updated & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      a1[19].m128i_i64[1] = a1[5].m128i_i64[1];
      a1[19].m128i_i64[0] = updated;
      if ( v13 > v6 )
      {
        v13 = v6;
      }
      v14 = MiLockWorkingSetShared(v12);
      a1[2].m128i_i8[8] = v14;
      MiMakeSystemAddressValid(updated, 0, v14, 0);
      do
      {
        if ( (int)MiBuildForkPte((__int64)a1) >= 0 )
        {
          a1[19] = _mm_add_epi64(_mm_load_si128((const __m128i *)&_xmm), _mm_loadu_si128(a1 + 19));
        }
      }
      while ( a1[19].m128i_i64[0] <= v13 );
      MiUnlockClonePageTable((__int64)a1, v11);
      LOBYTE(v15) = a1[2].m128i_i8[8];
      MiUnlockWorkingSetShared(a1[2].m128i_i64[0], v15);
      updated = a1[19].m128i_u64[0];
      v7 = v20;
    }
  }
  while ( updated <= v6 );
  if ( (v4 & 0x100000) != 0 && (v4 & 0x80000) != 0 )
  {
    MiCloneWriteWatch(v18, v1);
  }
  return a1[21].m128i_i32[2] != 0 ? 0xC000009A : 0;
}

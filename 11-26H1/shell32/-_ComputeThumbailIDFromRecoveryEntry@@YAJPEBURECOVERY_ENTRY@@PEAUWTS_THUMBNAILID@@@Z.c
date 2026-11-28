/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800750F8
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     GetGlobalAssocCounter @ 0x1800752D0 (GetGlobalAssocCounter.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18010E254 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // r9d
  unsigned __int64 v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 i; // rdx
  __int64 v12; // rcx
  __int64 j; // rdx
  __int64 v14; // rcx
  __int64 k; // rdx
  __int64 v16; // rcx
  const unsigned __int8 *v18; // rdx
  __int64 v19; // r11
  __int64 m; // rdx
  __int64 v21; // rcx
  __int64 n; // rdx
  __int64 v23; // rcx
  __int64 ii; // rdx
  __int64 v25; // rcx
  int GlobalAssocCounter; // [rsp+30h] [rbp+8h]

  v4 = -2147024809;
  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v5 = *((_QWORD *)a1 + 1);
    if ( v5 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(v5 + 2 * v6) );
      v7 = 2 * v6;
      v8 = 0x95E729BA2C37FD21uLL;
      if ( 2 * (_DWORD)v6 )
      {
        v9 = 0;
        do
        {
          v10 = v9++;
          v8 ^= (v8 >> 2) + 2080 * v8 + *(unsigned __int8 *)(v5 + v10);
        }
        while ( v9 < v7 );
      }
      for ( i = 0LL; i != 4; ++i )
      {
        v12 = *((unsigned __int8 *)a1 + i + 16);
        v8 ^= (v8 >> 2) + 2080 * v8 + v12;
      }
      for ( j = 0LL; j != 2; ++j )
      {
        v14 = *((unsigned __int8 *)a1 + j);
        v8 ^= (v8 >> 2) + 2080 * v8 + v14;
      }
      GlobalAssocCounter = GetGlobalAssocCounter();
      for ( k = 0LL; k != 4; ++k )
      {
        v16 = *((unsigned __int8 *)&GlobalAssocCounter + k);
        v8 ^= (v8 >> 2) + 2080 * v8 + v16;
      }
      goto LABEL_14;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v18 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v18 )
    {
      v8 = CalculateHashKey(0x95E729BA2C37FD21uLL, v18, *((unsigned __int16 *)a1 + 8));
      for ( m = 0LL; m != 2; ++m )
      {
        v21 = *(unsigned __int8 *)(v19 + m + 16);
        v8 ^= (v8 >> 2) + 2080 * v8 + v21;
      }
      for ( n = 0LL; n != 2; ++n )
      {
        v23 = *(unsigned __int8 *)(v19 + n + 18);
        v8 ^= (v8 >> 2) + 2080 * v8 + v23;
      }
      GlobalAssocCounter = GetGlobalAssocCounter();
      for ( ii = 0LL; ii != 4; ++ii )
      {
        v25 = *((unsigned __int8 *)&GlobalAssocCounter + ii);
        v8 ^= (v8 >> 2) + 2080 * v8 + v25;
      }
LABEL_14:
      *(_QWORD *)a2->rgbKey = v8;
      v4 = 0;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
    }
  }
  return v4;
}

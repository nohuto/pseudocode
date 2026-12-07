/*
 * XREFs of MiUnlinkProtectedStandbyPfn
 * Callers:
 *     MiUnlinkSingleBatchPage
 *     MiUnlinkStandbyPage
 * Callees:
 *     MiDecayNodeNowEmpty
 */

char __fastcall MiUnlinkProtectedStandbyPfn(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  unsigned __int64 v3; // r11
  ULONG_PTR v4; // r9
  BOOL v5; // r10d
  __int64 v6; // rcx
  __int64 v7; // r11
  signed __int64 v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r11
  signed __int64 v15; // rdx
  signed __int64 v16; // rcx

  v1 = *a1;
  v2 = a1[3];
  v3 = *a1 & 0xFFFFFFFFFFLL;
  v4 = v2 & 0xFFFFFFFFFFLL;
  if ( (v2 & 0xFFFFFFFFFFuLL) < qword_140E34B70 || v4 >= qword_140E34B70 + 2048 )
  {
    *(_QWORD *)(48 * v4 - 0x220000000000LL) = v1 ^ (v1 ^ *(_QWORD *)(48 * v4 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    v5 = 0;
  }
  else
  {
    v11 = 48 * v4 - 0x220000000000LL;
    v5 = v3 == v4;
    v12 = (v1 & 0xFFFFFFFFFFLL) << 12;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & (v12 | 0x880)) != 0 )
      {
        *(_QWORD *)(v11 + 16) = v12 | 0x890;
        goto LABEL_3;
      }
      v13 = qword_140E2DB00 | v12 | 0x880;
    }
    else
    {
      v13 = v12 | 0x880;
    }
    *(_QWORD *)(v11 + 16) = v13;
  }
LABEL_3:
  v6 = 6 * v3;
  if ( v3 < qword_140E34B70 || v3 >= qword_140E34B70 + 2048 )
  {
    v7 = 48 * v3 - 0x220000000000LL;
    v8 = *(_QWORD *)(v7 + 24);
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 24), v2 ^ (v8 ^ v2) & 0xFFFFFF0000000000uLL, v8);
    if ( v8 != v9 )
    {
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v7 + 24),
               v2 ^ (v2 ^ v9) & 0xFFFFFF0000000000uLL,
               v9);
      }
      while ( v10 != v9 );
    }
  }
  else
  {
    v14 = 48 * v3 - 0x220000000000LL;
    v15 = *(_QWORD *)(8 * v6 - 0x220000000000LL + 40);
    v9 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(v14 + 40),
           v2 ^ (v2 ^ v15) & 0xFFFFFF0000000000uLL,
           v15);
    if ( v15 != v9 )
    {
      do
      {
        v16 = v9;
        v9 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v14 + 40),
               v2 ^ (v9 ^ v2) & 0xFFFFFF0000000000uLL,
               v9);
      }
      while ( v16 != v9 );
    }
  }
  if ( v5 )
  {
    LOBYTE(v9) = MiDecayNodeNowEmpty(v4);
  }
  return v9;
}

/*
 * XREFs of MiTradePageMarkedFreeZero
 * Callers:
 *     MiTradePage
 * Callees:
 *     MiDemoteLargeFreePage
 *     MiLargeFreePageToMdl
 *     MiUnlinkFreeOrZeroedPage
 */

void __fastcall MiTradePageMarkedFreeZero(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v5; // rdx
  ULONG_PTR v6; // rsi
  int v7; // edi
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  int v10; // [rsp+20h] [rbp-38h]

  *(_DWORD *)(a1 + 56) = 1;
  v3 = *(_DWORD *)(a2 + 24);
  v5 = *(unsigned int *)(a1 + 20);
  v6 = *(_QWORD *)a1;
  if ( (_DWORD)v5 == 3 )
  {
    v7 = v3 & 0x400000;
    if ( (v3 & 0x400000) == 0 && !(unsigned int)MiUnlinkFreeOrZeroedPage(*(_QWORD *)a1, 0LL, 256) )
    {
      _InterlockedIncrement(&dword_140EF9660);
      *(_DWORD *)(a1 + 56) = 1;
      return;
    }
    goto LABEL_4;
  }
  v9 = MiPageSizes[v5];
  if ( ((v3 & 0x2000000) == 0 || v9 < 0x200) && ((v3 & 0x1000000) == 0 || v9 != 16) )
  {
    v7 = v3 & 0x400000;
    if ( (v3 & 0x400000) == 0
      && v6 == (v6 & ~(v9 - 1))
      && *(_QWORD *)(a2 + 16) >= v9
      && v9 + v6 - 1 <= *(_QWORD *)(a2 + 48)
      && (*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) & 0x20000000000LL) == 0 )
    {
      LOBYTE(v10) = *(_BYTE *)(a1 + 8);
      MiLargeFreePageToMdl(*(_QWORD *)a1, v5, *(_QWORD *)(a2 + 56), v3, v10);
      *(_BYTE *)(a1 + 8) = 17;
      _InterlockedAdd(&dword_140EF9610, v9);
      *(_QWORD *)(a1 + 48) = v9;
LABEL_7:
      *(_DWORD *)(a1 + 56) = 0;
      return;
    }
    if ( !(unsigned int)MiDemoteLargeFreePage(*(_QWORD *)a1, *(_BYTE *)(a1 + 8), 0) )
    {
      *(_DWORD *)(a1 + 56) = 2;
      return;
    }
    *(_BYTE *)(a1 + 8) = 17;
LABEL_4:
    *(_QWORD *)(a1 + 48) = 1LL;
    _InterlockedIncrement(&dword_140EF9610);
    if ( !v7 )
    {
      v8 = *(_QWORD *)(a2 + 56);
      if ( v8 )
      {
        *(_QWORD *)(v8 + 8 * ((unsigned __int64)*(unsigned int *)(v8 + 40) >> 12) + 48) = v6;
        *(_DWORD *)(v8 + 40) += 4096;
      }
    }
    goto LABEL_7;
  }
}

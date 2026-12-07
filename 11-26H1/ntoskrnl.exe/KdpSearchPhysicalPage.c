/*
 * XREFs of KdpSearchPhysicalPage
 * Callers:
 *     KdpSearchPhysicalPageRange
 * Callees:
 *     MmDbgCopyMemory
 */

__int64 __fastcall KdpSearchPhysicalPage(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4, int a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  int v8; // r12d
  unsigned int v10; // edi
  int v11; // r13d
  int v12; // eax
  unsigned int v13; // ebp
  int v14; // r12d
  unsigned __int64 v15; // rcx
  int v16; // r8d
  int v17; // edx
  int v18; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v20[6]; // [rsp+38h] [rbp-30h] BYREF

  v5 = a1 << 12;
  v6 = 0;
  if ( KdpSearchPfnValue )
  {
    v7 = 0;
    v19 = 0LL;
    v8 = a4 & 1;
    while ( v7 < 0x1000 )
    {
      if ( (int)MmDbgCopyMemory(v5 + v7, (__int64)&v19, 8u, 8u, a5 | 2u) >= 0 && ((v19 >> 12) & 0xFFFFFFFFFFLL) == a2 )
      {
        if ( (unsigned int)KdpSearchPageHitIndex < 0x1000 )
        {
          KdpSearchPageHits[KdpSearchPageHitIndex] = a1;
          KdpSearchPageHitOffsets[KdpSearchPageHitIndex++] = v7;
        }
        if ( !v8 )
        {
          return 1;
        }
      }
      v7 += 8;
    }
  }
  else
  {
    v20[0] = 0LL;
    if ( (KdpSearchInProgress & 0x3C) != 0 )
    {
      if ( (KdpSearchInProgress & 0x3Cu) > 0x20 )
      {
        return 0LL;
      }
      v10 = ((unsigned int)KdpSearchInProgress >> 2) & 0xF;
    }
    else
    {
      v10 = 8;
    }
    v11 = KdpSearchInProgress & 2;
    v12 = a5 | 2;
    v13 = 0;
    LODWORD(v19) = a5 | 2;
    v14 = a4 & 1;
    while ( v13 < 0x1000 )
    {
      if ( (int)MmDbgCopyMemory(v5 + v13, (__int64)v20, v10, 0, v12) >= 0 )
      {
        if ( v20[0] >= a2 && v20[0] <= a3 )
        {
          goto LABEL_26;
        }
        if ( !v11 )
        {
          v15 = a2 ^ v20[0];
          v16 = 64;
          v17 = 0;
          do
          {
            v18 = v17 + 1;
            if ( (v15 & 1) == 0 )
            {
              v18 = v17;
            }
            v15 >>= 1;
            v17 = v18;
            --v16;
          }
          while ( v16 );
          if ( v18 == 1 )
          {
LABEL_26:
            if ( (unsigned int)KdpSearchPageHitIndex < 0x1000 )
            {
              KdpSearchPageHits[KdpSearchPageHitIndex] = a1;
              KdpSearchPageHitOffsets[KdpSearchPageHitIndex++] = v13;
            }
            if ( !v14 )
            {
              return 1;
            }
          }
        }
      }
      v12 = v19;
      v13 += v10;
    }
  }
  return v6;
}

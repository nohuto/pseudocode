/*
 * XREFs of CcmClientEnterLossRecovery @ 0x14004DFE8
 * Callers:
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 * Callees:
 *     LedbatEnterLossRecovery @ 0x14004D008 (LedbatEnterLossRecovery.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x14004D424 (TcpTcbEcnProcessCwndReduction.c)
 *     CubicEnterLossRecovery @ 0x14004D444 (CubicEnterLossRecovery.c)
 *     bbr_save_cwnd @ 0x1401331C4 (bbr_save_cwnd.c)
 */

void __fastcall CcmClientEnterLossRecovery(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  char v11; // r9
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // edx

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v2 = (unsigned int *)(a1 + 196);
  v3 = *(_DWORD *)(a1 + 196);
  v4 = (*(_BYTE *)(a1 + 792) & 7) - 1;
  if ( !v4 || (v6 = v4 - 1) == 0 )
  {
LABEL_3:
    CubicEnterLossRecovery(
      a1 + 208,
      v2,
      (unsigned int *)(a1 + 200),
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 820),
      *(_DWORD *)(a1 + 176),
      *(unsigned __int16 *)(a1 + 782),
      *(_BYTE *)(a1 + 793) & 1);
    goto LABEL_4;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v11 = *(_BYTE *)(a1 + 793) & 1;
    v12 = *(_DWORD *)(a1 + 176);
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 820) > 0 )
    {
      v14 = *(unsigned __int16 *)(a1 + 782);
      if ( v14 <= 0xA || v3 >> 1 >= v12 * v14 )
      {
        v13 = v12 * v14;
        if ( v13 <= v3 >> 1 )
          v13 = v3 >> 1;
      }
      else
      {
        v13 = 10 * v12;
      }
      *(_DWORD *)(a1 + 200) = v13;
      *v2 = v13;
    }
    else
    {
      v13 = v3;
    }
    if ( !v11 )
      *v2 = v12 + v13 + 2 * v12;
    goto LABEL_4;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        bbr_save_cwnd(a1);
        v10 = *(_DWORD *)(a1 + 288);
        *(_DWORD *)(a1 + 276) = *(_DWORD *)(a1 + 304);
        *(_DWORD *)(a1 + 280) = *(_DWORD *)(a1 + 308);
        *(_DWORD *)(a1 + 272) = v10;
      }
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  LedbatEnterLossRecovery(
    (__int16 *)(a1 + 208),
    v2,
    (unsigned int *)(a1 + 200),
    *(_DWORD *)(a1 + 1048),
    *(_DWORD *)(a1 + 136),
    *(_DWORD *)(a1 + 820),
    *(_DWORD *)(a1 + 176),
    *(unsigned __int16 *)(a1 + 782),
    *(_BYTE *)(a1 + 793) & 1);
LABEL_4:
  if ( *v2 < v3 )
  {
    v5 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v5 )
      --v5;
    *(_DWORD *)(a1 + 820) = v5;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}

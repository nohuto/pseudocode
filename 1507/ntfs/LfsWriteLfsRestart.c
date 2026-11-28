/*
 * XREFs of LfsWriteLfsRestart @ 0x1C00F451C
 * Callers:
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     LfsInitializeLogFilePriv @ 0x1C0121DC4 (LfsInitializeLogFilePriv.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C00F2FA0 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLbcb @ 0x1C00F485C (LfsAllocateLbcb.c)
 */

void __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3, __int64 a4)
{
  char v7; // r14
  __int64 Lbcb; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rdi
  int v11; // edx
  int v12; // ecx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rcx

  v7 = qword_1C0070338 == 0LL;
  LOBYTE(a4) = a3;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, a4, 0LL);
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v19 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v19 + 100) & 0x20) != 0 )
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v19 + 88), 1, 1);
    }
    LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    LOBYTE(v20) = a3;
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, v20, 0LL);
  }
  v9 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v9 != v9 )
  {
    v10 = (_QWORD *)*v9;
    if ( (*((_DWORD *)v10 + 21) & 8) != 0 )
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    v11 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v10 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v12 = *((_DWORD *)v10 + 6);
    if ( v11 == v12 )
      goto LABEL_15;
    *((_DWORD *)v10 + 6) = v11;
    if ( *(_QWORD *)(a1 + 64) == *(_QWORD *)(a1 + 56) )
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 64) -= (unsigned int)(v12 - *((_DWORD *)v10 + 6));
    v13 = *v10;
    v14 = (_QWORD *)v10[1];
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v14 != v10 )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *((_DWORD *)v10 + 21) &= ~2u;
    v15 = *((_DWORD *)v10 + 6);
    v16 = *((_DWORD *)v10 + 10);
    if ( v15 == v16 )
    {
      if ( *((_DWORD *)v10 + 7) == v15 )
      {
        v21 = *(v10 - 2);
        v22 = (_QWORD *)*(v10 - 1);
        if ( *(_QWORD **)(v21 + 8) != v10 - 2 || (_QWORD *)*v22 != v10 - 2 )
          __fastfail(3u);
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        LfsDeallocateLbcb(a1, v10 - 3);
      }
      goto LABEL_15;
    }
    v17 = *(_DWORD *)(a1 + 44);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      *(_DWORD *)(a1 + 72) = v16 & v17;
      *(_QWORD *)(a1 + 64) -= *(unsigned int *)(a1 + 40);
    }
    else
    {
      *(_DWORD *)(a1 + 72) = v16 & v17;
      v18 = *(unsigned int *)(a1 + 40);
      *(_QWORD *)(a1 + 64) -= v18;
      if ( *((_DWORD *)v10 + 7) + (_DWORD)v18 != *((_DWORD *)v10 + 6) )
      {
        *((_DWORD *)v10 + 21) |= 0x80u;
LABEL_14:
        *(_DWORD *)(a1 + 428) |= 0x810u;
LABEL_15:
        if ( (*(_DWORD *)(a1 + 428) & 8) == 0 && (*((_DWORD *)v10 + 21) & 4) != 0 )
        {
          v23 = *v10;
          v24 = (_QWORD *)v10[1];
          if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v24 != v10 )
            __fastfail(3u);
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          *((_DWORD *)v10 + 21) &= ~2u;
        }
        goto LABEL_16;
      }
    }
    *((_DWORD *)v10 + 21) |= 0x40u;
    goto LABEL_14;
  }
LABEL_16:
  if ( a2 )
    LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), 1, v7);
}

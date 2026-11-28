/*
 * XREFs of LfsWriteLfsRestart @ 0x1401BAFAC
 * Callers:
 *     LfsInitializeLogFilePriv @ 0x1400BB778 (LfsInitializeLogFilePriv.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x140259C7C (LfsCloseLogFile.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1401BA014 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1401BB3E0 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x14022DB1C (LfsDeallocateLbcb.c)
 */

__int64 __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3)
{
  bool v6; // r15
  __int64 v7; // r8
  __int64 v8; // r9
  char *Lbcb; // r14
  __int64 result; // rax
  __int64 *v11; // rsi
  int v12; // edx
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 **v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // edx
  int v21; // edx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  char *v26; // [rsp+20h] [rbp-38h]

  v6 = qword_140098CF8 == 0LL;
  Lbcb = LfsAllocateLbcb(a1, 2, 0, a3);
  v26 = Lbcb;
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v24 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v24 + 100) & 0x20) != 0 )
      {
        LOBYTE(v8) = 1;
        LOBYTE(v7) = 1;
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v24 + 88), v7, v8, 0LL);
      }
    }
    LOBYTE(v8) = 1;
    LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v8, v26);
    Lbcb = LfsAllocateLbcb(a1, 2, 0, a3);
    v26 = Lbcb;
  }
  result = a1 + 144;
  v11 = *(__int64 **)(a1 + 144);
  if ( v11 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v11 + 21) & 8) != 0 )
    {
      LOBYTE(v8) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v8, v26);
    }
    v7 = *((unsigned int *)v11 + 6);
    v12 = -*(_DWORD *)(a1 + 40) & (*(_DWORD *)(a1 + 40) + *((_DWORD *)v11 + 10) - 1);
    if ( v12 != (_DWORD)v7 )
    {
      *((_DWORD *)v11 + 6) = v12;
      v13 = *(_QWORD *)(a1 + 64);
      if ( v13 == *(_QWORD *)(a1 + 56) )
      {
        v13 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v13;
      }
      v7 = (unsigned int)(v7 - *((_DWORD *)v11 + 6));
      *(_QWORD *)(a1 + 64) = v13 - (unsigned int)v7;
      v14 = (__int64 *)*v11;
      v15 = (__int64 **)v11[1];
      if ( *(__int64 **)(*v11 + 8) != v11 || *v15 != v11 )
        goto LABEL_22;
      *v15 = v14;
      v14[1] = (__int64)v15;
      *((_DWORD *)v11 + 21) &= ~2u;
      v16 = *((_DWORD *)v11 + 10);
      v17 = *((_DWORD *)v11 + 6);
      if ( v17 == v16 )
      {
        if ( *((_DWORD *)v11 + 7) == v17 )
        {
          v22 = *(v11 - 2);
          v23 = (__int64 **)*(v11 - 1);
          if ( *(__int64 **)(v22 + 8) != v11 - 2 || *v23 != v11 - 2 )
            goto LABEL_22;
          *v23 = (__int64 *)v22;
          *(_QWORD *)(v22 + 8) = v23;
          LfsDeallocateLbcb(a1, v11 - 3);
        }
      }
      else
      {
        v7 = *(unsigned int *)(a1 + 40);
        v18 = v16 & *(_DWORD *)(a1 + 44);
        v19 = *(_QWORD *)(a1 + 64) - v7;
        *(_DWORD *)(a1 + 72) = v18;
        *(_QWORD *)(a1 + 64) = v19;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v11 + 21) |= 0x40u;
        }
        else
        {
          v20 = *((_DWORD *)v11 + 21);
          if ( (_DWORD)v7 + *((_DWORD *)v11 + 7) == *((_DWORD *)v11 + 6) )
            v21 = v20 | 0x40;
          else
            v21 = v20 | 0x80;
          *((_DWORD *)v11 + 21) = v21;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 8) != 0 )
      goto LABEL_17;
    result = *((unsigned int *)v11 + 21);
    if ( (result & 4) == 0 )
      goto LABEL_17;
    v25 = *v11;
    result = v11[1];
    if ( *(__int64 **)(*v11 + 8) == v11 && *(__int64 **)result == v11 )
    {
      *(_QWORD *)result = v25;
      *(_QWORD *)(v25 + 8) = result;
      *((_DWORD *)v11 + 21) &= ~2u;
      goto LABEL_17;
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_17:
  if ( a2 )
  {
    LOBYTE(v8) = v6;
    LOBYTE(v7) = 1;
    return LfsFlushToLsnPriv(a1, *((_QWORD *)Lbcb + 12), v7, v8, v26);
  }
  return result;
}

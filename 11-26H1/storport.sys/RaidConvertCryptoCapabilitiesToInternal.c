/*
 * XREFs of RaidConvertCryptoCapabilitiesToInternal
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     RaidInitializeCryptoEngine
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaidConvertCryptoCapabilitiesToInternal(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  void *v6; // rcx
  unsigned int v7; // ebx
  _WORD *Pool; // r8
  ULONG_PTR v13; // r9
  unsigned int v14; // r11d
  char *v15; // r10
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  char v21; // al

  v4 = *(unsigned __int16 *)(a2 + 10);
  v6 = *a1;
  v7 = 0;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rCaR');
    *a1 = 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 16 * v4 + 28, 0x72436152u, 0LL);
  if ( !Pool )
  {
    return 3238002691LL;
  }
  v13 = a2 + 12;
  *Pool = *(_WORD *)(a2 + 8);
  v14 = 0;
  Pool[1] = v4;
  while ( v14 < (unsigned int)v4 )
  {
    v15 = (char *)&Pool[8 * v14];
    if ( !*(_DWORD *)v13 )
    {
      KeBugCheckEx(0x176u, 3uLL, 1uLL, v13, 1uLL);
    }
    if ( *(_DWORD *)(v13 + 4) < (*(_DWORD *)v13 < 2u ? 20 : 25) )
    {
      KeBugCheckEx(0x176u, 3uLL, 1uLL, v13, 2uLL);
    }
    *((_WORD *)v15 + 14) = *(_WORD *)(v13 + 8);
    Pool[8 * v14 + 15] = *(_WORD *)(v13 + 10);
    *(_DWORD *)&Pool[8 * v14 + 16] = *(_DWORD *)(v13 + 12);
    if ( (a3 || a4) && *(_DWORD *)(v13 + 12) == 1 )
    {
      v16 = *(_DWORD *)(v13 + 16);
      if ( v16 == 4 )
      {
        v17 = 3;
      }
      else
      {
        if ( v16 != 3 )
        {
          goto LABEL_44;
        }
        v17 = 1;
      }
      v18 = 8LL;
      v19 = (__int64)(v15 + 28);
    }
    else
    {
      v17 = *(_DWORD *)(v13 + 16);
      v18 = (__int64)(v15 + 28);
      v19 = 8LL;
    }
    *(_DWORD *)(v19 + v18) = v17;
    if ( *(_DWORD *)v13 < 2u )
    {
      *((_WORD *)v15 + 20) = 64;
    }
    else
    {
      *((_WORD *)v15 + 20) = *(_WORD *)(v13 + 20);
      LOBYTE(Pool[8 * v14 + 21]) = *(_BYTE *)(v13 + 24);
    }
    v13 += *(unsigned int *)(v13 + 4);
    ++v14;
  }
  if ( a4 )
  {
    *((_BYTE *)Pool + 4) = *(_BYTE *)(a4 + 3);
    v20 = *(_BYTE *)(a4 + 1);
    if ( (v20 & 1) != 0 )
    {
      *((_BYTE *)Pool + 5) = 3;
LABEL_33:
      *((_DWORD *)Pool + 2) = *(unsigned __int16 *)(a4 + 4) << 10;
      *((_DWORD *)Pool + 3) = *(unsigned __int16 *)(a4 + 8) << 10;
      *((_DWORD *)Pool + 4) = *(unsigned __int16 *)(a4 + 10) << 10;
      Pool[3] = *(_WORD *)(a4 + 6);
      *((_DWORD *)Pool + 6) = *(_DWORD *)(a4 + 12);
      goto LABEL_46;
    }
    if ( (v20 & 2) != 0 )
    {
      *((_BYTE *)Pool + 5) = 7;
      goto LABEL_33;
    }
    if ( (v20 & 4) != 0 )
    {
      *((_BYTE *)Pool + 5) = 15;
      goto LABEL_33;
    }
    if ( (v20 & 8) != 0 )
    {
      *((_BYTE *)Pool + 5) = 31;
      goto LABEL_33;
    }
LABEL_44:
    v7 = -1056964602;
    ExFreePoolWithTag(Pool, 'rCaR');
    return v7;
  }
  if ( a3 )
  {
    *((_BYTE *)Pool + 4) = *(_BYTE *)(a3 + 3);
    v21 = *(_BYTE *)(a3 + 1);
    if ( (v21 & 1) != 0 )
    {
      *((_BYTE *)Pool + 5) = 3;
    }
    else if ( (v21 & 2) != 0 )
    {
      *((_BYTE *)Pool + 5) = 7;
    }
    else if ( (v21 & 4) != 0 )
    {
      *((_BYTE *)Pool + 5) = 15;
    }
    else
    {
      if ( (v21 & 8) == 0 )
      {
        goto LABEL_44;
      }
      *((_BYTE *)Pool + 5) = 31;
    }
    *((_DWORD *)Pool + 2) = *(unsigned __int16 *)(a3 + 4) << 10;
    Pool[3] = *(_WORD *)(a3 + 6);
  }
  else
  {
    *((_BYTE *)Pool + 4) |= 1u;
  }
LABEL_46:
  *a1 = Pool;
  return v7;
}

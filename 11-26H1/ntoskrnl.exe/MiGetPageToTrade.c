/*
 * XREFs of MiGetPageToTrade
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     memset_0
 *     MiGetPage
 *     MiGetPageChain
 *     MiInitializePageChainPacket
 *     MiPageToNode
 *     MiSearchChannelTable
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiGetPageToTrade(__int64 a1)
{
  int v2; // ebp
  int v3; // esi
  char v4; // bl
  char v5; // cl
  int v6; // edx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 Page; // rax
  __int64 v12; // r8
  __int64 *v13; // r8
  int v15; // eax
  _BYTE v16[88]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-30h]

  v2 = *(_DWORD *)(a1 + 8);
  v3 = (*(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) >> 22) & 3;
  if ( (v2 & 0x4000) != 0 )
  {
    v7 = 12289;
    v8 = *(_DWORD *)(a1 + 152) ^ (unsigned int)(unsigned __int8)(*(_BYTE *)(a1 + 240) ^ *(_DWORD *)(a1 + 152));
  }
  else
  {
    v4 = MiPageToNode(*(_QWORD *)(a1 + 240));
    if ( qword_140E2DAA8 )
    {
      v5 = *((_BYTE *)MiSearchChannelTable(*(_QWORD *)(a1 + 240)) + 12);
    }
    else
    {
      v5 = 0;
    }
    v6 = v4 & 0x3F | (v3 << 9);
    v7 = 32769;
    v8 = (unsigned __int8)*(_DWORD *)(a1 + 240) | ((v5 & 1 | (2 * (v6 | 0x180u))) << 8);
    if ( (v2 & 0x1000000) == 0 )
    {
      v7 = 1;
    }
    if ( (v2 & 0x2000000) != 0 )
    {
      v7 = 34817;
      if ( (v2 & 0x1000000) == 0 )
      {
        v7 = 2049;
      }
    }
  }
  v9 = *(__int64 **)(a1 + 144);
  if ( v9 )
  {
    v10 = *v9;
    if ( *v9 != -1 )
    {
      *(_DWORD *)a1 |= 4u;
      v12 = 3 * v10;
      *(_QWORD *)(a1 + 248) = v10;
      goto LABEL_14;
    }
  }
  if ( *(_QWORD *)(a1 + 128) == -1LL )
  {
    Page = MiGetPage(*(_QWORD *)(a1 + 216), v8, v7);
    *(_QWORD *)(a1 + 248) = Page;
    if ( Page != -1 )
    {
      v12 = 3 * Page;
LABEL_14:
      v13 = (__int64 *)(16 * v12 - 0x220000000000LL);
LABEL_15:
      *(_QWORD *)(a1 + 264) = v13;
      return 0LL;
    }
    _InterlockedIncrement(&dword_140EF9574);
    return 1LL;
  }
  else
  {
    memset_0(v16, 0, 0x70uLL);
    v15 = MiPageToNode(*(_QWORD *)(a1 + 240));
    MiInitializePageChainPacket(
      *(_QWORD *)(a1 + 216),
      *(unsigned int **)(a1 + 200),
      *(_BYTE *)(a1 + 45) & 1,
      *(_QWORD *)(a1 + 176),
      v15 + 1,
      v3,
      v7,
      *(_QWORD *)(a1 + 128),
      0LL,
      9u,
      0LL,
      1LL,
      (__int64)v16);
    MiGetPageChain(v16);
    if ( v18 )
    {
      v13 = MiUnlinkPageChainHead((__int64)v17);
      *(_QWORD *)(a1 + 248) = (__int64)(v13 + 0x44000000000LL) / 48;
      goto LABEL_15;
    }
    _InterlockedIncrement(&dword_140EF9578);
    return 1LL;
  }
}

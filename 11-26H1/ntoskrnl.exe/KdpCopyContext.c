/*
 * XREFs of KdpCopyContext
 * Callers:
 *     KdpCommandString
 *     KdpGetContext
 *     KdpReport
 *     KdpSetContext
 *     KdpSetContextEx
 *     KdpSymbol
 * Callees:
 *     KdpQuickMoveMemory
 */

void __fastcall KdpCopyContext(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d

  KdpQuickMoveMemory((char *)a1, (_BYTE *)a3, 1232);
  *(_DWORD *)(a1 + 48) = a2;
  if ( (a2 & 0x100040) == 0x100040 )
  {
    v6 = *(_DWORD *)(a3 + 1252);
    if ( *(_DWORD *)(a1 + 1252) <= v6 )
    {
      v6 = *(_DWORD *)(a1 + 1252);
    }
    KdpQuickMoveMemory((char *)(a1 + *(int *)(a1 + 1248) + 1232LL), (_BYTE *)(a3 + *(int *)(a3 + 1248) + 1232LL), v6);
  }
  if ( (a2 & 0x100080) == 0x100080 )
  {
    v7 = *(_DWORD *)(a3 + 1260);
    if ( *(_DWORD *)(a1 + 1260) <= v7 )
    {
      v7 = *(_DWORD *)(a1 + 1260);
    }
    KdpQuickMoveMemory((char *)(a1 + *(int *)(a1 + 1256) + 1232LL), (_BYTE *)(a3 + *(int *)(a3 + 1256) + 1232LL), v7);
  }
}

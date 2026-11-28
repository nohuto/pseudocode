/*
 * XREFs of ?SetFreezeAutoTickle@CTileCacheTickle@@UEAAJIH@Z @ 0x18031D900
 * Callers:
 *     ?PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z @ 0x18031C9D0 (-PurgeNotificationData@CTileCacheTickle@@UEAAJIH@Z.c)
 *     ?SetFreezeAutoTickle@CTileCacheTickleWriter@@UEAAJIH@Z @ 0x180323740 (-SetFreezeAutoTickle@CTileCacheTickleWriter@@UEAAJIH@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 */

__int64 __fastcall CTileCacheTickle::SetFreezeAutoTickle(CTileCacheTickle *this, unsigned int a2, char a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tickle_Cache_SetFreezeAutoTickle_Start, a2);
  v6 = 0;
  if ( (unsigned int)v4 < *(_DWORD *)(*((_QWORD *)this - 8) + 24LL) )
    *(_BYTE *)(*((_QWORD *)this - 15) + v4) = (a3 << 7) | *(_BYTE *)(*((_QWORD *)this - 15) + v4) & 0x7F;
  else
    v6 = -2147024809;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Tickle_Cache_SetFreezeAutoTickle_Stop, v4, v6);
  return v6;
}

/*
 * XREFs of KdpReadIoSpace
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysReadIoSpace
 */

__int64 __fastcall KdpReadIoSpace(__int64 a1)
{
  __int64 v1; // r9
  int v2; // eax
  int v3; // eax
  __int64 v4; // r11
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 28) = 0;
  v6 = 0LL;
  LOWORD(v6) = 56;
  v2 = *(_DWORD *)(a1 + 24);
  *((_QWORD *)&v6 + 1) = a1;
  v3 = KdpSysReadIoSpace(1, 0, 1, v1, (_BYTE *)(a1 + 28), v2, &v7);
  *(_DWORD *)(v4 + 8) = v3;
  return KdSendPacket(2LL, (__int64)&v6, 0LL, (__int64)&KdpContext);
}

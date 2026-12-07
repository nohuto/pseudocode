/*
 * XREFs of KdpReadIoSpaceExtended
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysReadIoSpace
 */

__int64 __fastcall KdpReadIoSpaceExtended(__int64 a1)
{
  __int64 v1; // r9
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  __int64 v5; // r11
  int v7; // [rsp+28h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 40) = 0;
  v8 = 0LL;
  LOWORD(v8) = 56;
  v7 = *(_DWORD *)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 24);
  *((_QWORD *)&v8 + 1) = a1;
  v4 = KdpSysReadIoSpace(*(_DWORD *)(a1 + 20), v3, v2, v1, (_BYTE *)(a1 + 40), v7, &v9);
  *(_DWORD *)(v5 + 8) = v4;
  return KdSendPacket(2LL, (__int64)&v8, 0LL, (__int64)&KdpContext);
}

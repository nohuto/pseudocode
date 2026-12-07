/*
 * XREFs of KdpQueryMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     MmIsUserAddress
 */

__int64 __fastcall KdpQueryMemory(__int64 a1)
{
  bool v1; // zf
  int v3; // edi
  BOOLEAN IsUserAddress; // al
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 0;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = 0;
    IsUserAddress = MmIsUserAddress(*(const void **)(a1 + 16));
    *(_DWORD *)(a1 + 36) = 7;
    *(_DWORD *)(a1 + 32) = IsUserAddress == 0 ? 2 : 0;
  }
  else
  {
    v3 = -1073741811;
  }
  *(_DWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 24) = 0LL;
  LOWORD(v6) = 56;
  *((_QWORD *)&v6 + 1) = a1;
  return KdSendPacket(2LL, (__int64)&v6, 0LL, (__int64)&KdpContext);
}

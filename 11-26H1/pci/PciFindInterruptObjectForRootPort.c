/*
 * XREFs of PciFindInterruptObjectForRootPort @ 0x1400A6220
 * Callers:
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x14006F984 (PciSynchronizedUnlinkDeviceFromParent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindInterruptObjectForRootPort(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v1 = *(_QWORD *)(a1 + 144);
  v2 = 0LL;
  if ( !v1 )
    return 0LL;
  do
  {
    v7 = *(_QWORD *)(v1 + 136);
    if ( v7 && !*(_QWORD *)(v7 + 176) )
      break;
    v1 = *(_QWORD *)(v1 + 136);
  }
  while ( v7 );
  if ( !v1 )
    return 0LL;
  v4 = *(_QWORD *)(v1 + 176);
  if ( !v4 )
    return 0LL;
  v5 = *(_QWORD *)(v4 + 1008);
  if ( !v5 || !*(_BYTE *)(v5 + 2632) )
    return 0LL;
  if ( *(_DWORD *)(v5 + 2636) == 2 )
    return *(_QWORD *)(v5 + 2936);
  if ( *(_DWORD *)(v5 + 2636) == 3 )
  {
    v6 = *(_QWORD *)(v5 + 2936);
    if ( *(_DWORD *)(v6 + 4) == 1 )
      return *(_QWORD *)(v6 + 24);
    return 0LL;
  }
  return v2;
}

/*
 * XREFs of FlpModifyTaskOffloadCapabilities @ 0x1C00982C8
 * Callers:
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 *     FlpOpenAdapterComplete @ 0x1C009745C (FlpOpenAdapterComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpModifyTaskOffloadCapabilities(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r9d

  v2 = 0LL;
  v3 = 16;
  if ( *(_BYTE *)(a1 + 984) == 14 )
    v3 = 2;
  if ( *(_BYTE *)(a2 + 1) >= 2u )
    v2 = a2 + 112;
  if ( (v3 & *(_DWORD *)(a2 + 12)) == 0 )
  {
    *(_DWORD *)(a2 + 16) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 12) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 4)) == 0 )
  {
    *(_DWORD *)(a2 + 8) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 4) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 28)) == 0 )
  {
    *(_DWORD *)(a2 + 32) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 20)) == 0 )
  {
    *(_DWORD *)(a2 + 24) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 20) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 36)) == 0 )
  {
    *(_DWORD *)(a2 + 48) &= 0xFFFFFFF0;
    *(_DWORD *)(a2 + 36) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 80)) == 0 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_DWORD *)(a2 + 88) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 92)) == 0 )
  {
    *(_QWORD *)(a2 + 92) = 0LL;
    *(_DWORD *)(a2 + 100) = 0;
  }
  if ( (v3 & *(_DWORD *)(a2 + 52)) == 0 )
  {
    *(_DWORD *)(a2 + 72) &= 0xFFFFF000;
    *(_DWORD *)(a2 + 76) &= 0xFFFF0000;
    *(_DWORD *)(a2 + 52) = 0;
  }
  if ( *(_BYTE *)(a2 + 1) >= 2u && (v3 & *(_DWORD *)v2) == 0 )
  {
    *(_DWORD *)v2 = 0;
    *(_QWORD *)(v2 + 5) = 0LL;
    *(_BYTE *)(v2 + 4) = 0;
    *(_BYTE *)(v2 + 13) = 0;
    *(_DWORD *)(v2 + 16) = 0;
  }
}

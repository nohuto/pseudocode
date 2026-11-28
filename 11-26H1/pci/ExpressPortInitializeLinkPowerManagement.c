/*
 * XREFs of ExpressPortInitializeLinkPowerManagement @ 0x1400A56F4
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     ExpressUpdateLinkPowerManagementSupport @ 0x14006F174 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1400A5800 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressPortUpdateLatencyBound @ 0x1400A5958 (ExpressPortUpdateLatencyBound.c)
 */

__int64 __fastcall ExpressPortInitializeLinkPowerManagement(__int64 a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // r10d
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edx

  v4 = *(_QWORD *)(a1 + 72);
  if ( (int)ExpressUpdateLinkPowerManagementSupport(v4) >= 0 )
  {
    ExpressUpdateReceiveLaneExitLatency(v9);
    if ( *(_DWORD *)a1 != 5 && *(_DWORD *)a1 != 7 )
    {
      ExpressPortUpdateLatencyBound(a1);
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *(_QWORD *)v4;
      if ( *(_BYTE *)(v4 + 32) )
      {
        v12 = *(_DWORD *)(v11 + 40);
        v13 = *(_DWORD *)(v4 + 40);
        if ( *(_DWORD *)v10 == 6 )
        {
          v14 = *(_QWORD *)(v10 + 2936);
          v15 = *(_DWORD *)(v14 + 16);
          if ( v15 <= v12 )
            v15 = *(_DWORD *)(v11 + 40);
          v12 = v15;
          if ( *(_DWORD *)(v14 + 20) > v13 )
            v13 = *(_DWORD *)(v14 + 20);
        }
        *(_DWORD *)(a1 + 88) = v13 + v12;
        if ( v13 + v12 > *(_DWORD *)(a1 + 80) )
        {
          *a2 = 1;
          *a4 |= 0x10000u;
        }
      }
      if ( *(_BYTE *)(v11 + 33) && *(_BYTE *)(v4 + 33) )
      {
        v16 = *(_DWORD *)(v11 + 48);
        if ( v16 <= *(_DWORD *)(v4 + 48) )
          v16 = *(_DWORD *)(v4 + 48);
        if ( *(_DWORD *)v10 == 6 && *(_DWORD *)(*(_QWORD *)(v10 + 2936) + 24LL) + 1000 > v16 )
          v16 = *(_DWORD *)(*(_QWORD *)(v10 + 2936) + 24LL) + 1000;
        *(_DWORD *)(a1 + 92) = v16;
        if ( v16 > *(_DWORD *)(a1 + 84) )
        {
          *a3 = 1;
          *a4 |= 1u;
        }
      }
    }
  }
  return 0LL;
}

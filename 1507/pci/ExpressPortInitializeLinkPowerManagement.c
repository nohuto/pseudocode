/*
 * XREFs of ExpressPortInitializeLinkPowerManagement @ 0x1C0036B44
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0036BB0 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0036894 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressUpdateLinkPowerManagementSupport @ 0x1C003695C (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressPortUpdateLatencyBound @ 0x1C0045C0C (ExpressPortUpdateLatencyBound.c)
 */

__int64 __fastcall ExpressPortInitializeLinkPowerManagement(__int64 a1, _BYTE *a2, _BYTE *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edx

  v4 = *(_QWORD *)(a1 + 72);
  if ( (int)ExpressUpdateLinkPowerManagementSupport(v4) >= 0 )
  {
    ExpressUpdateReceiveLaneExitLatency(v9);
    if ( ((*(_DWORD *)a1 - 5) & 0xFFFFFFFD) != 0 )
    {
      ExpressPortUpdateLatencyBound(a1);
      v11 = *(_QWORD *)(a1 + 32);
      v12 = *(_QWORD *)v4;
      if ( *(_BYTE *)(v4 + 18) )
      {
        v13 = *(_DWORD *)(v12 + 28);
        v14 = *(_DWORD *)(v4 + 28);
        if ( *(_DWORD *)v11 == 6 )
        {
          v15 = *(_QWORD *)(v11 + 1360);
          if ( *(_DWORD *)(v15 + 16) > v13 )
            v13 = *(_DWORD *)(v15 + 16);
          if ( *(_DWORD *)(v15 + 20) > v14 )
            v14 = *(_DWORD *)(v15 + 20);
        }
        *(_DWORD *)(a1 + 88) = v14 + v13;
        if ( v14 + v13 > *(_DWORD *)(a1 + 80) )
        {
          *a2 = 1;
          *a4 |= 0x10000u;
        }
      }
      if ( *(_BYTE *)(v12 + 19) && *(_BYTE *)(v4 + 19) )
      {
        v16 = *(_DWORD *)(v12 + 36);
        v17 = *(_DWORD *)(v4 + 36);
        if ( v16 > v17 )
          v17 = v16;
        if ( *(_DWORD *)v11 == 6 && *(_DWORD *)(*(_QWORD *)(v11 + 1360) + 24LL) + 1000 > v17 )
          v17 = *(_DWORD *)(*(_QWORD *)(v11 + 1360) + 24LL) + 1000;
        *(_DWORD *)(a1 + 92) = v17;
        if ( v17 > *(_DWORD *)(a1 + 84) )
        {
          *a3 = 1;
          *a4 |= 1u;
        }
      }
    }
  }
  return 0LL;
}

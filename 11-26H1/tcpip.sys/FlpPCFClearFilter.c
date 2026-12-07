/*
 * XREFs of FlpPCFClearFilter
 * Callers:
 *     Fl8pPCFClearAllFilters
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 */

void __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  int v6; // ebp
  int v7; // ebx
  _LOCK_STATE_EX v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  unsigned int v11; // [rsp+54h] [rbp-24h]

  v9 = 1048960LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v10 = 0;
  v11 = *a2;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1u, 66088, (__int64)&v9, 16, 0LL);
  if ( v6 < 0 )
  {
    FlpInterfaceAcquireReadLock(a1, &v8);
    v7 = *(_DWORD *)(a1 + 196);
    FlpInterfaceReleaseReadLock(a1, &v8);
    if ( ((v7 & 4) == 0 || a3) && (v7 & 8) == 0 )
    {
      FlpPCFLogEvent(a1, -1073737530, v6, *a2);
    }
  }
  else
  {
    *a2 = 0;
  }
}

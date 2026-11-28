/*
 * XREFs of FlpPCFClearFilter @ 0x1401AB758
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFClearAllFilters @ 0x1401AA620 (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1401AAA3C (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlpPCFClearFilter(__int64 a1, unsigned int *a2, char a3)
{
  __int64 result; // rax
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  struct _LOCK_STATE_EX v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+54h] [rbp-24h]

  v10 = 1048960LL;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v11 = 0;
  v12 = *a2;
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 66088, (__int64)&v10, 16, 0LL);
  v7 = result;
  if ( (int)result < 0 )
  {
    FlpInterfaceAcquireReadLock(a1, &v9);
    v8 = *(_DWORD *)(a1 + 196);
    FlpInterfaceReleaseReadLock(a1, &v9);
    result = v8 >> 2;
    if ( ((v8 & 4) == 0 || a3) && (v8 & 8) == 0 )
      return FlpPCFLogEvent(a1, 3221229766LL, v7, *a2);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}

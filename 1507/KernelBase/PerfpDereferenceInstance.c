/*
 * XREFs of PerfpDereferenceInstance @ 0x1800726EC
 * Callers:
 *     PerfpCloseInstance @ 0x180070B64 (PerfpCloseInstance.c)
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x1800737C4 (PerfpValidateCounter.c)
 *     PerfpAddQueryItemToStream @ 0x180073C58 (PerfpAddQueryItemToStream.c)
 *     PerfpFindQueryItemInstance @ 0x180073FA8 (PerfpFindQueryItemInstance.c)
 *     PerfpNextInstance @ 0x18007400C (PerfpNextInstance.c)
 *     PerfQueryInstance @ 0x1800B8E30 (PerfQueryInstance.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall PerfpDereferenceInstance(__int64 *a1)
{
  signed __int32 v1; // eax
  signed __int32 v3; // ett
  __int64 *v4; // rcx
  __int64 **v5; // rax

  v1 = *((_DWORD *)a1 + 12);
  while ( v1 > 1 )
  {
    v3 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 12, v1 - 1, v1);
    if ( v3 == v1 )
      return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 12, 0xFFFFFFFF) == 1 )
  {
    v4 = (__int64 *)*a1;
    v5 = (__int64 **)a1[1];
    if ( *(__int64 **)(*a1 + 8) != a1 || *v5 != a1 )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(a1[2] + 176) + 40LL))(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1[2] + 176) + 48LL));
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  }
}

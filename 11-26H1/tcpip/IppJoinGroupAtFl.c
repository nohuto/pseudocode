/*
 * XREFs of IppJoinGroupAtFl @ 0x140021BEC
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppTraceGroupChangeAtFl @ 0x140021B64 (IppTraceGroupChangeAtFl.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppJoinGroupAtFl(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int128 v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v9[0] = IpFlcAddGroupComplete;
  v3 = a1[1];
  v9[1] = a2;
  v4 = *(_QWORD *)(v3 + 112);
  v5 = (_QWORD *)a1[2];
  v10 = __PAIR128__((unsigned __int64)a1, v4);
  *(_QWORD *)&v11 = *v5;
  v6 = a1[4];
  *((_QWORD *)&v11 + 1) = a1 + 26;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1[1] + 120LL) + 24LL) + 32LL))(v9);
  IppTraceGroupChangeAtFl(1u, (__int64)a1, v7, 0);
  if ( v7 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v7;
}

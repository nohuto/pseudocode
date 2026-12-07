/*
 * XREFs of IommupHvAttachPasidSubDeviceDomain
 * Callers:
 *     IommupDomainAttachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IommupHvSetUpDomainConfig
 */

__int64 __fastcall IommupHvAttachPasidSubDeviceDomain(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(unsigned int *)(a1 + 48);
  v10 = 0LL;
  v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 32), v4);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v6 = IommupHvSetUpDomainConfig(a2, (__int64)&v9);
    if ( v6 < 0
      || (v7 = *(unsigned int *)(a1 + 48),
          v10 = *((_QWORD *)&v9 + 1) | 1LL,
          v6 = guard_dispatch_icall_no_overrides(0LL, v7, &v10),
          v6 < 0) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 32), *(unsigned int *)(a1 + 48));
    }
  }
  return (unsigned int)v6;
}

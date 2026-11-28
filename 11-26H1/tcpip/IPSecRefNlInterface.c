/*
 * XREFs of IPSecRefNlInterface @ 0x1401A10E0
 * Callers:
 *     IPSecStoreNlInterface @ 0x14019D1A8 (IPSecStoreNlInterface.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x14012EEC4 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1401A0AD4 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecRefNlInterface(__int64 a1, int a2)
{
  _QWORD *RefedProviderContext; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext(a1, a2);
  v5 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    *(_QWORD *)&v6 = *RefedProviderContext;
    *((_QWORD *)&v7 + 1) = v4;
    (*(void (__fastcall **)(__int128 *))(RefedProviderContext[1] + 200LL))(&v6);
    IPSecDeRefProviderContext(v5, a2);
  }
}

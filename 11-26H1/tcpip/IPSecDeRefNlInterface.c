/*
 * XREFs of IPSecDeRefNlInterface @ 0x1401A0A64
 * Callers:
 *     IPSecDestroyItomIf @ 0x14019D110 (IPSecDestroyItomIf.c)
 *     IPSecStoreNlInterface @ 0x14019D1A8 (IPSecStoreNlInterface.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x14012EEC4 (IPSecDeRefProviderContext.c)
 *     IPSecGetRefedProviderContext @ 0x1401A0AD4 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  _QWORD *RefedProviderContext; // rax
  __int64 v5; // r9
  __int64 v6; // rbx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]

  v3 = a2;
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext(a1, a2, a3, a1, 0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    *(_QWORD *)&v7 = *RefedProviderContext;
    *((_QWORD *)&v8 + 1) = v5;
    (*(void (__fastcall **)(__int128 *))(RefedProviderContext[1] + 208LL))(&v7);
    IPSecDeRefProviderContext(v6, v3);
  }
}

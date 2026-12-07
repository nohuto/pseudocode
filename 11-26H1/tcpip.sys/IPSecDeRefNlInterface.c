/*
 * XREFs of IPSecDeRefNlInterface
 * Callers:
 *     IPSecDestroyItomIf
 *     IPSecStoreNlInterface
 * Callees:
 *     _guard_dispatch_icall
 *     IPSecDeRefProviderContext
 *     IPSecGetRefedProviderContext
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1, __int64 a2)
{
  int v2; // edi
  _QWORD *RefedProviderContext; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v8 = 0LL;
  v2 = a2;
  v7 = 0LL;
  RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext(a1, a2);
  v5 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    *(_QWORD *)&v6 = *RefedProviderContext;
    *((_QWORD *)&v7 + 1) = v4;
    (*(void (__fastcall **)(__int128 *))(RefedProviderContext[1] + 208LL))(&v6);
    IPSecDeRefProviderContext(v5, v2);
  }
}

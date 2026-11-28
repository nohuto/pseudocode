/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C0098178
 * Callers:
 *     FlpAddInterface @ 0x1C0098068 (FlpAddInterface.c)
 * Callees:
 *     FlpUninitializeProviderInterfaces @ 0x1C009526C (FlpUninitializeProviderInterfaces.c)
 *     FlpAddSubInterfaceComplete @ 0x1C0098268 (FlpAddSubInterfaceComplete.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // r14
  ULONG_PTR Signature; // rbx
  __int64 v5; // rax
  int v6; // esi
  _QWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-9h] BYREF
  _LIST_ENTRY *v10; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+78h] [rbp+2Fh]

  Flink = Entry[2].Linkage.Flink;
  p_Blink = &Entry[3].Linkage.Blink;
  Signature = Entry[1].Signature;
  v11 = 0;
  v10 = Flink;
  v9[0] = FlAddSubInterfaceComplete;
  v9[1] = Entry[3].Linkage.Flink;
  v9[4] = Signature + 944;
  v9[3] = &v10;
  v5 = *(_QWORD *)(Signature + 32);
  v9[2] = Entry;
  v9[5] = (char *)Entry + 80;
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 32LL))(v9);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(Signature + 120), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(Signature + 144);
  }
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        23LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(Signature + 936),
        v6);
    }
  }
  else
  {
    if ( Entry == *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(Entry[1].Signature + 192) )
      *(_QWORD *)(Signature + 208) = *p_Blink;
    v6 = FlpAddSubInterfaceComplete(Entry);
  }
  if ( v6 < 0 )
  {
    v8[0] = FlDeleteInterfaceComplete;
    v8[1] = Entry[3].Linkage.Flink;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Signature + 32) + 304LL) + 8LL)
                                                  + 16LL))(v8) != 259
      && _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[1], 0xFFFFFFFF) == 1 )
    {
      FlpDestroyClientInterface(Entry);
    }
    *(_DWORD *)(Signature + 148) |= 8u;
    if ( *(_DWORD *)(Signature + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(Signature + 764)) != 1 )
      KeWaitForSingleObject((PVOID)(Signature + 768), UserRequest, 0, 0, 0LL);
    FlpUninitializeProviderInterfaces(Signature);
  }
  return (unsigned int)v6;
}

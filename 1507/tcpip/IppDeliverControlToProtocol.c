/*
 * XREFs of IppDeliverControlToProtocol @ 0x1C00AE55C
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00AE038 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00AE2A4 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C005C078 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64); // rax
  __int64 v3; // rbx
  void (__fastcall *v4)(_QWORD *); // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 40) )
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v2 = *(void (__fastcall **)(__int64))(a1 + 8);
  if ( v2 )
  {
    v2(a2);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 )
    {
      v5[0] = *(_QWORD *)(v3 + 32);
      v5[1] = a2;
      v4 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 40) + 32LL);
      if ( v4 )
        v4(v5);
      else
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
      IppDereferenceNlClient((PIO_WORKITEM *)v3);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
    }
  }
}

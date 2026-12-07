/*
 * XREFs of IppDeliverControlToProtocol
 * Callers:
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceNlClient
 */

void __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64); // rax
  __int64 v3; // rbx
  void (__fastcall *v4)(__int128 *); // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 48) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  }
  v2 = *(void (__fastcall **)(__int64))(a1 + 16);
  if ( v2 )
  {
    v2(a2);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 )
    {
      v5 = 0LL;
      *(_QWORD *)&v5 = *(_QWORD *)(v3 + 32);
      *((_QWORD *)&v5 + 1) = a2;
      v4 = *(void (__fastcall **)(__int128 *))(*(_QWORD *)(v3 + 40) + 32LL);
      if ( v4 )
      {
        v4(&v5);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
      }
      IppDereferenceNlClient((PIO_WORKITEM *)v3);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
    }
  }
}

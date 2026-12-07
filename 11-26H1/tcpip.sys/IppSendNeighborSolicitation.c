/*
 * XREFs of IppSendNeighborSolicitation
 * Callers:
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppSendNeighborProbe
 * Callees:
 *     _guard_dispatch_icall
 *     IppGetNextSubInterfaceOnInterface
 *     IppTraceNeighborDiscovery
 */

_QWORD *__fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  char v6; // r14
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rax
  _QWORD *result; // rax
  _QWORD *i; // r8
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, __int64); // rax
  _QWORD *v14; // rbx
  const IN6_ADDR *v15; // rdx
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  v6 = a1;
  v16 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( (unk_140236828 & 0x10) != 0 )
  {
    if ( a3 )
    {
      v15 = **(const IN6_ADDR ***)(a3 + 16);
    }
    else
    {
      v15 = &in6addr_any;
    }
    IppTraceNeighborDiscovery(v4, v15, (const void *)(a2 + 168), 11);
  }
  v8 = a2 + 168;
  if ( *(_DWORD *)(a2 + 28) != 1 && *(_DWORD *)(a2 + 28)
    || (v9 = *(_QWORD *)(a2 + 8), *(char *)(v9 + 392) < 0) && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v6;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v7 + 312))(
                       a1,
                       v4,
                       *(_QWORD *)(a2 + 16),
                       a2,
                       a3,
                       a2 + 168,
                       a2 + 168);
  }
  else
  {
    for ( i = 0LL; ; i = v14 )
    {
      result = IppGetNextSubInterfaceOnInterface(v4, &v16, i);
      v14 = result;
      if ( !result )
      {
        break;
      }
      v12 = result[2];
      v13 = *(void (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, __int64))(v7 + 312);
      v16 = v14[2];
      LOBYTE(v12) = v6;
      v13(v12, v4, v14, 0LL, a3, 0LL, v8);
    }
  }
  return result;
}

/*
 * XREFs of IppSendControl
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IpIpsProviderSendIcmpError
 *     IpNlpGenerateIcmpMessage
 *     IppSendError
 *     Ipv4pHandleEchoRequest
 *     Ipv4pReassemblyTimeout
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pReassemblyTimeout
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     IppAllocateAndFillIcmpHeader
 *     IppSendDatagrams
 *     LogEtwIcmpMessage
 *     LogIcmpSendDrop
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  void *v4; // r12
  __int64 v5; // rbx
  _DWORD *v7; // r14
  __int64 v8; // r13
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  int *v14; // rax
  __int64 *v15; // rax
  int **v16; // rax
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-8h]
  void *addr; // [rsp+D0h] [rbp+50h]
  __int64 v23; // [rsp+D8h] [rbp+58h]

  LOBYTE(v3) = 0;
  v4 = 0LL;
  addr = 0LL;
  v5 = a3;
  v7 = 0LL;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v18 = &v17;
  v20 = &v19;
  v17 = 0LL;
  v19 = 0LL;
  do
  {
    v8 = *(_QWORD *)v5;
    v9 = *(_QWORD *)(v5 + 200);
    *(_QWORD *)(v5 + 200) = 0LL;
    v23 = v9;
    if ( (unk_14023682B & 4) == 0 && !byte_140231D10 )
    {
      goto LABEL_4;
    }
    v12 = *(__int64 **)(v5 + 32);
    if ( v12 )
    {
      v13 = *v12;
      v4 = (void *)v12[2];
LABEL_13:
      v7 = *(_DWORD **)(v13 + 8);
      addr = **(void ***)(v13 + 16);
      v14 = *(int **)v7;
LABEL_14:
      v3 = *v14;
      goto LABEL_4;
    }
    v13 = *(_QWORD *)(v5 + 112);
    v4 = *(void **)(v5 + 144);
    if ( v13 )
    {
      goto LABEL_13;
    }
    v16 = *(int ***)(v5 + 96);
    if ( v16 )
    {
      v7 = *(_DWORD **)(v5 + 96);
      v14 = *v16;
      goto LABEL_14;
    }
    v3 = *(_DWORD *)(v5 + 160);
LABEL_4:
    ++*(_DWORD *)(a2 + 21304);
    v10 = IppAllocateAndFillIcmpHeader(a2, v5);
    *(_DWORD *)(v8 + 140) = v10;
    if ( v10 < 0 )
    {
      LogIcmpSendDrop(
        a2,
        *(_BYTE *)(v5 + 208),
        *(_BYTE *)(v5 + 209),
        35,
        v10,
        v3,
        (__int64)addr,
        v4,
        v7,
        v8,
        0,
        -536853957);
      v15 = v20;
      ++*(_DWORD *)(a2 + 21308);
      *v15 = v8;
      v20 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *(unsigned __int8 *)(v5 + 208) + 21312);
      *v18 = v5;
      v18 = (__int64 *)(v5 + 200);
      LogEtwIcmpMessage(a2, 0, *(_BYTE *)(v5 + 208), *(_BYTE *)(v5 + 209), v3, addr, v4);
    }
    v5 = v23;
  }
  while ( v23 );
  v11 = v17;
  if ( v17 )
  {
    IppSendDatagrams(a2, v17);
  }
  if ( v19 )
  {
    LOBYTE(v11) = a1;
    NetioDereferenceNetBufferListChain(v19, v11);
  }
}

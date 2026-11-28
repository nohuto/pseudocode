/*
 * XREFs of IppSendControl @ 0x14001D9C4
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IpNlpGenerateIcmpMessage @ 0x140191BB0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pReassemblyTimeout @ 0x1401A5600 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pReassemblyTimeout @ 0x1401A92C0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppAllocateAndFillIcmpHeader @ 0x14001DBD4 (IppAllocateAndFillIcmpHeader.c)
 *     LogEtwIcmpMessage @ 0x14001DCA4 (LogEtwIcmpMessage.c)
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 */

__int64 *__fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  int v3; // esi
  void *v4; // r12
  __int64 *v5; // rbx
  int **v7; // r14
  __int64 v8; // r13
  __int64 *v9; // rax
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  __int64 *result; // rax
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  int *v17; // rax
  int **v18; // rax
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-8h]
  __int64 v24; // [rsp+D0h] [rbp+50h]
  __int64 *v25; // [rsp+D8h] [rbp+58h]

  v3 = 0;
  v4 = 0LL;
  v24 = 0LL;
  v5 = a3;
  LODWORD(v7) = 0;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v20 = &v19;
  v22 = &v21;
  v19 = 0LL;
  v21 = 0LL;
  do
  {
    v8 = *v5;
    v9 = (__int64 *)v5[25];
    v5[25] = 0LL;
    v25 = v9;
    if ( (byte_14023682B & 4) == 0 && !byte_140231D10 )
      goto LABEL_4;
    v15 = (__int64 *)v5[4];
    if ( v15 )
    {
      v16 = *v15;
      v4 = (void *)v15[2];
LABEL_13:
      v7 = *(int ***)(v16 + 8);
      v24 = **(_QWORD **)(v16 + 16);
      v17 = *v7;
LABEL_14:
      v3 = *v17;
      goto LABEL_4;
    }
    v16 = v5[14];
    v4 = (void *)v5[18];
    if ( v16 )
      goto LABEL_13;
    v18 = (int **)v5[12];
    if ( v18 )
    {
      v7 = (int **)v5[12];
      v17 = *v18;
      goto LABEL_14;
    }
    v3 = *((_DWORD *)v5 + 40);
LABEL_4:
    ++*(_DWORD *)(a2 + 21304);
    v10 = IppAllocateAndFillIcmpHeader(a2, v5);
    *(_DWORD *)(v8 + 140) = v10;
    if ( v10 < 0 )
    {
      LogIcmpSendDrop(a2, *((_BYTE *)v5 + 208), *((_BYTE *)v5 + 209), 35, v10, v3, v24, v4, (int)v7, v8, 0, -536853957);
      result = v22;
      ++*(_DWORD *)(a2 + 21308);
      *result = v8;
      v22 = (__int64 *)v8;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *((unsigned __int8 *)v5 + 208) + 21312);
      *v20 = (__int64)v5;
      v20 = v5 + 25;
      LOBYTE(v12) = *((_BYTE *)v5 + 209);
      LOBYTE(v11) = *((_BYTE *)v5 + 208);
      result = (__int64 *)LogEtwIcmpMessage(a2, 0, v11, v12, v3, v24, (__int64)v4);
    }
    v5 = v25;
  }
  while ( v25 );
  v14 = v19;
  if ( v19 )
    result = (__int64 *)IppSendDatagrams(a2, v19);
  if ( v21 )
  {
    LOBYTE(v14) = a1;
    return (__int64 *)NetioDereferenceNetBufferListChain(v21, v14);
  }
  return result;
}

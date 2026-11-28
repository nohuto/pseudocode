/*
 * XREFs of IppAddUdpEspHeader @ 0x140112560
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSendUdpEspEncapsulationPorts @ 0x140281744 (IpSecGetSendUdpEspEncapsulationPorts.c)
 */

__int64 __fastcall IppAddUdpEspHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v4 = *(_QWORD *)(a2 + 20264);
  v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  IpSecGetSendUdpEspEncapsulationPorts(*(_QWORD *)(a1 + 8), &v9, (char *)&v9 + 2);
  v6 = *(unsigned int *)(a3 + 40);
  v7 = *(_QWORD *)(a3 + 32);
  HIDWORD(v9) = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 24), 8);
  RtlCopyBufferToMdl(&v9, v7, v6, 8LL, &v10);
  ++*(_DWORD *)(v5 + v4 + 224);
  return 0LL;
}

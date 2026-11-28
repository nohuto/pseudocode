/*
 * XREFs of InetTlNotifyAttachClient @ 0x1401C4340
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceClient @ 0x140004ED0 (InetDereferenceClient.c)
 *     InetCreateClient @ 0x1401C44D0 (InetCreateClient.c)
 */

__int64 __fastcall InetTlNotifyAttachClient(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *Pool2; // rax
  int v11; // edx
  void *v12; // rbx
  int Client; // edi
  int v15[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]

  Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned int *)(a2 + 88), 1817472585LL);
  v12 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)v15 = a4;
  *a6 = Pool2;
  *a7 = *(_QWORD *)(a2 + 80);
  v16 = a5;
  Client = InetCreateClient((int)a2 - 24, v11, (int)v15, a1, Pool2);
  if ( Client < 0 )
    ExFreePoolWithTag(v12, 0);
  else
    InetDereferenceClient((__int64)v12);
  return (unsigned int)Client;
}

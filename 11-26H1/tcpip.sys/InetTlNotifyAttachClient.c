/*
 * XREFs of InetTlNotifyAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateClient
 *     InetDereferenceClient
 */

__int64 __fastcall InetTlNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char **a6,
        _QWORD *a7)
{
  char *Pool2; // rax
  __int64 v11; // rdx
  char *v12; // rbx
  int Client; // edi
  int v15[14]; // [rsp+30h] [rbp-38h] BYREF

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 + 88), 'lTnI');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)v15 = a4;
  *a6 = Pool2;
  *a7 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)&v15[2] = a5;
  Client = InetCreateClient(a2 - 24, v11, (__int128 *)v15, a1, Pool2);
  if ( Client < 0 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    InetDereferenceClient((__int64)v12);
  }
  return (unsigned int)Client;
}

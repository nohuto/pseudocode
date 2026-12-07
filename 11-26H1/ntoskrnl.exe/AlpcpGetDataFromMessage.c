/*
 * XREFs of AlpcpGetDataFromMessage
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpGetDataFromUserVaSafe
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall AlpcpGetDataFromMessage(__int64 a1, char *a2, char a3))(void)
{
  __int64 v3; // rax
  __int64 v7; // rbx
  size_t v8; // rbx
  size_t v9; // rdi
  volatile void *v10; // rdx
  char *v11; // rcx

  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 && (char *)(v3 & 0xFFFFFFFFFFFFFFFEuLL) != a2 )
  {
    return AlpcpGetDataFromUserVaSafe(a1, a2, a3);
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 32) - 40LL;
  }
  else
  {
    v8 = 512LL;
  }
  v9 = *(unsigned __int16 *)(a1 + 240);
  v10 = (volatile void *)(a1 + 280);
  v11 = a2;
  if ( v9 > v8 )
  {
    if ( a3 )
    {
      RtlCopyToUser(a2, v10, v8);
    }
    else
    {
      RtlCopyVolatileMemory(a2, v10, v8);
    }
    v10 = *(volatile void **)(a1 + 224);
    v11 = &a2[v8];
    v9 -= v8;
  }
  if ( a3 )
  {
    return (__int64 (*)(void))RtlCopyToUser(v11, v10, v9);
  }
  else
  {
    return (__int64 (*)(void))RtlCopyVolatileMemory(v11, v10, v9);
  }
}

/*
 * XREFs of AlpcpReadMessageData
 * Callers:
 *     AlpcpCompleteDispatchMessage
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall AlpcpReadMessageData(__int64 a1, char *a2, char a3)
{
  __int64 v5; // r8
  size_t v7; // r8
  unsigned __int64 v8; // rdi
  volatile void *v9; // rdx
  size_t v11; // rdi
  char *v12; // rsi

  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 32) - 40LL;
  }
  else
  {
    v7 = 512LL;
  }
  v8 = *(unsigned __int16 *)(a1 + 240);
  v9 = (volatile void *)(a1 + 280);
  if ( v8 > v7 )
  {
    v11 = v8 - v7;
    v12 = &a2[v7];
    if ( a3 )
    {
      RtlCopyToUser(a2, v9, v7);
      return RtlCopyToUser(v12, *(volatile void **)(a1 + 224), v11);
    }
    else
    {
      RtlCopyVolatileMemory(a2, v9, v7);
      return RtlCopyVolatileMemory(v12, *(const volatile void **)(a1 + 224), v11);
    }
  }
  else if ( a3 )
  {
    return RtlCopyToUser(a2, v9, *(unsigned __int16 *)(a1 + 240));
  }
  else
  {
    return RtlCopyVolatileMemory(a2, v9, *(unsigned __int16 *)(a1 + 240));
  }
}

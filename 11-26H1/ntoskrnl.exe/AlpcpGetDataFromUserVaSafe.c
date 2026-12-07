/*
 * XREFs of AlpcpGetDataFromUserVaSafe
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpGetDataFromMessage
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyToUserFromUser
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall AlpcpGetDataFromUserVaSafe(__int64 a1, volatile void *a2, char a3))(void)
{
  size_t v4; // r10
  volatile void *v5; // rdx
  char v6; // r9

  v4 = *(unsigned __int16 *)(a1 + 240);
  v5 = (volatile void *)(*(_QWORD *)(a1 + 176) & 0xFFFFFFFFFFFFFFFEuLL);
  v6 = *(_BYTE *)(a1 + 176) & 1;
  if ( a3 == 1 )
  {
    if ( v6 )
    {
      return (__int64 (*)(void))RtlCopyToUserFromUser(a2, v5, v4);
    }
    else
    {
      return (__int64 (*)(void))RtlCopyToUser(a2, v5, v4);
    }
  }
  else if ( v6 )
  {
    return RtlCopyFromUser(a2, v5, *(unsigned __int16 *)(a1 + 240));
  }
  else
  {
    return (__int64 (*)(void))RtlCopyVolatileMemory(a2, v5, *(unsigned __int16 *)(a1 + 240));
  }
}

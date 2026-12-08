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

__int64 (*__fastcall AlpcpGetDataFromMessage(_KTHREAD *a1, char *a2, char a3))(void)
{
  struct _LIST_ENTRY *Blink; // rax
  _XSAVE_FORMAT *StateSaveArea; // rbx
  size_t v8; // rbx
  size_t Teb_low; // rdi
  volatile void *p_DueTime; // rdx
  char *v11; // rcx

  Blink = a1->ApcState.ApcListHead[1].Blink;
  if ( Blink && (char *)((unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFEuLL) != a2 )
  {
    return AlpcpGetDataFromUserVaSafe((__int64)a1, a2, a3);
  }
  StateSaveArea = a1->StateSaveArea;
  if ( StateSaveArea )
  {
    v8 = StateSaveArea->FloatRegisters[0].Low - 40;
  }
  else
  {
    v8 = 512LL;
  }
  Teb_low = LOWORD(a1->Teb);
  p_DueTime = &a1->Timer.DueTime;
  v11 = a2;
  if ( Teb_low > v8 )
  {
    if ( a3 )
    {
      RtlCopyToUser(a2, p_DueTime, v8);
    }
    else
    {
      RtlCopyVolatileMemory(a2, p_DueTime, v8);
    }
    p_DueTime = a1->WaitListEntry.Blink;
    v11 = &a2[v8];
    Teb_low -= v8;
  }
  if ( a3 )
  {
    return (__int64 (*)(void))RtlCopyToUser(v11, p_DueTime, Teb_low);
  }
  else
  {
    return (__int64 (*)(void))RtlCopyVolatileMemory(v11, p_DueTime, Teb_low);
  }
}

/*
 * XREFs of TpReleaseAlpcCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpValidateAlpc
 *     TppCleanupGroupMemberRelease
 */

void TpReleaseAlpcCompletion(PTP_ALPC Alpc)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 1, 0)
    && TppCleanupGroupMemberRelease((__int64)&Alpc->CleanupGroupMember, 1) )
  {
    Alpc->CleanupGroupMember.ReleaseCaller.ReturnAddress = retaddr;
    if ( _InterlockedExchangeAdd(&Alpc->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
    {
      Alpc->CleanupGroupMember.VFuncs->Free(&Alpc->CleanupGroupMember);
    }
  }
}

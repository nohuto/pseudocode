/*
 * XREFs of TpReleaseIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppCleanupGroupMemberRelease
 *     TppIopValidateIo
 */

void TpReleaseIoCompletion(PTP_IO Io)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppIopValidateIo((__int64)Io, 1, 0) && TppCleanupGroupMemberRelease((__int64)Io, 1) )
  {
    Io->CleanupGroupMember.ReleaseCaller.ReturnAddress = retaddr;
    if ( _InterlockedExchangeAdd(&Io->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
    {
      Io->CleanupGroupMember.VFuncs->Free(&Io->CleanupGroupMember);
    }
  }
}

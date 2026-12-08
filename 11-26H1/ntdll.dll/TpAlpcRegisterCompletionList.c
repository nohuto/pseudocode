/*
 * XREFs of TpAlpcRegisterCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     TppFastAlpcAdjustConcurrencyCount
 *     TppRaiseInvalidParameter
 */

void TpAlpcRegisterCompletionList(PTP_ALPC Alpc)
{
  volatile int Flags; // eax
  $8F713735DA0BF92E98F820BE07873479 *v3; // rdi

  if ( !Alpc
    || (Flags = Alpc->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)())Alpc->CleanupGroupMember.VFuncs != TppAlpcpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    v3 = &Alpc->288;
  }
  else
  {
    v3 = &Alpc->288;
    if ( (Alpc->Flags & 1) != 0 )
    {
      goto LABEL_8;
    }
  }
  TppRaiseInvalidParameter();
LABEL_8:
  _InterlockedExchange(&Alpc->LastConcurrencyCount, 0);
  v3->Flags |= 2u;
  TppFastAlpcAdjustConcurrencyCount((__int64)Alpc);
}

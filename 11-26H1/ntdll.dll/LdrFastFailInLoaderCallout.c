/*
 * XREFs of LdrFastFailInLoaderCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void LdrFastFailInLoaderCallout(void)
{
  void *UniqueThread; // rcx

  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  if ( LdrpProcessInitialized < 2 || LdrpLoaderLock.OwningThread == UniqueThread )
  {
    __fastfail(0x17u);
  }
}

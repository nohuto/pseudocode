/*
 * XREFs of SshpCacheRemoveBlocker
 * Callers:
 *     SleepstudyHelperDestroyLibrary
 *     SshpUnlinkBlockerFromLibrary
 * Callees:
 *     RtlDeleteElementGenericTableAvl
 */

BOOLEAN __fastcall SshpCacheRemoveBlocker(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 44) )
  {
    Buffer[1] = a2;
    Buffer[0] = 1LL;
    return RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 48), Buffer);
  }
  return result;
}

/*
 * XREFs of TpReleaseJobNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppCleanupGroupMemberRelease
 *     TppJobpRundownJob
 *     TppJobpValidateJob
 */

__int64 __fastcall TpReleaseJobNotification(__int64 a1)
{
  __int64 result; // rax

  result = TppJobpValidateJob(a1, 1);
  if ( (_DWORD)result )
  {
    result = TppCleanupGroupMemberRelease(a1 + 72, 1);
    if ( (_DWORD)result )
    {
      TppJobpRundownJob(a1);
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        return (**(__int64 (__fastcall ***)(__int64))(a1 + 80))(a1 + 72);
      }
    }
  }
  return result;
}

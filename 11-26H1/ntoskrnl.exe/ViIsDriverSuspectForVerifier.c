/*
 * XREFs of ViIsDriverSuspectForVerifier
 * Callers:
 *     MmIsDriverSuspectForVerifier
 *     VfIsVerificationEnabledForImage
 *     VfThunkApplyThunksCurrentSession
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 __fastcall ViIsDriverSuspectForVerifier(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  const UNICODE_STRING *v3; // rdi

  result = 0LL;
  if ( a1 )
  {
    v2 = VfSuspectDriversList;
    if ( (__int64 *)VfSuspectDriversList != &VfSuspectDriversList )
    {
      v3 = (const UNICODE_STRING *)(a1 + 88);
      do
      {
        result = RtlEqualUnicodeString((PCUNICODE_STRING)(v2 + 40), v3, 1u);
        if ( (_BYTE)result )
        {
          break;
        }
        v2 = *(_QWORD *)v2;
      }
      while ( (__int64 *)v2 != &VfSuspectDriversList );
    }
  }
  return result;
}

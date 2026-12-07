/*
 * XREFs of VfMajorTestStartedPdoStack
 * Callers:
 *     PpvUtilTestStartedPdoStack
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovUtilIsVerifiedDeviceStack
 */

__int64 __fastcall VfMajorTestStartedPdoStack(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx

  result = IovUtilIsVerifiedDeviceStack(a1);
  if ( (_DWORD)result && (VfRuleClasses & 0x400000) == 0 )
  {
    for ( i = 0LL; i != 28; ++i )
    {
      if ( *((_QWORD *)&unk_140FF4670 + 12 * i) )
      {
        guard_dispatch_icall_no_overrides(a1);
      }
    }
    result = qword_140FF50F0;
    if ( qword_140FF50F0 )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}

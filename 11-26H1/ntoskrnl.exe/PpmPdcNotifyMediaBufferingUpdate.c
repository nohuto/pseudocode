/*
 * XREFs of PpmPdcNotifyMediaBufferingUpdate
 * Callers:
 *     PpmMediaBufferingWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPdcNotifyMediaBufferingUpdate(__int64 a1)
{
  __int64 result; // rax

  result = *((_QWORD *)&xmmword_140E67B90 + 1);
  if ( *((_QWORD *)&xmmword_140E67B90 + 1) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}

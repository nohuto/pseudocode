/*
 * XREFs of PiCMCaptureEnumerateInputData
 * Callers:
 *     PiCMEnumerateSubKeys
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureEnumerateInputData(volatile void *Source, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( Source && a2 >= 0x14 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(a4, Source, 0x14uLL);
    result = 0LL;
    if ( *a4 != 20 )
    {
      result = 3221225485LL;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
  {
    *(_OWORD *)a4 = 0LL;
    a4[4] = 0;
  }
  return result;
}

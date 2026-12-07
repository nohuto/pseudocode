/*
 * XREFs of PiCMCaptureProblemInputData
 * Callers:
 *     PiCMSetDeviceProblem
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall PiCMCaptureProblemInputData(volatile void *Source, unsigned int a2, __int64 a3, _WORD *a4)
{
  int v5; // ebx

  if ( Source && (v5 = 0, a2 >= 0x1A0) )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(a4, Source, 0x1A0uLL);
    if ( *(_DWORD *)a4 == 416 )
    {
      a4[203] = 0;
    }
    else
    {
      v5 = -1073741811;
    }
  }
  else
  {
    v5 = -1073741811;
  }
  if ( v5 < 0 )
  {
    memset_0(a4, 0, 0x1A0uLL);
  }
  return (unsigned int)v5;
}

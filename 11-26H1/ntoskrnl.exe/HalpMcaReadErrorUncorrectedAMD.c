/*
 * XREFs of HalpMcaReadErrorUncorrectedAMD
 * Callers:
 *     HalpMcaReadError
 * Callees:
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaReadErrorUncorrectedAMD(unsigned __int64 *a1, _BYTE *a2)
{
  unsigned __int64 v2; // r8
  __int64 result; // rax

  v2 = *a1;
  result = *a1 & 0x2000100000000000LL;
  if ( result == 0x2000000000000000LL )
  {
    result = v2 >> 60;
    if ( (v2 & 0x1000000000000000LL) != 0 )
    {
      *a2 = 1;
      if ( (v2 & 0x200000000000000LL) == 0 )
      {
        if ( *((_BYTE *)a1 + 8) )
        {
          a2[1] = 1;
        }
      }
    }
    else
    {
      return HalpWheaWriteMsrStatus(a1[2], *((unsigned int *)a1 + 3));
    }
  }
  return result;
}

/*
 * XREFs of KeCopyLastBranchInformation
 * Callers:
 *     KeContextFromKframes
 *     PspGetContext
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeCopyLastBranchInformation(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 i; // rcx

  if ( (*(_BYTE *)(a2 + 368) & 1) != 0 )
  {
    result = *(unsigned int *)(a2 + 256);
    if ( (result & 0x100) == 0 )
    {
LABEL_3:
      *(_OWORD *)(a1 + 1200) = 0LL;
      *(_OWORD *)(a1 + 1216) = 0LL;
      return result;
    }
  }
  else
  {
    result = (unsigned __int64)KeGetCurrentPrcb();
    if ( (*(_DWORD *)(result + 328) & 0x100LL) == 0 )
    {
      goto LABEL_3;
    }
  }
  *(_OWORD *)(a1 + 1200) = *(_OWORD *)(a2 + 272);
  *(_OWORD *)(a1 + 1216) = *(_OWORD *)(a2 + 288);
  if ( (*(_BYTE *)(a2 + 368) & 1) != 0 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      result = *(_QWORD *)(a1 + 8 * i + 1200) & 0x7FFFFFFFFFFFFFFFLL;
      if ( result >= 0x7FFFFFFF0000LL )
      {
        *(_QWORD *)(a1 + 8 * i + 1200) = 0LL;
      }
    }
  }
  return result;
}

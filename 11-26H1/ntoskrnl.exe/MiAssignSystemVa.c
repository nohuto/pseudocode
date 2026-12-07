/*
 * XREFs of MiAssignSystemVa
 * Callers:
 *     MiAssignTopLevelRanges
 * Callees:
 *     ExGenRandom
 *     RtlFindClearBits
 *     RtlSetBits
 */

__int64 __fastcall MiAssignSystemVa(ULONG NumberToSet, unsigned int a2, int a3)
{
  ULONG v6; // ebp
  int v7; // ebx
  ULONG ClearBits; // eax
  __int64 v9; // rdi
  ULONG v10; // ebx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 256LL;
  BitMapHeader.Buffer = (unsigned int *)&xmmword_140E2DFE8;
  if ( NumberToSet <= 2 )
  {
    v6 = (unsigned __int8)ExGenRandom(1);
    v7 = 8;
  }
  else
  {
    v6 = dword_140E2E008;
    v7 = a2 >= 4 ? 0x10 : 0;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      ClearBits = RtlFindClearBits(&BitMapHeader, NumberToSet, v6);
      v9 = ClearBits;
      if ( ClearBits == -1 )
      {
        return 0LL;
      }
      if ( !a3 || !(ClearBits % NumberToSet) )
      {
        break;
      }
      v6 = (-NumberToSet & (ClearBits + NumberToSet - 1)) < 0x100 ? -NumberToSet & (ClearBits + NumberToSet - 1) : 0;
    }
    if ( ClearBits == v6 || !v7 )
    {
      break;
    }
    --v7;
    v6 = (unsigned __int8)ExGenRandom(1);
  }
  RtlSetBits(&BitMapHeader, ClearBits, NumberToSet);
  v10 = v9 + NumberToSet;
  if ( a2 != 1 )
  {
    v10 = (unsigned __int8)(v10 + (unsigned int)ExGenRandom(1) % a2);
  }
  dword_140E2E008 = v10;
  return (v9 << 39) - 0x800000000000LL;
}

/*
 * XREFs of FindAndReferenceOffloadInterface @ 0x1C0122EE4
 * Callers:
 *     OlmCreateOcb @ 0x1C0123494 (OlmCreateOcb.c)
 *     OlmUpdateStatistics @ 0x1C0124FF8 (OlmUpdateStatistics.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C009A388 (_OlmReferenceInterface.c)
 */

__int64 __fastcall FindAndReferenceOffloadInterface(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx

  if ( !a1 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    return 0LL;
  if ( (a2 != 2 || (*(_BYTE *)(v4 + 328) & 5) != 5) && (a2 != 23 || (*(_BYTE *)(v4 + 328) & 0xA) != 0xA) )
    return 0LL;
  OlmReferenceInterface(v4, 3495, a3, a4);
  return v4;
}

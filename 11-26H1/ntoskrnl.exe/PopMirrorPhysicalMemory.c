/*
 * XREFs of PopMirrorPhysicalMemory
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBits
 */

__int64 __fastcall PopMirrorPhysicalMemory(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !qword_140F11170 )
  {
    return 3221225626LL;
  }
  v2 = ((unsigned __int64)(a2 + 4095) >> 12) + 1;
  if ( (unsigned __int64)(a2 + 4095) >= 0x1000 )
  {
    v2 = (unsigned __int64)(a2 + 4095) >> 12;
  }
  RtlClearBits((PRTL_BITMAP)(qword_140F11170 + 64), a1 >> 12, v2);
  return 0LL;
}

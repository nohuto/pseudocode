/*
 * XREFs of ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x180134DFC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800117A0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CountOutOfOrderMapEntries(const struct MatchingWorkspaceMapping *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r8

  result = 0LL;
  v3 = 0LL;
  if ( a2 != 1 )
  {
    do
    {
      v4 = result + 1;
      if ( *((_QWORD *)a1 + 3 * v3) <= *((_QWORD *)a1 + 3 * v3 + 3) )
        v4 = result;
      ++v3;
      result = v4;
    }
    while ( v3 < a2 - 1 );
  }
  return result;
}

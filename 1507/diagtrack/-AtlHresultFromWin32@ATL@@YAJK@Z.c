/*
 * XREFs of ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800C00B0
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BF138 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::AtlHresultFromWin32(int a1)
{
  __int64 result; // rax

  result = (unsigned __int16)a1 | 0x80070000;
  if ( a1 <= 0 )
    return (unsigned int)a1;
  return result;
}

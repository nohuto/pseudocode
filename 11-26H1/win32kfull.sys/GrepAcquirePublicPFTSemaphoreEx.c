/*
 * XREFs of GrepAcquirePublicPFTSemaphoreEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 */

__int64 __fastcall GrepAcquirePublicPFTSemaphoreEx(__int64 a1)
{
  __int64 result; // rax

  result = W32GetSessionState(a1);
  if ( *(_QWORD *)(*(_QWORD *)(result + 96) + 20320LL) )
  {
    return GreAcquireSemaphore<17,>(*(_QWORD *)(result + 96) + 4864LL);
  }
  return result;
}

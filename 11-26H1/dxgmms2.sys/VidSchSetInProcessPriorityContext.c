/*
 * XREFs of VidSchSetInProcessPriorityContext
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiSetInProcessPriorityContext
 */

__int64 __fastcall VidSchSetInProcessPriorityContext(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 104);
  if ( !*(_BYTE *)(v3 + 212) && !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 208), 0, 0) )
  {
    return VidSchiSetInProcessPriorityContext(a1, a2);
  }
  WdLogSingleEntry2(3LL, v3, -1071775232LL);
  result = 3223192064LL;
  WdLogGlobalForLineNumber = 6093;
  return result;
}

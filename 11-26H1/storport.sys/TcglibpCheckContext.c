/*
 * XREFs of TcglibpCheckContext
 * Callers:
 *     RaidGetTcgLockingObject
 *     TcglibActivateLockingSpEx
 *     TcglibAssignNamespaceLocking
 *     TcglibConfigureLockingSpEx
 *     TcglibDeassignNamespaceLocking
 *     TcglibEraseBand
 *     TcglibGetBandMetadata
 *     TcglibGetLockingObjects
 *     TcglibGetMsid
 *     TcglibRevertLockingSpEx
 *     TcglibSetAdmin1Pin
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibSetBandMetadata
 *     TcglibSetBandPin
 *     TcglibSetSidPin
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 * Callees:
 *     <none>
 */

__int64 __fastcall TcglibpCheckContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 3221225987LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a2 + 40)
    && *(_QWORD *)(a2 + 48)
    && *(_DWORD *)(a1 + 8)
    && a2 == *(_QWORD *)(a1 + 16)
    && (*(_DWORD *)a2 == 1 || *(_DWORD *)a2 == 2) )
  {
    return 0LL;
  }
  return result;
}

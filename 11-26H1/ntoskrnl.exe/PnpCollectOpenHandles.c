/*
 * XREFs of PnpCollectOpenHandles
 * Callers:
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 * Callees:
 *     IopDebugPrint
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 */

__int64 __fastcall PnpCollectOpenHandles(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 result; // rax
  __int64 i; // rdi

  v4 = a2;
  if ( *(_BYTE *)(a3 + 36) )
  {
    IopDebugPrint(0x14u, "Beginning handle dump:\n");
  }
  result = a3 + 16;
  *(_DWORD *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 24) = a3 + 16;
  *(_QWORD *)(a3 + 16) = a3 + 16;
  if ( *(_BYTE *)(a3 + 36) || *(_BYTE *)(a3 + 37) )
  {
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      *(_QWORD *)a3 = *(_QWORD *)(a1 + 8 * i);
      result = PnpHandleEnumerateHandlesAgainstPdoStack(*(PVOID *)(a1 + 8 * i), a2, a3);
    }
  }
  if ( *(_BYTE *)(a3 + 36) )
  {
    return IopDebugPrint(0x14u, "Dump complete - %d total handles found.\n", *(_DWORD *)(a3 + 32));
  }
  return result;
}

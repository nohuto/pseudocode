/*
 * XREFs of IopIrpHasValidCombinationOfExtensionTypes
 * Callers:
 *     IopPerfCallDriver
 *     IoSetAdapterCryptoEngineExtension
 *     IoSetFsZeroingOffsetRequired
 * Callees:
 *     <none>
 */

bool __fastcall IopIrpHasValidCombinationOfExtensionTypes(IRP *a1, int a2)
{
  __int64 v2; // r8
  int v3; // r9d
  __int16 v4; // ax
  __int16 v6; // cx

  if ( (a1->AllocationFlags & 0x80u) != 0 )
  {
    return 1;
  }
  v2 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( !v2 )
  {
    return 1;
  }
  v3 = 1 << a2;
  if ( ((1 << a2) & 0xB2) != 0 )
  {
    v6 = *(_WORD *)(v2 + 2);
    if ( (v6 & 0xB2) != 0 && (v6 & 0xB2) != v3 )
    {
      if ( a2 == 1 || (v6 & 2) == 0 )
      {
        return 0;
      }
      *(_QWORD *)(v2 + 40) = 0LL;
      *(_WORD *)(v2 + 2) = v6 & 0xFFFE;
    }
    return 1;
  }
  if ( a2 != 9 )
  {
    return 1;
  }
  v4 = *(_WORD *)(v2 + 2);
  return (v4 & 0x200) == 0 || (v4 & 0x200) == v3;
}

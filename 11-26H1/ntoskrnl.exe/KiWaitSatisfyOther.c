/*
 * XREFs of KiWaitSatisfyOther
 * Callers:
 *     ExpTryEnterWorkerFactoryAwayMode
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitSatisfyAny
 * Callees:
 *     <none>
 */

char __fastcall KiWaitSatisfyOther(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (*(_BYTE *)a1 & 7) == 1 )
  {
    *(_DWORD *)(a1 + 4) = 0;
  }
  else if ( (*(_BYTE *)a1 & 0x7F) == 5 )
  {
    --*(_DWORD *)(a1 + 4);
  }
  else
  {
    return 0;
  }
  return v1;
}

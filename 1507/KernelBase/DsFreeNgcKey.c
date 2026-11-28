/*
 * XREFs of DsFreeNgcKey @ 0x180095290
 * Callers:
 *     <none>
 * Callees:
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180077A54 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = IsDsWriteNgcKeyWWorkerPresent();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}

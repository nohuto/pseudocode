/*
 * XREFs of sub_140A26B98
 * Callers:
 *     sub_1408811DC
 *     sub_140A26834
 *     sub_140A269B4
 *     sub_140A26F40
 *     sub_140A27024
 *     sub_140A27108
 *     WbInPlaceEncryptionUnloadModule
 * Callees:
 *     sub_140A21794
 */

signed __int64 __fastcall sub_140A26B98(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64(a1);
    if ( !v1 )
    {
      sub_140A21794((void **)a1);
    }
  }
  return v1;
}

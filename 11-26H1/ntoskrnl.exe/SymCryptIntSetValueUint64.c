/*
 * XREFs of SymCryptIntSetValueUint64
 * Callers:
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntSetValueUint64
 */

__int64 __fastcall SymCryptIntSetValueUint64(__int64 a1, __int64 a2)
{
  return SymCryptFdefIntSetValueUint64(a1, a2);
}

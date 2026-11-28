/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@WCA@EAAJPEAU_GUID@@@Z @ 0x18016F290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CByValueConfirmationInterrupt::GetClassID((CByValueConfirmationInterrupt *)(a1 - 32), a2);
}

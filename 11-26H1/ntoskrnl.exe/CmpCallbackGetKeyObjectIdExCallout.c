/*
 * XREFs of CmpCallbackGetKeyObjectIdExCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmpCallbackGetKeyObjectIDEx
 */

void __fastcall CmpCallbackGetKeyObjectIdExCallout(_QWORD *Parameter)
{
  *(_DWORD *)Parameter = CmpCallbackGetKeyObjectIDEx(Parameter[1], (_QWORD *)Parameter[2]);
}

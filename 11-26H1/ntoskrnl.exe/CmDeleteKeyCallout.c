/*
 * XREFs of CmDeleteKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmDeleteKey
 */

void __fastcall CmDeleteKeyCallout(_QWORD **Parameter)
{
  *(_DWORD *)Parameter = CmDeleteKey(Parameter[1]);
}

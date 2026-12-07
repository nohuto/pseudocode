/*
 * XREFs of CmOpenKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmOpenKey
 */

void __fastcall CmOpenKeyCallout(unsigned int *Parameter)
{
  *Parameter = CmOpenKey(
                 *((HANDLE **)Parameter + 1),
                 Parameter[4],
                 *((volatile void **)Parameter + 3),
                 Parameter[8],
                 *((_QWORD *)Parameter + 5),
                 *((_BYTE *)Parameter + 48));
}

/*
 * XREFs of CmOpenKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmOpenKey
 */

void __fastcall CmOpenKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmOpenKey(
                           *((HANDLE **)Parameter + 1),
                           *((_DWORD *)Parameter + 4),
                           *((volatile void **)Parameter + 3),
                           *((_DWORD *)Parameter + 8),
                           *((_QWORD *)Parameter + 5),
                           *((_BYTE *)Parameter + 48));
}

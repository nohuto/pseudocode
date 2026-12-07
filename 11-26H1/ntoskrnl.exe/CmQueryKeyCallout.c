/*
 * XREFs of CmQueryKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmQueryKey
 */

void __fastcall CmQueryKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmQueryKey(
                           *((_QWORD *)Parameter + 1),
                           *((_QWORD *)Parameter + 2),
                           *((_DWORD *)Parameter + 6),
                           *((int **)Parameter + 4),
                           *((_DWORD *)Parameter + 10),
                           *((unsigned int **)Parameter + 6));
}

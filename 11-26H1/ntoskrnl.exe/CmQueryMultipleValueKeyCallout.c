/*
 * XREFs of CmQueryMultipleValueKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmQueryMultipleValueKey
 */

void __fastcall CmQueryMultipleValueKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmQueryMultipleValueKey(
                           *((_QWORD *)Parameter + 1),
                           *((_QWORD *)Parameter + 2),
                           *((_QWORD *)Parameter + 3),
                           *((_DWORD *)Parameter + 8),
                           *((_QWORD *)Parameter + 5),
                           *((unsigned int **)Parameter + 6),
                           *((unsigned int **)Parameter + 7));
}

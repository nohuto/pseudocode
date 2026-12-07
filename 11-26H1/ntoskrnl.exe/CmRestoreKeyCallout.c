/*
 * XREFs of CmRestoreKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmRestoreKey
 */

void __fastcall CmRestoreKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmRestoreKey(
                           *((_QWORD **)Parameter + 1),
                           *((void **)Parameter + 2),
                           *((_DWORD *)Parameter + 6),
                           *((_BYTE *)Parameter + 28));
}

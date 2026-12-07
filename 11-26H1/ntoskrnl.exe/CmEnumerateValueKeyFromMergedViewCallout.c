/*
 * XREFs of CmEnumerateValueKeyFromMergedViewCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmEnumerateValueKeyFromMergedView
 */

void __fastcall CmEnumerateValueKeyFromMergedViewCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmEnumerateValueKeyFromMergedView(
                           *((_QWORD *)Parameter + 1),
                           *((_QWORD *)Parameter + 2),
                           *((_BYTE *)Parameter + 24),
                           *((_DWORD *)Parameter + 7),
                           *((_DWORD *)Parameter + 8),
                           *((_DWORD **)Parameter + 5),
                           *((_DWORD *)Parameter + 12),
                           *((int **)Parameter + 7),
                           *((unsigned int **)Parameter + 8));
}

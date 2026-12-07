/*
 * XREFs of CmEnumerateValueKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmEnumerateValueKey
 */

void __fastcall CmEnumerateValueKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmEnumerateValueKey(
                           *((__int64 **)Parameter + 1),
                           *((_DWORD *)Parameter + 4),
                           *((_DWORD *)Parameter + 5),
                           *((_DWORD **)Parameter + 3),
                           *((_DWORD *)Parameter + 8),
                           *((int **)Parameter + 5));
}

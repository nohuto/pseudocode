/*
 * XREFs of CmEnumerateKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmEnumerateKey
 */

void __fastcall CmEnumerateKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmEnumerateKey(
                           *((__int64 **)Parameter + 1),
                           *((_QWORD *)Parameter + 2),
                           *((_DWORD *)Parameter + 6),
                           *((_DWORD *)Parameter + 7),
                           *((_QWORD *)Parameter + 4),
                           *((_DWORD *)Parameter + 10),
                           *((_QWORD *)Parameter + 6));
}

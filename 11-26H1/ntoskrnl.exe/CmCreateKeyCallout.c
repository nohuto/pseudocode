/*
 * XREFs of CmCreateKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmCreateKey
 */

void __fastcall CmCreateKeyCallout(PVOID Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)Parameter = CmCreateKey(
                           *((HANDLE **)Parameter + 1),
                           *((_DWORD *)Parameter + 4),
                           *((_QWORD *)Parameter + 3),
                           a4,
                           *((unsigned int **)Parameter + 5),
                           *((_DWORD *)Parameter + 12),
                           *((unsigned int **)Parameter + 7),
                           *((_QWORD *)Parameter + 8));
}

/*
 * XREFs of CmLoadAppKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmLoadAppKey
 */

void __fastcall CmLoadAppKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmLoadAppKey(
                           *((_QWORD *)Parameter + 1),
                           *((UNICODE_STRING **)Parameter + 2),
                           *((_DWORD *)Parameter + 6),
                           *((_DWORD *)Parameter + 7),
                           *((_QWORD *)Parameter + 4),
                           *((_KEVENT **)Parameter + 5),
                           *((void **)Parameter + 6),
                           *((_BYTE *)Parameter + 56),
                           *((__int64 **)Parameter + 8),
                           *((volatile signed __int64 ***)Parameter + 9));
}

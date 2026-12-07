/*
 * XREFs of CmSetValueKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmSetValueKey
 */

void __fastcall CmSetValueKeyCallout(PVOID Parameter)
{
  size_t v1; // [rsp+20h] [rbp-28h]

  LODWORD(v1) = *((_DWORD *)Parameter + 10);
  *(_DWORD *)Parameter = CmSetValueKey(
                           *((volatile signed __int64 **)Parameter + 1),
                           *((const UNICODE_STRING **)Parameter + 2),
                           *((_DWORD *)Parameter + 6),
                           *((void **)Parameter + 4),
                           v1,
                           *((_QWORD *)Parameter + 6),
                           *((_BYTE *)Parameter + 56));
}

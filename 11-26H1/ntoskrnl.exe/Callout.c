/*
 * XREFs of Callout
 * Callers:
 *     <none>
 * Callees:
 *     sub_140A18530
 */

void __fastcall Callout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 7) = sub_140A18530(
                                 *(unsigned int **)Parameter,
                                 *((_DWORD *)Parameter + 2),
                                 *((_DWORD *)Parameter + 3),
                                 (char **)Parameter + 2,
                                 (unsigned int *)Parameter + 6);
}

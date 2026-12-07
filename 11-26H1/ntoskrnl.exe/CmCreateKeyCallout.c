/*
 * XREFs of CmCreateKeyCallout
 * Callers:
 *     <none>
 * Callees:
 *     CmCreateKey
 */

void __fastcall CmCreateKeyCallout(unsigned int *Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  *Parameter = CmCreateKey(
                 *((HANDLE **)Parameter + 1),
                 Parameter[4],
                 *((_QWORD *)Parameter + 3),
                 a4,
                 *((unsigned int **)Parameter + 5),
                 Parameter[12],
                 *((unsigned int **)Parameter + 7),
                 *((_QWORD *)Parameter + 8));
}

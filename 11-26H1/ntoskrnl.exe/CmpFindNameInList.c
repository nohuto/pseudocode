/*
 * XREFs of CmpFindNameInList
 * Callers:
 *     CmQueryMultipleValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 */

bool __fastcall CmpFindNameInList(
        ULONG_PTR a1,
        int *a2,
        unsigned __int8 **a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6)
{
  int NameInListWithStatus; // eax

  NameInListWithStatus = CmpFindNameInListWithStatus(a1, a2, a3, a4, a5, a6);
  return (int)(NameInListWithStatus + 0x80000000) < 0 || NameInListWithStatus == -1073741772;
}

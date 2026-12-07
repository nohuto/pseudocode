/*
 * XREFs of ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z
 * Callees:
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z
 *     ?Release@CACString@@QEAAKXZ
 *     DPA_InsertPtr
 */

__int64 __fastcall CACBackgroundJob::_AddToList(
        CACBackgroundJob *this,
        WCHAR *a2,
        int a3,
        int a4,
        HDPA hdpa,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  struct CACString *ACString; // rax
  CACString *v9; // rsi

  if ( !hdpa || *(int *)hdpa >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  v7 = 1;
  ACString = CreateACString(a2, a3, a4);
  v9 = ACString;
  if ( !ACString )
  {
    return v7;
  }
  if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, ACString) == -1 )
  {
    CACString::Release(v9);
    *a6 |= 1u;
    return 0;
  }
  if ( a4 )
  {
    *a6 |= 2u;
  }
  return v7;
}

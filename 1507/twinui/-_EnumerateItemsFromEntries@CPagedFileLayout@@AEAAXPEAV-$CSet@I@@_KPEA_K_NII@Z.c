/*
 * XREFs of ?_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV?$CSet@I@@_KPEA_K_NII@Z @ 0x180599398
 * Callers:
 *     ?_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805992A4 (-_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?HasExceededMaxEnum@@YA_NPEA_K0@Z @ 0x180598D8C (-HasExceededMaxEnum@@YA_NPEA_K0@Z.c)
 */

_UNKNOWN **__fastcall CPagedFileLayout::_EnumerateItemsFromEntries(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        char a5,
        int i,
        unsigned int a7)
{
  _UNKNOWN **result; // rax
  unsigned int j; // ebx
  struct _DSA *v12; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  result = &retaddr;
  v14 = a3;
  for ( j = i; j < a7; ++j )
  {
    result = (_UNKNOWN **)HasExceededMaxEnum(a4, &v14);
    if ( !(_BYTE)result )
      break;
    if ( a5 )
      v12 = *(struct _DSA **)(a1 + 72);
    else
      v12 = *(struct _DSA **)(a1 + 80);
    result = (_UNKNOWN **)DSA_GetItemPtr(v12, j);
    if ( result )
    {
      result = (_UNKNOWN **)CSet<unsigned int>::Add(a2, (__int64)result);
      ++*a4;
    }
  }
  return result;
}

/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CListViewHost::GetItemInGroup(CListViewHost *this, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  int *v9; // rax
  int v10; // r14d
  int v11; // edi
  int i; // ebx
  PVOID ItemPtr; // rax

  *a4 = -1;
  v5 = *((_QWORD *)this + 138);
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  v9 = (int *)*((_QWORD *)this + 20);
  v10 = 0;
  if ( v9 )
  {
    v11 = *v9;
  }
  else
  {
    v11 = 0;
  }
  for ( i = 0; i < v11; ++i )
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 20), i);
    if ( i == a2 )
    {
      *a4 = v10 + a3;
    }
    v10 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
    if ( *a4 != -1 )
    {
      return 0LL;
    }
  }
  return 2147500037LL;
}

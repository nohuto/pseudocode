/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z
 * Callers:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        struct _tagpropertykey *a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  int v5; // r10d
  struct IFilterCondition *v10; // rcx
  __int64 result; // rax
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]

  v4 = 0LL;
  *a4 = -1;
  v5 = -1;
  do
  {
    if ( (unsigned int)v4 >= a2 )
    {
      break;
    }
    v10 = a1[v4];
    v13 = 0;
    v12 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, __int128 *))(*(_QWORD *)v10 + 80LL))(v10, &v12) >= 0
      && a3->pid == v13
      && IsEqualGUID(a3, &v12) )
    {
      *a4 = v4;
    }
    v5 = *a4;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( *a4 == -1 );
  result = 0LL;
  if ( v5 == -1 )
  {
    return 2147500037LL;
  }
  return result;
}

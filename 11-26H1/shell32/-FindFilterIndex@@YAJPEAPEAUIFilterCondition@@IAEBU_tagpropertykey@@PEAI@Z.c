/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z @ 0x1801E3E80
 * Callers:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800BEBC4 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180343890 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  int v5; // r10d
  struct IFilterCondition *v10; // rcx
  __int64 result; // rax
  GUID rguid2; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]

  v4 = 0LL;
  *a4 = -1;
  v5 = -1;
  do
  {
    if ( (unsigned int)v4 >= a2 )
      break;
    v10 = a1[v4];
    v13 = 0;
    rguid2 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, GUID *))(*(_QWORD *)v10 + 80LL))(v10, &rguid2) >= 0
      && a3->pid == v13
      && IsEqualGUID(&a3->fmtid, &rguid2) )
    {
      *a4 = v4;
    }
    v5 = *a4;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( *a4 == -1 );
  result = 0LL;
  if ( v5 == -1 )
    return 2147500037LL;
  return result;
}

/*
 * XREFs of ?Next@CEnumChildIDListArray@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18033EF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CEnumChildIDListArray::Next(
        CEnumChildIDListArray *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r9
  const ITEMIDLIST *v9; // rcx

  v6 = *((_QWORD *)this + 3);
  result = 1LL;
  if ( v6 )
  {
    v8 = *((unsigned int *)this + 9);
    if ( (unsigned int)v8 < *((_DWORD *)this + 8) )
    {
      v9 = *(const ITEMIDLIST **)(v6 + 8 * v8);
      *((_DWORD *)this + 9) = v8 + 1;
      result = SHILClone(v9, a3);
    }
  }
  if ( a4 )
    *a4 = result == 0;
  return result;
}

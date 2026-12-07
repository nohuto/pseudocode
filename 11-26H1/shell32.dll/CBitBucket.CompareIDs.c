/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     MapPropKeyToColumn
 */

__int64 __fastcall CBitBucket::CompareIDs(
        __int64 this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v4; // r12
  __int64 v8; // rbx
  unsigned int *v9; // r15
  int v10; // r13d
  CBitBucket *v11; // rcx
  unsigned __int64 DeletedSize; // r15
  CBitBucket *v13; // rcx
  unsigned __int64 v14; // rax
  __int64 result; // rax
  CBitBucket *v16; // r15

  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v8 = this;
  if ( (unsigned __int16)a2 <= 2u )
  {
    v16 = (CBitBucket *)(this - 8);
    if ( !(_WORD)a2
      || (result = CompareIDsImpl(
                     (struct IShellFolder2 *)(this & -(__int64)(this != 8)),
                     a2,
                     (const struct _ITEMIDLIST_RELATIVE *)a3,
                     a4),
          !(_DWORD)result)
      && (a2 & 0x80000000) != 0 )
    {
      result = CBitBucket::_Compare(v16, v4, a3, a4);
      if ( (_DWORD)result )
      {
        if ( (a2 & 0x10000000) == 0 )
        {
          return CompareIDsImpl(
                   (struct IShellFolder2 *)(v8 & -(__int64)(v16 != 0LL)),
                   0LL,
                   (const struct _ITEMIDLIST_RELATIVE *)a3,
                   a4);
        }
      }
    }
  }
  else
  {
    v9 = (unsigned int *)(this + 88);
    v10 = (unsigned __int16)a2 - 2;
    if ( *(_DWORD *)(this + 88) == -1 )
    {
      if ( this == 8 )
      {
        this = 0LL;
      }
      *v9 = MapPropKeyToColumn(this);
      CBitBucket::_MapColIndex(v11, v9);
    }
    if ( *v9 == v10 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)this, a3);
      v14 = CBitBucket::_GetDeletedSize(v13, (const ITEMIDLIST *)a4);
      if ( DeletedSize >= v14 )
      {
        if ( DeletedSize <= v14 )
        {
          result = 0LL;
          if ( (a2 & 0x80000000) != 0 )
          {
            return CBitBucket::CompareIDs((CBitBucket *)v8, v4, (const struct _ITEMIDLIST_RELATIVE *)a3, a4);
          }
        }
        else
        {
          return 1LL;
        }
      }
      else
      {
        return 0xFFFFLL;
      }
    }
    else
    {
      return CBitBucket::_Compare((CBitBucket *)(v8 - 8), a2, a3, a4);
    }
  }
  return result;
}

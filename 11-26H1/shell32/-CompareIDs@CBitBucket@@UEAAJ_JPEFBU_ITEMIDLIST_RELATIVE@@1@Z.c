/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801AF440
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801AF440 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180080CD8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x18017C500 (-_MapColIndex@CBitBucket@@AEAAHPEAI@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801AF440 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801AF578 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040DE70 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     MapPropKeyToColumn @ 0x1805447C0 (MapPropKeyToColumn.c)
 */

int __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v8; // rbx
  unsigned int *v9; // r15
  int v10; // r13d
  CBitBucket *v11; // rcx
  unsigned __int64 DeletedSize; // r15
  CBitBucket *v13; // rcx
  unsigned __int64 v14; // rax
  int result; // eax
  CBitBucket *v16; // r15

  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v8 = this;
  if ( (unsigned __int16)a2 <= 2u )
  {
    v16 = (CBitBucket *)(this - 8);
    if ( !(_WORD)a2
      || (result = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 8)), a2, a3, a4)) == 0
      && (a2 & 0x80000000) != 0 )
    {
      result = CBitBucket::_Compare(v16, v4, a3, a4);
      if ( result )
      {
        if ( (a2 & 0x10000000) == 0 )
          return CompareIDsImpl((struct IShellFolder2 *)(v8 & -(__int64)(v16 != 0LL)), 0LL, a3, a4);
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
        this = 0LL;
      *v9 = MapPropKeyToColumn(this);
      CBitBucket::_MapColIndex(v11, v9);
    }
    if ( *v9 == v10 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)this, a3);
      v14 = CBitBucket::_GetDeletedSize(v13, a4);
      if ( DeletedSize >= v14 )
      {
        if ( DeletedSize <= v14 )
        {
          result = 0;
          if ( (a2 & 0x80000000) != 0 )
            return CBitBucket::CompareIDs((CBitBucket *)v8, v4, a3, a4);
        }
        else
        {
          return 1;
        }
      }
      else
      {
        return 0xFFFF;
      }
    }
    else
    {
      return CBitBucket::_Compare((CBitBucket *)(v8 - 8), a2, a3, a4);
    }
  }
  return result;
}

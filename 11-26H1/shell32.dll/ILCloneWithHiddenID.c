/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 * Callers:
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  __int64 v6; // rdx
  UINT v7; // eax
  size_t v8; // r14
  void *v9; // rcx
  int v10; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rdi
  const struct _ITEMIDLIST_RELATIVE *v13; // rax
  unsigned __int16 *v14; // r14
  unsigned __int16 v15; // r15
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // ax

  *a3 = 0LL;
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)Src) || HIWORD(*(_DWORD *)(v6 + 4)) != 0xBEEF )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = ILGetSize(Src);
    v8 = v7;
    v10 = CTCoAllocPolicy::Alloc(v9, 1, v7 + *(unsigned __int16 *)a2 + 2, (void **)a3);
    if ( v10 >= 0 )
    {
      memcpy_0(*a3, Src, v8);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      if ( ILFindFirstHiddenID(ID) )
      {
        v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID - 2);
      }
      else
      {
        v13 = ID;
      }
      v14 = (unsigned __int16 *)((char *)*a3 + (unsigned int)(v8 - 2));
      v15 = *(_WORD *)v13;
      memmove_0(v14, a2, *(unsigned __int16 *)a2);
      v16 = *v14;
      if ( (unsigned __int16)(v16 + 2) < v16 || (*v14 += 2, v17 = v16 + *(_WORD *)ID + 2, v17 < *(_WORD *)ID) )
      {
        v10 = -2147024362;
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v17;
        v10 = 0;
        *(unsigned __int16 *)((char *)v14 + *v14 - 2) = v15;
      }
    }
  }
  return (unsigned int)v10;
}

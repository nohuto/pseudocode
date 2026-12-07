/*
 * XREFs of ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?UShortAdd@@YAJGGPEAG@Z
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall ILCloneWithHiddenID(
        const ITEMIDLIST *Src,
        const struct _HIDDENITEMID *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  UINT v6; // r14d
  void *v7; // rcx
  int v8; // esi
  const struct _ITEMIDLIST_RELATIVE *ID; // rdi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // r15
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // dx
  unsigned __int16 v16; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && Src->mkid.cb && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSize(Src);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *(unsigned __int16 *)a2 + 2, (void **)a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, Src, v6);
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID((LPCITEMIDLIST)*a3);
      if ( ILFindFirstHiddenID(ID) )
      {
        v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID - 2);
      }
      else
      {
        v10 = ID;
      }
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      v12 = *(_WORD *)v10;
      memmove_0(v11, a2, *(unsigned __int16 *)a2);
      v13 = *v11;
      v16 = 0;
      v8 = UShortAdd(v13, 2, &v16);
      if ( v8 < 0 || (v14 = v16, *v11 = v16, v8 = UShortAdd(*(_WORD *)ID, v14, &v16), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        *(_WORD *)ID = v16;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = v12;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}

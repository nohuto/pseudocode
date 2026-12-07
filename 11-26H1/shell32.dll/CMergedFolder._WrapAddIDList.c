/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  __int16 v7; // r14
  int v8; // ebp
  struct _ITEMID_CHILD *v10; // rcx
  __int64 v11; // r13
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // ax
  USHORT v14; // r14
  SIZE_T v15; // rdx
  unsigned int v16; // ebx
  __int64 v18; // rbx
  const struct _ITEMIDLIST_RELATIVE *v19; // rax
  ITEMIDLIST *v20; // rdi
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int64 v22; // r10
  const struct _HIDDENITEMID *v23; // rbx
  struct _ITEMID_CHILD *v24; // rbx
  char *v25; // r12
  size_t v26; // r8
  char *v27; // [rsp+30h] [rbp-58h]
  __int16 v28; // [rsp+A8h] [rbp+20h]
  unsigned __int16 v29; // [rsp+B0h] [rbp+28h]

  v28 = a4;
  v7 = a4;
  v8 = a3;
  if ( !*a5 )
  {
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
  }
  if ( (unsigned int)CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v24 = *a5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *a5, v8, a5) >= 0 )
    {
      ILFree((LPITEMIDLIST)v24);
    }
    if ( !*a5 )
    {
      a4 = v7;
      LOWORD(a3) = v8;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
    }
  }
  v10 = *a5;
  v11 = *(unsigned __int16 *)*a5;
  if ( a2 )
  {
    v12 = *(_WORD *)a2;
  }
  else
  {
    v12 = 0;
  }
  v29 = v12;
  v13 = v11 + (*((_DWORD *)v10 + 2) < 4u ? 4 : 6);
  if ( v13 < (unsigned __int16)v11 )
  {
    return (unsigned int)-2147024362;
  }
  v14 = v12 + v13;
  if ( (unsigned __int16)(v12 + v13) < v13 )
  {
    return (unsigned int)-2147024362;
  }
  v15 = (unsigned int)v14 + 2;
  if ( (unsigned int)v15 < v14 )
  {
    return (unsigned int)-2147024362;
  }
  v18 = (unsigned int)v15;
  v19 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v10, v15);
  v20 = (ITEMIDLIST *)v19;
  if ( !v19 )
  {
    v16 = -2147024882;
LABEL_23:
    ILFree(v20);
    return v16;
  }
  v27 = (char *)v19 + v18;
  HiddenID = ILFindFirstHiddenID(v19);
  v23 = HiddenID;
  if ( HiddenID )
  {
    v25 = (char *)HiddenID + v12 + (-(__int64)(*(_DWORD *)v20[2].mkid.abID < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
    if ( (unsigned __int64)v25 >= v22 )
    {
      goto LABEL_34;
    }
    v26 = (size_t)v20 + v11 - (_QWORD)HiddenID;
    if ( (unsigned __int64)&v25[v26] >= v22 )
    {
      goto LABEL_34;
    }
    memmove_0(v25, HiddenID, v26);
    if ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v20) )
    {
      *(_WORD *)((char *)v20 + v20->mkid.cb - 2) = (_WORD)v25 - (_WORD)v20;
    }
    v12 = v29;
    v22 = (unsigned __int64)v27;
  }
  else
  {
    v23 = (const struct _HIDDENITEMID *)((char *)v20 + v11);
  }
  if ( (unsigned __int64)v23 + v12 + 4 >= v22 )
  {
LABEL_34:
    v16 = -2147467261;
    goto LABEL_23;
  }
  if ( !memcpy_0((char *)v23 + 4, a2, v12) )
  {
    v16 = -2147467259;
    goto LABEL_23;
  }
  if ( *(_DWORD *)v20[2].mkid.abID < 4u
    || (*(_WORD *)((char *)v23 + *((unsigned __int16 *)v23 + 2) + 4) = 0, *(_DWORD *)v20[2].mkid.abID < 4u) )
  {
    *(_DWORD *)v23 = (unsigned __int16)v8;
  }
  else
  {
    *((_WORD *)v23 + 1) = v8;
  }
  if ( *(_DWORD *)v20[2].mkid.abID >= 4u )
  {
    *(_WORD *)v23 = v28;
  }
  *(USHORT *)((char *)&v20->mkid.cb + v14) = 0;
  ++*(_DWORD *)&v20[4].mkid.cb;
  v20->mkid.cb = v14;
  v16 = 0;
  *a5 = (struct _ITEMID_CHILD *)v20;
  return v16;
}

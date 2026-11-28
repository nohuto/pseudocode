/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18007DBA0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180417570 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1804181A0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18041864C (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180080C2C (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x180158284 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18041864C (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  unsigned __int16 v7; // r14
  unsigned int v8; // ebp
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
  unsigned __int16 v28; // [rsp+A8h] [rbp+20h]
  unsigned __int16 v29; // [rsp+B0h] [rbp+28h]

  v28 = a4;
  v7 = a4;
  v8 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
  if ( CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v24 = *a5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *a5, v8, a5) >= 0 )
      ILFree((LPITEMIDLIST)v24);
    if ( !*a5 )
    {
      a4 = v7;
      a3 = v8;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, a5);
    }
  }
  v10 = *a5;
  v11 = *(unsigned __int16 *)*a5;
  if ( a2 )
    v12 = *(_WORD *)a2;
  else
    v12 = 0;
  v29 = v12;
  v13 = v11 + (*((_DWORD *)v10 + 2) < 4u ? 4 : 6);
  if ( v13 < (unsigned __int16)v11 )
    return (unsigned int)-2147024362;
  v14 = v12 + v13;
  if ( (unsigned __int16)(v12 + v13) < v13 )
    return (unsigned int)-2147024362;
  v15 = (unsigned int)v14 + 2;
  if ( (unsigned int)v15 < v14 )
    return (unsigned int)-2147024362;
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
      goto LABEL_34;
    v26 = (size_t)v20 + v11 - (_QWORD)HiddenID;
    if ( (unsigned __int64)&v25[v26] >= v22 )
      goto LABEL_34;
    memmove_0(v25, HiddenID, v26);
    if ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)v20) )
      *(_WORD *)((char *)v20 + v20->mkid.cb - 2) = (_WORD)v25 - (_WORD)v20;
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
    *(_WORD *)v23 = v28;
  *(USHORT *)((char *)&v20->mkid.cb + v14) = 0;
  ++*(_DWORD *)&v20[4].mkid.cb;
  v20->mkid.cb = v14;
  v16 = 0;
  *a5 = (struct _ITEMID_CHILD *)v20;
  return v16;
}

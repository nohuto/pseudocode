/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802C7540
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802C3090 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CEC (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C5A60 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1802C6C50 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802C77A0 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ILFindFirstHiddenID @ 0x1800B8E88 (ILFindFirstHiddenID.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x180202BB4 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1802C530C (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802C54B4 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802C77A0 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  struct _ITEMID_CHILD **v5; // r14
  unsigned int v8; // ebp
  int v10; // ebx
  struct _ITEMID_CHILD *v11; // rbx
  unsigned __int16 v12; // r13
  __int16 v13; // ax
  unsigned __int16 v14; // r12
  void *v15; // r9
  unsigned int v16; // ecx
  __int64 v17; // rbx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdi
  unsigned __int16 *HiddenID; // rsi
  __int64 v21; // rax
  unsigned __int64 v22; // r12
  char *v23; // rbx
  size_t v24; // r8
  unsigned __int16 v25; // cx
  unsigned __int16 v27; // [rsp+30h] [rbp-38h]
  char *v28; // [rsp+38h] [rbp-30h]

  v5 = a5;
  v8 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
  if ( (unsigned int)CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v11 = *v5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *v5, v8, v5) >= 0 )
      CoTaskMemFree(v11);
    if ( !*v5 )
    {
      LOWORD(a3) = v8;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
    }
  }
  v27 = *(_WORD *)*v5;
  if ( a2 )
    v12 = *(_WORD *)a2;
  else
    v12 = 0;
  v13 = 4;
  v14 = 6;
  if ( *((_DWORD *)*v5 + 2) >= 4u )
    v13 = 6;
  v10 = UShortAdd(*(_WORD *)*v5, v13, (unsigned __int16 *)&a5);
  if ( v10 >= 0 )
  {
    v10 = UShortAdd((unsigned __int16)a5, v12, (unsigned __int16 *)&a5);
    if ( v10 >= 0 )
    {
      v16 = (unsigned __int16)a5 + 2;
      if ( v16 < (unsigned __int16)a5 )
        return (unsigned int)-2147024362;
      v17 = v16;
      v18 = (unsigned __int16 *)CoTaskMemRealloc(v15, v16);
      v19 = v18;
      if ( !v18 )
      {
        v10 = -2147024882;
        goto LABEL_37;
      }
      v28 = (char *)v18 + v17;
      HiddenID = ILFindFirstHiddenID(v18);
      if ( HiddenID )
      {
        if ( *((_DWORD *)v19 + 2) < 4u )
          v14 = 4;
        v21 = v14;
        v22 = (unsigned __int64)v28;
        v23 = (char *)HiddenID + v21 + v12;
        if ( v23 >= v28 )
          goto LABEL_24;
        v24 = (size_t)v19 + v27 - (_QWORD)HiddenID;
        if ( &v23[v24] >= v28 )
          goto LABEL_24;
        memmove(v23, HiddenID, v24);
        if ( *v19 )
          *(unsigned __int16 *)((char *)v19 + *v19 - 2) = (_WORD)v23 - (_WORD)v19;
      }
      else
      {
        v22 = (unsigned __int64)v28;
        HiddenID = (unsigned __int16 *)((char *)v19 + v27);
      }
      v10 = 0;
      if ( (unsigned __int64)HiddenID + v12 + 4 < v22 )
      {
        memcpy_0(HiddenID + 2, a2, v12);
        if ( HiddenID != (unsigned __int16 *)-4LL )
        {
          if ( *((_DWORD *)v19 + 2) < 4u
            || (*(unsigned __int16 *)((char *)HiddenID + HiddenID[2] + 4) = 0, *((_DWORD *)v19 + 2) < 4u) )
          {
            *(_DWORD *)HiddenID = (unsigned __int16)v8;
          }
          else
          {
            HiddenID[1] = v8;
          }
          if ( *((_DWORD *)v19 + 2) >= 4u )
            *HiddenID = a4;
          v25 = (unsigned __int16)a5;
          *(unsigned __int16 *)((char *)v19 + (unsigned __int16)a5) = 0;
          ++*((_DWORD *)v19 + 3);
          *v19 = v25;
          *v5 = (struct _ITEMID_CHILD *)v19;
          return (unsigned int)v10;
        }
        v10 = -2147467259;
LABEL_37:
        CoTaskMemFree(v19);
        return (unsigned int)v10;
      }
LABEL_24:
      v10 = -2147467261;
      goto LABEL_37;
    }
  }
  return (unsigned int)v10;
}

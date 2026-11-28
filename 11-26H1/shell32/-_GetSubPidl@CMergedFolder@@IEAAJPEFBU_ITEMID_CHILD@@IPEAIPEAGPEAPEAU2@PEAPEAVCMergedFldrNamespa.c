/*
 * XREFs of ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18005F948 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18007CAA0 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18007DBA0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18007E590 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180415060 (-GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x180415290 (-GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z.c)
 *     ?GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1804153B0 (-GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z @ 0x180415420 (-GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z.c)
 *     ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x180416D80 (-UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_A.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1804181A0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18041864C (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x18041DB94 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidl(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7)
{
  unsigned int v9; // r13d
  __int64 result; // rax
  unsigned __int16 v11; // ax
  int v12; // eax
  struct CMergedFldrNamespace *Ptr; // rcx
  int *v14; // r8
  struct _ITEMID_CHILD *v15; // rax
  unsigned int v16; // eax
  char *i; // rsi
  unsigned int v18; // r8d
  __int64 v19; // rbx

  if ( a4 )
    *a4 = -1;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  if ( !a2 )
    return 2147942487LL;
  if ( *(_WORD *)a2 < 0x10u )
    return 2147942487LL;
  if ( *((_DWORD *)a2 + 1) != 1298625857 )
    return 2147942487LL;
  v9 = *((_DWORD *)a2 + 2);
  if ( v9 < 3 || (int)CMergedFolder::_IsWrap(a2) < 0 || v18 >= *((_DWORD *)a2 + 3) )
    return 2147942487LL;
  for ( i = (char *)a2 + 16; ; i += (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + *((unsigned __int16 *)i + 2) + 6 )
  {
    v19 = *((unsigned __int16 *)i + 2);
    if ( &i[v19 + 6 + (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL)] > (char *)a2 + ILGetSize((LPCITEMIDLIST)a2) )
      return 2147500035LL;
    if ( !a3 )
      break;
    v9 = *((_DWORD *)a2 + 2);
    --a3;
  }
  if ( a4 )
  {
    if ( *((_DWORD *)a2 + 2) < 4u )
      v16 = *(_DWORD *)i;
    else
      v16 = *((unsigned __int16 *)i + 1);
    *a4 = v16;
  }
  else if ( !a7 )
  {
    result = 0LL;
    if ( !a5 )
    {
LABEL_29:
      if ( a6 )
      {
        v15 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 4));
        *a6 = v15;
        return v15 == 0LL ? 0x8007000E : 0;
      }
      return result;
    }
  }
  if ( a5 )
  {
    if ( *((_DWORD *)a2 + 2) < 4u )
      v11 = 0;
    else
      v11 = *(_WORD *)i;
    *a5 = v11;
  }
  result = 0LL;
  if ( !a7 )
    goto LABEL_29;
  v12 = *((_DWORD *)a2 + 2) < 4u ? *(_DWORD *)i : *((unsigned __int16 *)i + 1);
  Ptr = 0LL;
  *a7 = 0LL;
  if ( v12 >= 0 )
  {
    v14 = (int *)*((_QWORD *)this + 12);
    if ( v14 )
    {
      if ( v12 < *v14 )
      {
        Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(*((HDPA *)this + 12), v12);
        *a7 = Ptr;
      }
    }
  }
  result = Ptr == 0LL ? 0x80070057 : 0;
  if ( Ptr )
    goto LABEL_29;
  return result;
}

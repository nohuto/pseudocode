/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetIDList
 *     IPropertyStore_SetString
 *     IPropertyStore_SetUInt64
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const ITEMIDLIST **a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v7; // r15
  int ItemID; // ebx
  const ITEMIDLIST **v11; // r8
  const WCHAR *v12; // r8
  const ITEMIDLIST *v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  char v16; // al
  __int128 v17; // xmm1
  __int64 v18; // r8
  __int64 v19; // rdx
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+30h] [rbp-30h]
  int v23; // [rsp+40h] [rbp-20h]
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v7 = a1;
  ppv = 0LL;
  *a6 = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    v23 = 0;
    v11 = a3;
    v21 = 0LL;
    v22 = 0LL;
    if ( !a3 )
    {
      v11 = (const ITEMIDLIST **)*((_QWORD *)a4 + 4);
    }
    ItemID = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_ItemNameDisplay, (__int64)v11);
    if ( ItemID < 0 )
    {
      goto LABEL_21;
    }
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
      {
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      }
      ItemID = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&PKEY_Keywords, (__int64)v12);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
    }
    if ( a3 )
    {
      v13 = a3[260];
      BYTE1(v23) = 1;
      ItemID = IPropertyStore_SetIDList((__int64)ppv, (__int64)&unk_180673660, v13);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      ItemID = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&unk_180673630, (__int64)(a3 + 130));
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      ItemID = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&unk_180673648, (__int64)a3);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      v15 = IPropertyStore_SetUInt64((__int64)ppv, v14, v7);
    }
    else
    {
      if ( !a4 )
      {
        goto LABEL_20;
      }
      v16 = *((_BYTE *)a4 + 64);
      v17 = *((_OWORD *)a4 + 1);
      v18 = *((_QWORD *)a4 + 6);
      v21 = *(_OWORD *)a4;
      LOBYTE(v23) = v16;
      v22 = v17;
      ItemID = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&stru_180673678, v18);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      ItemID = IPropertyStore_SetUInt64((__int64)ppv, v19, v7);
      if ( ItemID < 0 )
      {
        goto LABEL_21;
      }
      if ( !a5 )
      {
        goto LABEL_20;
      }
      v15 = IPropertyStore_SetString((struct IPropertyStore *)ppv, (__int64)&unk_180673648, (__int64)a5);
    }
    ItemID = v15;
    if ( v15 < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)ItemID;
    }
LABEL_20:
    ItemID = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(
               (__int64)&v21,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
               a6);
    goto LABEL_21;
  }
  return (unsigned int)ItemID;
}

/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FFE50
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A41B0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180401B80 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180401C44 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IPropertyStore_SetString @ 0x1801EAEB4 (IPropertyStore_SetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180401CE4 (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEA.c)
 *     IPropertyStore_SetUInt64 @ 0x18053A554 (IPropertyStore_SetUInt64.c)
 *     IPropertyStore_SetIDList @ 0x180541804 (IPropertyStore_SetIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const struct CControlPanelItem *a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v7; // r15
  int v10; // ebx
  const struct CControlPanelItem *v11; // r8
  const WCHAR *v12; // r8
  __int64 v13; // r8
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
  v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v10 >= 0 )
  {
    v23 = 0;
    v11 = a3;
    v21 = 0LL;
    v22 = 0LL;
    if ( !a3 )
      v11 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 4);
    v10 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_ItemNameDisplay, (__int64)v11);
    if ( v10 < 0 )
      goto LABEL_21;
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      v10 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_Keywords, (__int64)v12);
      if ( v10 < 0 )
        goto LABEL_21;
    }
    if ( a3 )
    {
      v13 = *((_QWORD *)a3 + 260);
      BYTE1(v23) = 1;
      v10 = IPropertyStore_SetIDList(ppv, &unk_180673660, v13);
      if ( v10 < 0 )
        goto LABEL_21;
      v10 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&unk_180673630, (__int64)a3 + 1040);
      if ( v10 < 0 )
        goto LABEL_21;
      v10 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&unk_180673648, (__int64)a3);
      if ( v10 < 0 )
        goto LABEL_21;
      v15 = IPropertyStore_SetUInt64(ppv, v14, v7);
    }
    else
    {
      if ( !a4 )
        goto LABEL_20;
      v16 = *((_BYTE *)a4 + 64);
      v17 = *((_OWORD *)a4 + 1);
      v18 = *((_QWORD *)a4 + 6);
      v21 = *(_OWORD *)a4;
      LOBYTE(v23) = v16;
      v22 = v17;
      v10 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&stru_180673678, v18);
      if ( v10 < 0 )
        goto LABEL_21;
      v10 = IPropertyStore_SetUInt64(ppv, v19, v7);
      if ( v10 < 0 )
        goto LABEL_21;
      if ( !a5 )
        goto LABEL_20;
      v15 = IPropertyStore_SetString((__int64 *)ppv, (__int64)&unk_180673648, (__int64)a5);
    }
    v10 = v15;
    if ( v15 < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v10;
    }
LABEL_20:
    v10 = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(&v21, ppv, a6);
    goto LABEL_21;
  }
  return (unsigned int)v10;
}

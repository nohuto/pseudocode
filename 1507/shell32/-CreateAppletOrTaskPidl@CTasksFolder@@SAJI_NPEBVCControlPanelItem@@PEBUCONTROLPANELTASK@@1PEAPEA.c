/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038CBEC
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038EE3C (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038EF24 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_SetIDList @ 0x180144828 (IPropertyStore_SetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18038F048 (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const struct CControlPanelItem *a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  int ItemID; // esi
  const struct CControlPanelItem *v10; // rax
  const WCHAR *v11; // rax
  _WORD *v12; // r8
  int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int16 v18; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-58h]
  unsigned int v20; // [rsp+38h] [rbp-48h]
  struct _ITEMID_CHILD **v21; // [rsp+40h] [rbp-40h]
  _OWORD v22[2]; // [rsp+48h] [rbp-38h] BYREF
  char v23; // [rsp+68h] [rbp-18h]
  char v24; // [rsp+69h] [rbp-17h]
  void *ppv; // [rsp+70h] [rbp-10h] BYREF

  v20 = a1;
  v21 = a6;
  *a6 = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    memset_0(v22, 0, 0x24uLL);
    v10 = a3;
    if ( !a3 )
      v10 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 4);
    v19 = (unsigned __int64)v10;
    v18 = 31;
    ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &PKEY_ItemNameDisplay,
               &v18);
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( !a2 )
    {
      v11 = &pvParam;
      if ( *((_QWORD *)a4 + 5) )
        v11 = (const WCHAR *)*((_QWORD *)a4 + 5);
      v19 = (unsigned __int64)v11;
      v18 = 31;
      ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_Keywords,
                 &v18);
    }
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( a3 )
    {
      v12 = (_WORD *)*((_QWORD *)a3 + 260);
      v24 = 1;
      ItemID = IPropertyStore_SetIDList((__int64)ppv, (__int64)&unk_18069A148, v12);
      if ( ItemID >= 0 )
      {
        v19 = (unsigned __int64)a3 + 1040;
        v18 = 31;
        ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &unk_18069A178,
                   &v18);
        if ( ItemID >= 0 )
        {
          v18 = 31;
          v19 = (unsigned __int64)a3;
          ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     &unk_18069A160,
                     &v18);
          if ( ItemID >= 0 )
          {
            v18 = 21;
            v19 = v20;
            v13 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_Launcher_Order,
                    &v18);
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_21;
      v14 = *(_OWORD *)a4;
      v15 = *((_OWORD *)a4 + 1);
      v23 = *((_BYTE *)a4 + 64);
      v19 = *((_QWORD *)a4 + 6);
      v16 = *(_QWORD *)ppv;
      v22[0] = v14;
      v18 = 31;
      v22[1] = v15;
      ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(v16 + 48))(ppv, &unk_18069A130, &v18);
      if ( ItemID >= 0 )
      {
        v18 = 21;
        v19 = v20;
        ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_Launcher_Order,
                   &v18);
        if ( ItemID >= 0 )
        {
          if ( !a5 )
            goto LABEL_21;
          v18 = 31;
          v19 = (unsigned __int64)a5;
          v13 = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                  ppv,
                  &unk_18069A160,
                  &v18);
LABEL_20:
          ItemID = v13;
LABEL_21:
          if ( ItemID >= 0 )
            ItemID = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(v22, ppv, v21);
        }
      }
    }
LABEL_23:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ItemID;
}

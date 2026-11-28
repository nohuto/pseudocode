/*
 * XREFs of ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803B19F0
 * Callers:
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B2890 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803576E0 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803B03E8 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

__int64 __fastcall ConfirmationUIUtils::CConfirmItemInfo::Load(
        struct IShellItem *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4)
{
  unsigned __int16 v8; // r8
  int v9; // ebx
  unsigned __int16 **v10; // r8
  struct IShellItem v11; // rdi
  struct IShellItem *v12; // r14
  unsigned __int16 v13; // r8
  void *v15; // [rsp+20h] [rbp-18h]

  ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)&this->lpVtbl);
  v9 = 1;
  if ( a3 )
    TResourceStringAllocCopyEx<unsigned short *>(
      hinst,
      a3,
      v8,
      (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
      v15,
      &this[1]);
  if ( a2 )
  {
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           this);
    if ( v9 < 0
      || (int)ConfirmationDlgUtils::GetItemAttribs((ConfirmationDlgUtils *)this->lpVtbl, this + 3, v10) < 0
      && (v9 = SHStrDupW(&pvParam, (LPWSTR *)&this[3]), v9 < 0) )
    {
      ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)&this->lpVtbl);
      return (unsigned int)v9;
    }
    v9 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, __int64, struct IShellItem *))this->lpVtbl->QueryInterface
          + 5))(
           this->lpVtbl,
           2147684353LL,
           this + 2);
    if ( v9 < 0 )
      return 1;
    if ( a4 )
    {
      v11.lpVtbl = this->lpVtbl;
      v12 = this + 4;
      v9 = (*((__int64 (__fastcall **)(struct IShellItem, const PROPERTYKEY *, struct IShellItem *))v11.lpVtbl->QueryInterface
            + 17))(
             v11,
             &PKEY_FileOwner,
             v12);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      v9 = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             16823LL,
             v13,
             (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
             v15,
             v12);
    }
    if ( v9 < 0 )
      return 1;
  }
  return (unsigned int)v9;
}

/*
 * XREFs of ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x180383E60
 * Callers:
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180384E8C (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1800AD2AC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180426648 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConfirmationUIUtils::CConfirmItemInfo::Load(
        ConfirmationUIUtils::CConfirmItemInfo *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // r8
  int v9; // ebx
  unsigned __int16 **v10; // r8
  HLOCAL v11; // rcx
  char *v12; // rdi
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-38h]

  ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
  v9 = 1;
  if ( a3 )
    TResourceStringAllocCopyEx<unsigned short *>(
      hinst,
      a3,
      v8,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
      v15,
      (char *)this + 8);
  if ( a2 )
  {
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, ConfirmationUIUtils::CConfirmItemInfo *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           this);
    if ( v9 < 0
      || (int)ConfirmationDlgUtils::GetItemAttribs(*(ConfirmationDlgUtils **)this, (struct IShellItem *)this + 3, v10) < 0
      && (v9 = SHStrDupW(&pszStart, (LPWSTR *)this + 3), v9 < 0) )
    {
      ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)this + 40LL))(
             *(_QWORD *)this,
             2147684353LL,
             (char *)this + 16);
      if ( v9 < 0 )
        return 1;
      if ( a4 )
      {
        v11 = *(HLOCAL *)this;
        v12 = (char *)this + 32;
        v9 = (*(__int64 (__fastcall **)(HLOCAL, const PROPERTYKEY *, char *))(*(_QWORD *)v11 + 136LL))(
               v11,
               &PKEY_FileOwner,
               v12);
        if ( v9 < 0 )
        {
          v9 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 0x41B7u,
                 v13,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                 v15,
                 v12);
          if ( v9 < 0 )
            return 1;
        }
      }
    }
  }
  return (unsigned int)v9;
}

/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180138C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18003786C (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800CA91C (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180138E3C (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18013914C (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  DWORD pid; // r8d
  int result; // eax
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  struct tagPROPVARIANT v13; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  pid = a2->pid;
  if ( pid == 2 )
  {
    v6 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1 )
      v6 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarViewItemCount.fmtid.Data4;
    if ( !v6 )
    {
      v7 = *((_DWORD *)this + 10);
      memset(&v13, 0, sizeof(v13));
      return CStatusBarPropertyStore::_FormatStatusBarCountAndSize(this, (unsigned int)(v7 != 1) + 38208, v7, &v13, a3);
    }
  }
  else if ( pid == 3 )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1 )
      v8 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarSelectedItemCount.fmtid.Data4;
    if ( !v8 )
      return CStatusBarPropertyStore::_GetSelectedItemCountAndSize(this, a3);
  }
  if ( pid != 5 )
    goto LABEL_23;
  v9 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarItemAvailability;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarItemAvailability )
    v9 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
  if ( !v9 )
    return CStatusBarPropertyStore::_GetSelectedItemsAvailability(this, a3);
LABEL_23:
  if ( pid != 6 )
    goto LABEL_37;
  v10 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarStorageProviderError;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarStorageProviderError )
    v10 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
  if ( !v10 )
    return CStatusBarPropertyStore::_GetFolderStorageProviderError(this, a3);
LABEL_37:
  if ( pid != 30 )
    goto LABEL_31;
  v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Sync_LastSyncedMessage.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Sync_LastSyncedMessage.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Sync_LastSyncedMessage.Data4;
  if ( v11 )
  {
LABEL_31:
    if ( pid != 29 )
      return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 40LL))(
               *((_QWORD *)this + 3),
               a2,
               a3);
    v12 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_Sync_GlobalActivityMessage;
    if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)PKEY_Sync_GlobalActivityMessage )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&PKEY_Sync_GlobalActivityMessage + 1);
    if ( v12 )
      return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 40LL))(
               *((_QWORD *)this + 3),
               a2,
               a3);
  }
  if ( !*((_QWORD *)this + 6) )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 40LL))(
             *((_QWORD *)this + 3),
             a2,
             a3);
  result = -2147467259;
  if ( !*((_DWORD *)this + 14) )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 40LL))(
             *((_QWORD *)this + 3),
             a2,
             a3);
  return result;
}

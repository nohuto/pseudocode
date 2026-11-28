/*
 * XREFs of ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x18023C7CC
 * Callers:
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x18023C6D0 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E320 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

__int64 __fastcall CSyncCommandState::_GetSyncStateOfMultiLocations(
        CSyncCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int i; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v10; // [rsp+20h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v11; // [rsp+24h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v12; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-10h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    lpVtbl = a2->lpVtbl;
    v13 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(a2, i, &v13) >= 0 )
    {
      v10 = 0;
      if ( (int)_QueryConnectionAndDisplayStateFromItem(v13, &v11, &v12, &v10) >= 0 )
      {
        if ( v10 )
        {
          if ( v11 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
          {
            if ( v12 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR )
              goto LABEL_7;
          }
          else if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
          {
LABEL_7:
            *a4 = 0;
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
            return 0LL;
          }
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
  }
  return 0LL;
}

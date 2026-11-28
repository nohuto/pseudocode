/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030BEB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802FEA4C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1803005B8 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18030A614 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x18053CB60 (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCscUiCmdObject_Sync::v_InvokeCmd(
        CCscUiCmdObject_Sync *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ContainedLocationsFromSite; // ebx
  unsigned int i; // edi
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  int v8; // eax
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [rsp+20h] [rbp-30h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v11; // [rsp+24h] [rbp-2Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h] BYREF

  v14 = 0LL;
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v14);
  if ( ContainedLocationsFromSite >= 0 )
  {
    v15 = 0;
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v14->lpVtbl->GetCount)(
                                   v14,
                                   &v15);
    if ( ContainedLocationsFromSite >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        v13 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v14->lpVtbl->GetItemAt)(
               v14,
               i,
               &v13) >= 0 )
        {
          pv = 0LL;
          if ( (int)ConvertItemToUNCPath(v13, (unsigned __int16 **)&pv) >= 0 )
          {
            v10 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
            v11 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
            ContainedLocationsFromSite = _QueryConnectionStateFromItem(v13, &v10, &v11);
            if ( ContainedLocationsFromSite >= 0 )
            {
              if ( v10 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
              {
                if ( v11 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR )
                {
                  v7 = IShellItem_Execute(v13, v6);
                  if ( v7 < 0 )
                    ContainedLocationsFromSite = v7;
                }
              }
              else
              {
                v8 = IShellItem_Execute(v13, v6);
                if ( v8 < 0 )
                  ContainedLocationsFromSite = v8;
              }
            }
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ContainedLocationsFromSite;
}

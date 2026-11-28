/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     SHLoadPopupMenu @ 0x1800AD050 (SHLoadPopupMenu.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_CanGoAsync @ 0x1804087BC (DataObj_CanGoAsync.c)
 *     DataObj_GoAsyncForCompat @ 0x180408970 (DataObj_GoAsyncForCompat.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804232A4 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18042344C (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18042376C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180424690 (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x180425178 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804253B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180425C30 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180426BF0 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x180427F8C (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 *     SetExplorerCommandInvocationLocation @ 0x1804FC4B4 (SetExplorerCommandInvocationLocation.c)
 */

__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CFSDropTarget *v5; // r13
  unsigned int v8; // esi
  int Package; // edi
  HMENU v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r15d
  char *v14; // r14
  int v15; // esi
  unsigned int v16; // edi
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // r11d
  int v20; // r10d
  int v21; // r9d
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned int v26; // [rsp+28h] [rbp-290h]
  unsigned int v27; // [rsp+40h] [rbp-278h] BYREF
  HMENU v28; // [rsp+48h] [rbp-270h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-268h] BYREF
  unsigned __int16 v30[264]; // [rsp+60h] [rbp-258h] BYREF

  v5 = (CFSDropTarget *)((char *)this - 16);
  LODWORD(ppidl) = a3;
  v8 = a3;
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  Package = 0;
  v28 = SHLoadPopupMenu(g_hinst, 0xC4u);
  v10 = v28;
  v11 = CFSDropTarget::_DetermineEffects(v5, v8, a5, v28);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_42;
  }
  Package = CFSDropTarget::_DragDropMenu(v5, v11, a4, a5, v28, v26, &v27);
  if ( Package == 1 )
  {
    DisplayNameOfFolder(*((IUnknown **)this + 2), 0x8000u, v30);
    v12 = *((_QWORD *)this + 5);
    if ( v12 )
      DataObj_SetBlob(v12, (unsigned __int16)word_1807125B8, &CLSID_ShellFSFolder, 16LL);
    v13 = v27;
    if ( v27 )
    {
      if ( v27 > 3 )
      {
        if ( v27 <= 6 )
          goto LABEL_40;
        if ( v27 <= 8 )
          goto LABEL_14;
        if ( v27 > 0xA )
        {
          if ( v27 != 11 )
          {
            if ( v27 - 14 <= 1 )
              Package = CFSDropTarget::_CreatePackage(v5, *((struct IDataObject **)this + 5));
            goto LABEL_40;
          }
LABEL_14:
          Package = TransferFileContents(*((struct IUnknown **)this - 1), v30, *((struct IDataObject **)this + 5), *a5);
          if ( Package < 0 )
            *a5 = 0;
          else
            CFSDropTarget::_PrepLogicalEffect(v5, a5);
          goto LABEL_40;
        }
      }
      v14 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x80);
      if ( v14 )
      {
        v15 = *((_DWORD *)this + 26);
        v16 = *a5;
        v17 = CFSDropTarget::_EffectFromFolder(v5);
        v18 = *(_QWORD *)((char *)this + 84);
        v19 = *((_DWORD *)this + 20);
        v20 = *((_DWORD *)this + 18);
        v21 = *((_DWORD *)this + 27);
        v22 = *((_DWORD *)this + 19);
        v23 = *((_QWORD *)this + 3);
        *((_DWORD *)v14 + 11) = *((_DWORD *)this + 8);
        *((_DWORD *)v14 + 14) = v15;
        v8 = (unsigned int)ppidl;
        *((_QWORD *)v14 + 1) = v23;
        *((_DWORD *)v14 + 4) = v13;
        *((_DWORD *)v14 + 5) = v22;
        *((_DWORD *)v14 + 6) = v21;
        *((_DWORD *)v14 + 7) = v20;
        *((_DWORD *)v14 + 8) = v19;
        *(_QWORD *)(v14 + 36) = v18;
        *((_DWORD *)v14 + 12) = v17;
        *((_DWORD *)v14 + 13) = v16;
        *((_QWORD *)v14 + 13) = 0LL;
        *((_QWORD *)v14 + 14) = 0LL;
        *((_QWORD *)v14 + 15) = 0LL;
        *(_QWORD *)v14 = 0LL;
        *((_QWORD *)v14 + 8) = 0LL;
        *((_QWORD *)v14 + 9) = 0LL;
        *((_QWORD *)v14 + 10) = 0LL;
        *((_QWORD *)v14 + 11) = 0LL;
        *((_QWORD *)v14 + 12) = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      if ( !v14 )
      {
        Package = -2147024882;
        goto LABEL_39;
      }
      Package = SHGetIDListFromObject(*((IUnknown **)this + 2), &ppidl);
      if ( Package < 0 )
      {
        CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v14);
        goto LABEL_39;
      }
      if ( !v8 && (*((_BYTE *)this + 32) & 3) != 0 )
      {
        switch ( v13 )
        {
          case 1u:
            v24 = 40977LL;
LABEL_30:
            Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v24);
            break;
          case 2u:
            v24 = 40978LL;
            goto LABEL_30;
          case 3u:
            v24 = 12321LL;
            goto LABEL_30;
        }
      }
      if ( (unsigned int)DataObj_CanGoAsync(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))
        || DataObj_GoAsyncForCompat(*((__int64 **)this + 5)) )
      {
        Package = CFSDropTargetHelper::AsyncDrop(
                    (struct _ITEMIDLIST_RELATIVE **)v14,
                    (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                    *((struct IDataObject **)this + 5),
                    *((struct IFolderView2 **)this + 12),
                    *((struct IShellFolder2 **)this + 2));
        if ( Package >= 0 )
        {
LABEL_36:
          CoTaskMemFree(ppidl);
LABEL_39:
          CFSDropTarget::_PrepLogicalEffect(v5, a5);
          v10 = v28;
          goto LABEL_40;
        }
      }
      else
      {
        Package = CFSDropTargetHelper::SyncDrop(
                    (struct _ITEMIDLIST_RELATIVE **)v14,
                    (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                    *((IUnknown **)this + 5),
                    *((IUnknown **)this + 12),
                    *((IUnknown **)this + 2),
                    *((IUnknown **)this - 1));
      }
      CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v14);
      goto LABEL_36;
    }
  }
LABEL_40:
  SetExplorerCommandInvocationLocation(*((_QWORD *)this - 1), 0LL);
  if ( Package < 0 )
    *a5 = 0;
LABEL_42:
  DestroyMenu(v10);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 5);
  return (unsigned int)Package;
}

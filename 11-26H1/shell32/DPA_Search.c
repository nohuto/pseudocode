/*
 * XREFs of DPA_Search @ 0x1800978CC
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800977B0 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012AD9C (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x180195360 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804189D0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180419250 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180419310 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x180423D20 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x180424940 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18044FC10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180453178 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B15AC (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  int v7; // esi
  __int64 v8; // rbx
  int result; // eax
  int v12; // ecx
  int v13; // edi
  int v14; // esi
  int v15; // eax

  v7 = *(_DWORD *)hdpa;
  LODWORD(v8) = iStart;
  if ( (options & 1) != 0 )
  {
    v12 = 0;
    v13 = 0;
    LODWORD(v8) = 0;
    v14 = v7 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v13 > v14 )
        {
          result = -1;
          if ( (options & 6) != 0 )
          {
            result = v8;
            if ( v12 > 0 )
              return v13;
          }
          return result;
        }
        v8 = (v14 + v13) / 2;
        v15 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                pFind,
                *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v8),
                lParam);
        v12 = v15;
        if ( v15 >= 0 )
          break;
        v14 = v8 - 1;
      }
      if ( v15 <= 0 )
        break;
      v13 = v8 + 1;
    }
    while ( (int)v8 > 0
         && !((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
               pFind,
               *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * (unsigned int)v8 - 8),
               lParam) )
      LODWORD(v8) = v8 - 1;
    return v8;
  }
  else
  {
    while ( (int)v8 < v7 )
    {
      if ( !((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
              pFind,
              *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * (int)v8),
              lParam) )
        return v8;
      LODWORD(v8) = v8 + 1;
    }
    return -1;
  }
}

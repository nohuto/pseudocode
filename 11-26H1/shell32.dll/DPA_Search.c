/*
 * XREFs of DPA_Search
 * Callers:
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     _DevicePathsFromContainerIDEx
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
            {
              return v13;
            }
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
        {
          break;
        }
        v14 = v8 - 1;
      }
      if ( v15 <= 0 )
      {
        break;
      }
      v13 = v8 + 1;
    }
    while ( (int)v8 > 0
         && !((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
               pFind,
               *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * (unsigned int)v8 - 8),
               lParam) )
    {
      LODWORD(v8) = v8 - 1;
    }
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
      {
        return v8;
      }
      LODWORD(v8) = v8 + 1;
    }
    return -1;
  }
}

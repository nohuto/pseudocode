/*
 * XREFs of ?AdviseOnItems@CItemEventHandler@@QEAAJPEAUIObjectCollection@@@Z @ 0x1802B856C
 * Callers:
 *     ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050 (-SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UnAdviseAll@CItemEventHandler@@AEAAXXZ @ 0x18012708C (-_UnAdviseAll@CItemEventHandler@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIItem@@AEBKPEAK@Z @ 0x1802B8760 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKey.c)
 */

__int64 __fastcall CItemEventHandler::AdviseOnItems(CItemEventHandler *this, struct IObjectCollection *a2)
{
  unsigned int v4; // esi
  int updated; // ebx
  struct IObjectCollectionVtbl *lpVtbl; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  char v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  CItemEventHandler::_UnAdviseAll(this);
  v4 = 0;
  updated = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
  if ( v11 )
  {
    while ( updated >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v13 = 0LL;
      updated = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))lpVtbl->GetAt)(
                  a2,
                  v4,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  &v13);
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(__int64, CItemEventHandler *, char *))(*(_QWORD *)v13 + 96LL))(
                    v13,
                    this,
                    &v12);
        if ( updated >= 0 )
        {
          v8 = v13;
          v13 = 0LL;
          v10 = v8;
          updated = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      (char *)this + 16,
                      v7,
                      &v10,
                      &v12);
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v13);
      if ( ++v4 >= v11 )
        goto LABEL_7;
    }
    goto LABEL_8;
  }
LABEL_7:
  if ( updated < 0 )
LABEL_8:
    CItemEventHandler::_UnAdviseAll(this);
  return (unsigned int)updated;
}

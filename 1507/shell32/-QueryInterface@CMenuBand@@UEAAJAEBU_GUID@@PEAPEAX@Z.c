/*
 * XREFs of ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005E600
 * Callers:
 *     CMenuBand_CreateInstance @ 0x18005D200 (CMenuBand_CreateInstance.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005E500 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801750E0 (-QueryInterface@CMenuBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801750F0 (-QueryInterface@CMenuBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175100 (-QueryInterface@CMenuBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175110 (-QueryInterface@CMenuBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175120 (-QueryInterface@CMenuBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175130 (-QueryInterface@CMenuBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175140 (-QueryInterface@CMenuBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175150 (-QueryInterface@CMenuBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175160 (-QueryInterface@CMenuBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175170 (-QueryInterface@CMenuBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175180 (-QueryInterface@CMenuBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175190 (-QueryInterface@CMenuBand@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546150 (-GetSite@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546AC0 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x18055199C (-_CancelMenu@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::QueryInterface(CMenuBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(this, &stru_1805FC8D0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1805FC980, riid, ppv);
    if ( v6 < 0 )
    {
      v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&CLSID_MenuBand.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&CLSID_MenuBand.Data1 )
        v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)CLSID_MenuBand.Data4;
      if ( !v8 )
      {
        ++*((_DWORD *)this + 16);
        v6 = 0;
        *ppv = this;
      }
    }
  }
  return (unsigned int)v6;
}

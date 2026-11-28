/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800F3B40
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1800F39E8 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800F38B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F3DF8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800FE788 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18012AEA0 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x18012B230 (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3)
{
  int v6; // r15d
  HRESULT TravelLog; // esi
  int v8; // r14d
  int v9; // ebx
  HRESULT v10; // eax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v14; // r14d
  _WORD *v15; // rcx
  const ITEMIDLIST *v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct ITravelLog *v18; // [rsp+28h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CExplorerBrowser_BrowseObjectInternal_Start);
  v6 = 0;
  pv = 0LL;
  TravelLog = -2147467259;
  v8 = 0;
  v9 = a3 & 0xF000;
  if ( (a3 & 0xF000) == 0 )
  {
    v10 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
LABEL_5:
    TravelLog = v10;
    goto LABEL_6;
  }
  if ( v9 != 4096 )
  {
    if ( v9 != 0x2000 )
    {
      if ( v9 != 0x4000 && v9 != 0x8000 )
        goto LABEL_19;
      TravelLog = CExplorerBrowser::GetTravelLog((LPVOID *)this + 17, &v18);
      if ( TravelLog >= 0 )
      {
        v14 = 1;
        if ( v9 == 0x4000 )
          v14 = -1;
        TravelLog = ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v18->lpVtbl->Travel)(
                      v18,
                      ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
                      v14);
        ((void (__fastcall *)(struct ITravelLog *))v18->lpVtbl->Release)(v18);
      }
      v8 = 1;
      goto LABEL_6;
    }
    v15 = (_WORD *)*((_QWORD *)this + 39);
    if ( !v15 || !*v15 )
      goto LABEL_19;
    v10 = SHILCloneParent(v15, &pv);
    goto LABEL_5;
  }
  v16 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  if ( v16 )
  {
    v10 = SHILCombine(v16, (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !(unsigned int)IsImmersivePicker(*((IUnknown **)this + 15)) )
  {
    v11 = IsFolderPicker(*((struct IUnknown **)this + 15));
    v12 = 0LL;
    if ( !v11 )
      v12 = (const unsigned __int16 *)*((_QWORD *)this + 59);
    if ( (int)ConvertTopViewIDList((const struct _ITEMIDLIST_ABSOLUTE *)pv, v12, (struct _ITEMIDLIST_ABSOLUTE **)&v18) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&pv, (const ITEMIDLIST *)v18);
      CoTaskMemFree(v18);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)this + 164) = 0;
    if ( (a3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated((struct IUnknown *)this + 2, 0LL) )
        a3 |= 0x100000u;
      else
        *((_DWORD *)this + 164) = 1;
    }
    if ( (*((_BYTE *)this + 288) & 8) == 0 && (a3 & 0x100000) == 0 )
      v6 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(this, (LPCITEMIDLIST)pv, v6);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop);
  return (unsigned int)TravelLog;
}

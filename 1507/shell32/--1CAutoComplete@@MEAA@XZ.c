/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x1801013F8
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x180101CA4 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800FE8F8 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180101F30 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x180102178 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180102210 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x180102378 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  CDelegateAccessibleImpl *v2; // rsi
  HWND v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  CACJobManager *v7; // rcx
  __int64 v8; // rdi

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  v2 = (CAutoComplete *)((char *)this + 32);
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 6) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v3 = (HWND)*((_QWORD *)this + 140);
  if ( v3 )
    RemoveWindowSubclass(v3, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IEnumString>((char *)this + 1168);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 147);
  SafeRelease<IEnumString>((char *)this + 1320);
  SetStr((unsigned __int16 **)this + 143, 0LL);
  *((_DWORD *)this + 288) = 0;
  SetStr((unsigned __int16 **)this + 153, 0LL);
  LocalFree(*((HLOCAL *)this + 166));
  v4 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v4 )
  {
    DPA_Destroy(v4);
    *((_QWORD *)this + 151) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v5 )
  {
    DPA_Destroy(v5);
    *((_QWORD *)this + 150) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v6 )
  {
    DPA_Destroy(v6);
    *((_QWORD *)this + 152) = 0LL;
  }
  CAutoComplete::_FreeDPAPtrs(*((struct _DPA **)this + 149));
  v7 = (CACJobManager *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    *((_DWORD *)v7 + 6) = 1;
    CACJobManager::StopSearch(v7);
    SafeRelease<CACJobManager>((CACJobManager **)this + 8);
  }
  SafeRelease<IUnknown>((ElementWrapper **)this + 148);
  if ( !*((_DWORD *)this + 341) )
    CoUninitialize();
  SysFreeString(*((BSTR *)this + 172));
  v8 = *((_QWORD *)this + 171);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl(v2);
}

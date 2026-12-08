/*
 * XREFs of ??1CCommandFolder@@EEAA@XZ
 * Callers:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  ILFree(*((LPITEMIDLIST *)this + 8));
  if ( *((_QWORD *)this + 9) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 10); ++i )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*((_QWORD *)this + 9) + 16 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 5);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}

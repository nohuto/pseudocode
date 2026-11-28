/*
 * XREFs of ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804A7524
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804A9380 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 * Callees:
 *     ??0CShellFolderViewOC@@IEAA@XZ @ 0x1804A78D8 (--0CShellFolderViewOC@@IEAA@XZ.c)
 */

CShellFolderViewOC *__fastcall ATL::CComContainedObject<CShellFolderViewOC>::CComContainedObject<CShellFolderViewOC>(
        CShellFolderViewOC *a1,
        __int64 a2)
{
  CShellFolderViewOC::CShellFolderViewOC(a1);
  *((_QWORD *)a1 + 37) = a2;
  *(_QWORD *)a1 = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)a1 + 1) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>'};
  *((_QWORD *)a1 + 2) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IObjectSafetyImpl<CShellFolderViewOC,1>'};
  *((_QWORD *)a1 + 4) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointContainerImpl<CShellFolderViewOC>'};
  *((_QWORD *)a1 + 5) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>'};
  *((_QWORD *)a1 + 8) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::CComControlBase'};
  *((_QWORD *)a1 + 22) = &ATL::CComObject<CShellFolderViewOC>::`vftable'{for `ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>'};
  *((_QWORD *)a1 + 30) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `IPersistStreamInit'};
  *((_QWORD *)a1 + 31) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `IPersistStream'};
  *((_QWORD *)a1 + 32) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleControlImpl<CShellFolderViewOC>'};
  *((_QWORD *)a1 + 33) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleObjectImpl<CShellFolderViewOC>'};
  *((_QWORD *)a1 + 34) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>'};
  *((_QWORD *)a1 + 35) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>'};
  *((_QWORD *)a1 + 36) = &ATL::CComContainedObject<CShellFolderViewOC>::`vftable'{for `ICommDlgBrowser'};
  return a1;
}

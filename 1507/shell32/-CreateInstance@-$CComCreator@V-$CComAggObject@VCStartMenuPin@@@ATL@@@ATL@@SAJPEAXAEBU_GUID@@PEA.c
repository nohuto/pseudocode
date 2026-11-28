/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180399D80
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x18014BF50 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180399CA4 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v7; // ebx
  _DWORD *v8; // rax
  _DWORD *v9; // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x70);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 0;
    *(_QWORD *)v8 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 2) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v8 + 3) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
    *((_QWORD *)v8 + 4) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IPinnedList2'};
    *((_QWORD *)v8 + 5) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v8 + 6) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 13) = &ATL::CComContainedObject<CStartMenuPin>::`vftable';
    *((_QWORD *)v8 + 8) = a1;
    _InterlockedIncrement(&dword_180716498);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v9);
  }
  return v7;
}

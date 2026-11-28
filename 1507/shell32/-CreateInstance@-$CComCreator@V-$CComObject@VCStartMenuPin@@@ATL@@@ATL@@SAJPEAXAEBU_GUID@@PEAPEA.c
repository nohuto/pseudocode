/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18014BF64
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x18014BF50 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C0E0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 (__fastcall *v8)(_QWORD *, __int64, _QWORD *); // rsi
  unsigned int Interface; // eax

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x60);
  v7 = v6;
  if ( v6 )
  {
    v6[5] = 0LL;
    v6[4] = &CObjectWithSite::`vftable';
    *((_DWORD *)v6 + 12) = 0;
    *v6 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
    v6[1] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
    v6[2] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList2'};
    v6[3] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
    v6[4] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
    v6[11] = &ATL::CComObject<CStartMenuPin>::`vftable';
    _InterlockedIncrement(&dword_180716498);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7;
    if ( (char *)v8 == (char *)ATL::CComObject<CStartMenuPin>::QueryInterface )
      Interface = ATL::CComObject<CStartMenuPin>::QueryInterface(v7, a2, a3);
    else
      Interface = v8(v7, a2, a3);
    v5 = Interface;
    if ( Interface )
      (*(void (__fastcall **)(_QWORD *, __int64))(v7[4] + 40LL))(v7 + 4, 1LL);
  }
  return v5;
}

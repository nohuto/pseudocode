/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18017A6FC
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x180225EA0 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18042DDC0 (--0-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18042DEC0 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rax
  void *v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x80uLL);
  if ( v8 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))ATL::CComAggObject<CStartMenuPin>::CComAggObject<CStartMenuPin>(
                                                             v8,
                                                             a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = (**v9)(v9, a2, a3);
      if ( v7 )
        ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v10);
    }
  }
  return v7;
}

/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CStartMenuPin_CreateInstance
 * Callees:
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x80uLL);
  if ( v8 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))ATL::CComAggObject<CStartMenuPin>::CComAggObject<CStartMenuPin>(
                                                             (__int64)v8,
                                                             a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = (**v9)(v9, a2, a3);
      if ( v7 )
      {
        ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v10);
      }
    }
  }
  return v7;
}

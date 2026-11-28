/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18017A5F0
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x180225EA0 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18017A680 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  LPVOID v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD *); // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x70uLL);
  if ( v6 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**v7)(v7, a2, a3);
      if ( v5 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *), __int64))v8[6][5])(v8 + 6, 1LL);
    }
  }
  return v5;
}

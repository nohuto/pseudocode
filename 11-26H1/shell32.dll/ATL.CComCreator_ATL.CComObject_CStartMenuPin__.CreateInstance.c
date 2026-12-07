/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CStartMenuPin_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CStartMenuPin *v6; // rax
  CStartMenuPin *v7; // rax
  CStartMenuPin *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStartMenuPin *)operator new(0x70uLL);
  if ( v6 )
  {
    v7 = ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CStartMenuPin *, __int64, _QWORD *))v7)(v7, a2, a3);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 6) + 40LL))((__int64)v8 + 48, 1LL);
      }
    }
  }
  return v5;
}

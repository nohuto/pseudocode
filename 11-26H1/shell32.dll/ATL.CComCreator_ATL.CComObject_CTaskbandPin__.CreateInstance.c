/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CTaskbandPin_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CTaskbandPin *v6; // rax
  CTaskbandPin *v7; // rax
  CTaskbandPin *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskbandPin *)operator new(0x78uLL);
  if ( v6 )
  {
    v7 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CTaskbandPin *, __int64, _QWORD *))v7)(v7, a2, a3);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 6) + 40LL))((__int64)v8 + 48, 1LL);
      }
    }
  }
  return v5;
}

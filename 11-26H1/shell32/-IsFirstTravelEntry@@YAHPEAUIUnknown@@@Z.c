/*
 * XREFs of ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x180540BE8
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801E106C (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFirstTravelEntry(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF
  __int64 v5; // [rsp+50h] [rbp+20h] BYREF
  __int64 v6; // [rsp+58h] [rbp+28h] BYREF

  ppvOut = 0LL;
  v1 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 )
    {
      v6 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64 *))(*(_QWORD *)v5 + 56LL))(
             v5,
             ppvOut,
             0xFFFFFFFFLL,
             &v6);
      ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v6);
      v1 = v2 >> 31;
    }
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v5);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&ppvOut);
  return v1;
}

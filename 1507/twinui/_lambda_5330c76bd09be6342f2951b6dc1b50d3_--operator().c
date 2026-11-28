/*
 * XREFs of _lambda_5330c76bd09be6342f2951b6dc1b50d3_::operator() @ 0x18024220C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180242710 (-Run@-$CTaskWrapper@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_5330c76bd09be6342f2951b6dc1b50d3_::operator()(LPSTREAM **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  v2 = CMarshaledInterface::_Unmarshal(this, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, &v6, 0);
  v3 = v2;
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(void *, LPSTREAM *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v6 + 32LL))(
               v6,
               this[1],
               *((unsigned int *)this + 4),
               *((unsigned int *)this + 5),
               *((_DWORD *)this + 6)),
        v3 = v2,
        v2 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  return v3;
}

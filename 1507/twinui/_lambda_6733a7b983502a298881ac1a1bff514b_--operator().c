/*
 * XREFs of _lambda_6733a7b983502a298881ac1a1bff514b_::operator() @ 0x1804501D8
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff514b_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_6733a7b983502a298881ac1a1bff514b_@@@Z @ 0x18044FEB0 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_6733a7b983502a298881ac1a1bff.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_6733a7b983502a298881ac1a1bff514b_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1;
  CRPCTimeout::CRPCTimeout(v7, *(_DWORD *)(*(_QWORD *)a1 + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 152LL) + 32LL))(
                  *(_QWORD *)(*(_QWORD *)v4 + 152LL),
                  a2,
                  a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
  return (unsigned int)v4;
}

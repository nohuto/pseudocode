/*
 * XREFs of ?reserve@?$vector@U_D3D11_PARAMETER_DESC@@V?$allocator@U_D3D11_PARAMETER_DESC@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?Initialize@CShaderLinkingGraphBuilder@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUSignatureParameter@CShaderLinkingGraphBuilder@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@U_D3D11_PARAMETER_DESC@@V?$allocator@U_D3D11_PARAMETER_DESC@@@std@@@std@@AEAAXAEA_K@Z
 */

void __fastcall std::vector<_D3D11_PARAMETER_DESC>::reserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 > 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    if ( a2 > 0x492492492492492LL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<_D3D11_PARAMETER_DESC>::_Reallocate<0>((void **)a1, &v2);
  }
}

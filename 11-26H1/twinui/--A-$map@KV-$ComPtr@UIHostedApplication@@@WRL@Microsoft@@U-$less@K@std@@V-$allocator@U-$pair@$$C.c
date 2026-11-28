/*
 * XREFs of ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x180148A18
 * Callers:
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator() @ 0x180148B00 (_lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_--operator().c)
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180147914 (--$_Try_emplace@AEBK$$V@-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](
        __int64 *a1,
        _DWORD *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::_Try_emplace<unsigned long const &,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 40LL;
}

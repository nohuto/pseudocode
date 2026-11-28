/*
 * XREFs of ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180078924
 * Callers:
 *     _lambda_1eee4c5867f48380d15263969be5b1e4_::operator() @ 0x180078870 (_lambda_1eee4c5867f48380d15263969be5b1e4_--operator().c)
 *     _lambda_b53132e814b929880a91df0ac7ac025d_::operator() @ 0x1800792BC (_lambda_b53132e814b929880a91df0ac7ac025d_--operator().c)
 *     _lambda_6f3a3f4cefdfa37528e03e74f0971391_::operator() @ 0x1804928D0 (_lambda_6f3a3f4cefdfa37528e03e74f0971391_--operator().c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x180078A5C (--$_Insert_hint@AEAU-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@@Z @ 0x18007ADB4 (--$_Buynode@U-$pair@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
        __int64 **a1,
        int *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v6; // rax
  int v7; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_DWORD *)v3 + 8) < (unsigned int)*a2 )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  if ( v4 == *a1 || (unsigned int)*a2 < *((_DWORD *)v4 + 8) )
  {
    v7 = *a2;
    v8[0] = 0LL;
    v10 = 0LL;
    v6 = std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>>(
           a1,
           &v7);
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *> *>(
      v2,
      (unsigned int)&v9,
      (_DWORD)v4,
      v6 + 32,
      v6);
    v4 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  }
  return v4 + 5;
}

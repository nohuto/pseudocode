/*
 * XREFs of _lambda_5053f9d2b5f05b91476ca909f4f2555a_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_5053f9d2b5f05b91476ca909f4f2555a___
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@std@@PEAU12@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_5053f9d2b5f05b91476ca909f4f2555a_::operator()(unsigned int **a1)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, _QWORD); // rbx
  __int64 v4; // rax
  unsigned int *v5; // r11
  unsigned int *v6; // r10
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // r9d
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::_Try_emplace<unsigned long const &,>(
                                (_QWORD *)*a1 + 17,
                                (__int64)v13,
                                a1[1])
                 + 40LL) )
  {
    v2 = *((_QWORD *)*a1 + 16);
    v3 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL);
    v4 = std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::_Try_emplace<unsigned long const &,>(
           (_QWORD *)*a1 + 17,
           (__int64)v13,
           a1[1]);
    v3(v2, *(_QWORD *)(*(_QWORD *)v4 + 40LL));
  }
  v5 = *a1;
  v6 = a1[1];
  v7 = *((_QWORD *)*a1 + 17);
  v8 = v7;
  v9 = *(_QWORD *)(v7 + 8);
  v10 = v9;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v11 = *v6;
    do
    {
      if ( *(_DWORD *)(v10 + 32) >= v11 )
      {
        if ( *(_BYTE *)(v8 + 25) && v11 < *(_DWORD *)(v10 + 32) )
        {
          v8 = v10;
        }
        v7 = v10;
      }
      else
      {
        v10 += 16LL;
      }
      v10 = *(_QWORD *)v10;
    }
    while ( !*(_BYTE *)(v10 + 25) );
  }
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = *(_QWORD *)v8;
  }
  while ( !*(_BYTE *)(v9 + 25) )
  {
    if ( *v6 >= *(_DWORD *)(v9 + 32) )
    {
      v9 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      v8 = v9;
      v9 = *(_QWORD *)v9;
    }
  }
  v13[1] = v8;
  v13[0] = v7;
  return std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Erase(
           (_QWORD *)v5 + 17,
           v13);
}

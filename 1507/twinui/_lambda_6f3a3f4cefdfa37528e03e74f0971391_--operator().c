/*
 * XREFs of _lambda_6f3a3f4cefdfa37528e03e74f0971391_::operator() @ 0x1804928D0
 * Callers:
 *     ??$ResultFromException@V_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@wil@@YAJ$$QEAV_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@Z @ 0x180492554 (--$ResultFromException@V_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@wil@@YAJ$$QEAV_lambda_6f3a3f.c)
 * Callees:
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180078924 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_6f3a3f4cefdfa37528e03e74f0971391_::operator()(int **a1)
{
  __int64 v2; // rsi
  __int64 *v3; // rbx

  if ( *std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[]((__int64 **)*a1 + 13, a1[1]) )
  {
    v2 = *((_QWORD *)*a1 + 12);
    v3 = std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[]((__int64 **)*a1 + 13, a1[1]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, *v3);
  }
  return std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
           *a1 + 26,
           a1[1]);
}

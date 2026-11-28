/*
 * XREFs of _lambda_b53132e814b929880a91df0ac7ac025d_::operator() @ 0x1800792BC
 * Callers:
 *     ??$ResultFromException@V_lambda_b53132e814b929880a91df0ac7ac025d_@@@wil@@YAJ$$QEAV_lambda_b53132e814b929880a91df0ac7ac025d_@@@Z @ 0x180079294 (--$ResultFromException@V_lambda_b53132e814b929880a91df0ac7ac025d_@@@wil@@YAJ$$QEAV_lambda_b53132.c)
 * Callees:
 *     ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x180078924 (--A-$map@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z @ 0x180078FE0 (-EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z.c)
 *     ??$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@0@$$QEAV_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@Z @ 0x18007B280 (--$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e9b74.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b53132e814b929880a91df0ac7ac025d_::operator()(struct IImmersiveMonitor ***a1)
{
  int v2; // eax
  struct IImmersiveMonitor ***v3; // rsi
  struct IImmersiveMonitor **v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct IImmersiveMonitor *v8; // rdi
  int v9; // eax
  WindowSizeConverter *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 *v13; // rbx
  struct IApplicationFrame *v14; // rdi
  int v15; // [rsp+20h] [rbp-30h]
  _QWORD v16[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v19; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationFrame *v20; // [rsp+88h] [rbp+38h] BYREF
  struct IApplicationFrame *v21; // [rsp+90h] [rbp+40h] BYREF

  v15 = -2;
  v2 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)**a1 + 24LL))(**a1, &v19);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v2,
      -2);
    __debugbreak();
  }
  v3 = a1 + 1;
  v4 = a1[1];
  result = (__int64)v4[13];
  v6 = *(_QWORD *)(result + 8);
  v7 = result;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    if ( *(_DWORD *)(v6 + 32) < v19 )
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v7 = v6;
      v6 = *(_QWORD *)v6;
    }
  }
  if ( v7 == result || v19 < *(_DWORD *)(v7 + 32) )
    v7 = (__int64)v4[13];
  if ( v7 == result )
  {
    v20 = 0LL;
    v8 = (*v3)[12];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IApplicationFrame **))(*(_QWORD *)v8 + 24LL))(
           v8,
           &v20);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x189,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
        (const char *)(unsigned int)v9,
        -2);
    }
    else
    {
      v16[0] = a1 + 1;
      v16[1] = &v20;
      wil::ScopeExit<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>(v17, v16);
      v11 = WindowSizeConverter::EnsurePosition(v10, **a1, v20);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        v13 = std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](
                (__int64 **)*v3 + 13,
                (int *)&v19);
        v14 = v20;
        if ( (struct IApplicationFrame *)*v13 != v20 )
        {
          v21 = v20;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
          v21 = (struct IApplicationFrame *)*v13;
          *v13 = (__int64)v14;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
        }
        v17[16] = 0;
        return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v12,
      (void *)0x189,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v11,
      v15);
    __debugbreak();
  }
  return result;
}

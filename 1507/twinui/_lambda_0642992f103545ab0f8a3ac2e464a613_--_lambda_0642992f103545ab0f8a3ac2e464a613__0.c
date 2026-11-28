/*
 * XREFs of _lambda_0642992f103545ab0f8a3ac2e464a613_::_lambda_0642992f103545ab0f8a3ac2e464a613__0 @ 0x180207218
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x18020E800 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020DA30 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces.c)
 */

__int64 __fastcall lambda_0642992f103545ab0f8a3ac2e464a613_::_lambda_0642992f103545ab0f8a3ac2e464a613__0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r10
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v9 = a1;
  v10 = a4;
  v11 = *a2;
  *(_QWORD *)v9 = *a2;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheLogo,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  *(_QWORD *)(v9 + 16) = a3[1];
  *(_QWORD *)(v9 + 24) = a3[2];
  a3[2] = 0LL;
  a3[1] = 0LL;
  v13 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v9 + 8) = v13;
  *(_BYTE *)(v9 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v9 + 48) = v10[1];
  *(_QWORD *)(v9 + 56) = v10[2];
  v10[2] = 0LL;
  v14 = *v10;
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v9 + 40) = v14;
  *(_BYTE *)(v9 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_DWORD *)(v9 + 72) = *a5;
  *(_QWORD *)(v9 + 80) = *a6;
  *(_DWORD *)(v9 + 88) = *a7;
  *(_QWORD *)(v9 + 96) = *a8;
  result = v9;
  *(_DWORD *)(v9 + 104) = *a9;
  return result;
}

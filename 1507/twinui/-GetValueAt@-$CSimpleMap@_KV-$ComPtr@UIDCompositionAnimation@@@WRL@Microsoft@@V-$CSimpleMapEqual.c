/*
 * XREFs of ?GetValueAt@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEBAAEAV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@H@Z @ 0x180561D9C
 * Callers:
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--operator().c)
 *     ?AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z @ 0x180561B90 (-AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z.c)
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

__int64 __fastcall ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::GetValueAt(
        __int64 a1,
        int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 16) )
  {
    ATL::_AtlRaiseException();
    JUMPOUT(0x180561DBELL);
  }
  return *(_QWORD *)(a1 + 8) + 8LL * a2;
}

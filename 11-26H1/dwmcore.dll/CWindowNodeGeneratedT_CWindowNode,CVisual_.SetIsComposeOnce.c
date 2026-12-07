/*
 * XREFs of ?SetIsComposeOnce@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsComposeOnce(__int64 a1, char a2)
{
  if ( a2 != *(_BYTE *)(a1 + 745) )
  {
    *(_BYTE *)(a1 + 745) = a2;
    if ( *(_QWORD *)(a1 + 48) )
    {
      CResource::InvalidateConsumingAnimationsInternal(a1, 0x3Bu);
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL, 0LL);
  }
  return 0LL;
}

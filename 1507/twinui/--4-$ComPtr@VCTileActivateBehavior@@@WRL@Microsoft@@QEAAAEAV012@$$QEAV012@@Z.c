/*
 * XREFs of ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4
 * Callers:
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0 (-Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78 (-Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4 (-_InitializeBehaviors@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=(__int64 *a1, volatile int *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != (char *)a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  return a1;
}

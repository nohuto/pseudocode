/*
 * XREFs of ??$As@UITileModelSink@@@?$ComPtr@VCGridModelModify@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012398C
 * Callers:
 *     CGridModelModify_Create @ 0x1801346DC (CGridModelModify_Create.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B8B38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIBulkOpe.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CGridModelModify>::As<ITileModelSink>(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  const GUID *v7; // r9
  __int64 v8; // rdx
  int CanCastTo; // esi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_55ab945f_d64d_4465_81fd_97e99da1c5b5, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &GUID_f3bd51c0_44fb_404f_86e8_54da077a4fe3) || (v4 += 8LL, InlineIsEqualGUID(v6, v7)) )
  {
    *a2 = v4;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  v4 + 8,
                  v8,
                  a2);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  return (unsigned int)CanCastTo;
}

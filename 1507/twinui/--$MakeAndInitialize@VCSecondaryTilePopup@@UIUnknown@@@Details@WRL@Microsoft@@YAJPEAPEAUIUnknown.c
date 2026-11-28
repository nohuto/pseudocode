/*
 * XREFs of ??$MakeAndInitialize@VCSecondaryTilePopup@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804E5FF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSecondaryTilePopup@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E6650 (-CreateInstance@-$SimpleClassFactory@VCSecondaryTilePopup@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSecondaryTilePopup@@QEAA@XZ @ 0x1804E61E4 (--0CSecondaryTilePopup@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSecondaryTilePopup,IUnknown>(char **a1)
{
  CSecondaryTilePopup *v2; // rbx
  void *v3; // rax
  CSecondaryTilePopup *v4; // rax
  char *v5; // r14
  const GUID *v6; // rcx
  unsigned int v7; // esi
  volatile int *v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  if ( v3 )
  {
    v4 = CSecondaryTilePopup::CSecondaryTilePopup((CSecondaryTilePopup *)v3);
    v10 = 0LL;
    *a1 = 0LL;
    v2 = v4;
    v5 = (char *)v4 + 8;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
      v7 = 0;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_060edc75_1e54_44ed_9371_beef659264d4) )
    {
      *a1 = v5;
      v7 = 0;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2 + 8,
      v8);
  return v7;
}

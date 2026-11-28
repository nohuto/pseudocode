/*
 * XREFs of ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4
 * Callers:
 *     _lambda_e1e272b9c0252f89954b62efa82805c7_::operator() @ 0x18002FE20 (_lambda_e1e272b9c0252f89954b62efa82805c7_--operator().c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18005DA10 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4 (_lambda_3c7c308fafcea2a9523867c72e85fe56_--operator().c)
 *     _lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_::operator() @ 0x180282A04 (_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030550 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall TileDataLayerProvider_CreateInstance(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rsi
  volatile int *v6; // rdx
  int v7; // esi
  __int64 (__fastcall *v8)(OneCoreDataHelpers::TileDataLayerProvider *, volatile int *); // rdi
  __int64 *v9; // rdi
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v13; // [rsp+48h] [rbp+10h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileDataLayerProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    *(_QWORD *)v4 = &OneCoreDataHelpers::TileDataLayerProvider::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    v4[12] = 0;
    v4[12] = 0;
    if ( OneCoreDataHelpers::TileDataLayerProvider::`vftable' == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v13 = 0LL;
      if ( InlineIsEqualGUID(&GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb, &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb) )
      {
        v13 = (__int64 *)v4;
        v7 = 0;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v7 = -2147467262;
      }
    }
    else
    {
      v7 = OneCoreDataHelpers::TileDataLayerProvider::`vftable'(
             (__int64 *)v4,
             (__int64)&GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
             &v13);
    }
    v8 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (OneCoreDataHelpers::TileDataLayerProvider *)v4,
        v6);
    else
      ((void (__fastcall *)(_DWORD *))v8)(v4);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a2 = v13;
      v7 = 0;
      goto LABEL_11;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
    v7 = -2147024882;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x142,
    (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
    (const char *)(unsigned int)v7,
    v11);
  v9 = v13;
LABEL_11:
  if ( v9 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return (unsigned int)v7;
}

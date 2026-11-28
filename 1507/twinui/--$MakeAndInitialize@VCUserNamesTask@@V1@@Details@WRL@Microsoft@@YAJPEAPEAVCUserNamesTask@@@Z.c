/*
 * XREFs of ??$MakeAndInitialize@VCUserNamesTask@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCUserNamesTask@@@Z @ 0x180109F5C
 * Callers:
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18007C5CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUserNamesTask,CUserNamesTask>(
        CSwitchUserDataEngine **a1)
{
  unsigned int v1; // edi
  CSwitchUserDataEngine *v3; // rax
  CSwitchUserDataEngine *v4; // rbx
  HANDLE EventW; // rax
  CSwitchUserDataEngine *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (CSwitchUserDataEngine *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( !v3 )
    goto LABEL_5;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v3);
  *((_QWORD *)v4 + 2) = 0LL;
  *(_QWORD *)v4 = &CUserNamesTask::`vftable';
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  *((_QWORD *)v4 + 6) = 0LL;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  *((_QWORD *)v4 + 10) = 0LL;
  *((_QWORD *)v4 + 11) = 0LL;
  v7 = v4;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)v4 + 2) = EventW;
  if ( EventW )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    *a1 = v4;
  }
  else
  {
LABEL_5:
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v7);
  return v1;
}

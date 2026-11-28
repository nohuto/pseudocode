/*
 * XREFs of ??$FindEx@VCTempAppVisualFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@@@@@QEBAJAEBVCTempAppVisualFinderByView@@AEBV?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804C50A8
 * Callers:
 *     ?GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C57F0 (-GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Compare@CTempAppVisualFinderByView@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1804C5630 (-Compare@CTempAppVisualFinderByView@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITemporaryAppVisual>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITemporaryAppVisual>>>::FindEx<CTempAppVisualFinderByView>(
        _QWORD *a1,
        __int64 a2,
        CEdgeUiInput **a3,
        _QWORD *a4)
{
  __int64 v4; // rdi
  bool v9; // bl
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  CEdgeUiInput *v13; // [rsp+50h] [rbp+8h] BYREF
  CEdgeUiInput *v14; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v14 = *a3;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v14);
    v13 = *(CEdgeUiInput **)(*a1 + 8 * v4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v13);
    v9 = (unsigned int)CTempAppVisualFinderByView::Compare(a2, &v13) == 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14, v11);
    if ( v9 )
      break;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}

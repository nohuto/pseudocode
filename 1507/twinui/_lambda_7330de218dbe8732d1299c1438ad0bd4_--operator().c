/*
 * XREFs of _lambda_7330de218dbe8732d1299c1438ad0bd4_::operator() @ 0x18014966C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7330de218dbe8732d1299c1438ad0bd4_@@@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7330de218dbe8732d1299c1438ad0bd4_@@AEBQEAUHWND__@@AEAUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@@Z @ 0x1803990E4 (--$s_EnumAdaptor@V_lambda_7330de218dbe8732d1299c1438ad0bd4_@@@-$CSimpleHashTable@PEAUHWND__@@UTh.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_7330de218dbe8732d1299c1438ad0bd4_::operator()(_QWORD **a1, _QWORD *a2, __int64 a3)
{
  volatile int *v6; // rdx
  _QWORD *v7; // rsi
  int WindowThumbnailSourceSize; // eax
  __int64 v9; // rdx
  _DWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  CSwitchThumbnailFactory *v12; // [rsp+38h] [rbp-38h] BYREF
  CSwitchThumbnailFactory *v13[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 200LL))(*(_QWORD *)(a3 + 8), **a1) )
  {
    v12 = (CSwitchThumbnailFactory *)a1[1][3];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v13, (__int64 *)&v12, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v12, v6);
    v7 = a1[1];
    v14[0] = 0LL;
    v14[1] = 0LL;
    v11[0] = 0;
    v11[1] = 0;
    WindowThumbnailSourceSize = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*v7 + 144LL))(
                                  v7,
                                  *(_QWORD *)a3,
                                  v14);
    if ( WindowThumbnailSourceSize >= 0 )
    {
      WindowThumbnailSourceSize = DwmpQueryWindowThumbnailSourceSize(*a2, 0LL, v11);
      if ( WindowThumbnailSourceSize >= 0 )
      {
        WindowThumbnailSourceSize = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD *, _DWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 112LL))(
                                      *(_QWORD *)(a3 + 8),
                                      **a1,
                                      v11,
                                      v14,
                                      *((_DWORD *)a1[1] + 35),
                                      0LL);
        if ( WindowThumbnailSourceSize >= 0 )
        {
LABEL_9:
          DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v13);
          return 0LL;
        }
        v9 = 227LL;
      }
      else
      {
        v9 = 225LL;
      }
    }
    else
    {
      v9 = 224LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)WindowThumbnailSourceSize);
    goto LABEL_9;
  }
  return 1LL;
}

/*
 * XREFs of ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1803A2098
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAXXZ @ 0x1803A23F0 (-Run@-$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAXXZ.c)
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x1803A2690 (-ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::InvalidateThumbnailVisual(SwitchItemThumbnailElement *this)
{
  int v2; // eax
  __int64 v3; // rdx
  _QWORD *v4; // rax
  volatile int *v5; // rdx
  CSwitchThumbnailFactory *v6[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  CSwitchThumbnailFactory *v9; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  int v11; // [rsp+64h] [rbp+34h]

  v8 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( *((_QWORD *)this + 9) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
           *((_QWORD *)this + 9),
           &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe,
           &v8);
    if ( v2 >= 0 )
    {
      v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 40LL))(*((_QWORD *)this + 69));
      v2 = DwmpQueryWindowThumbnailSourceSize(*v4, 0LL, &v10);
      if ( v2 >= 0 )
      {
        v9 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
        DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
          (__int64 *)v6,
          (__int64 *)&v9,
          &GUID_NULL,
          0LL);
        Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v9, v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 80LL))(v8, &v10);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v6);
        goto LABEL_8;
      }
      v3 = 380LL;
    }
    else
    {
      v3 = 379LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}

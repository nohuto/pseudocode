/*
 * XREFs of ?SetWillTerminate@CDragVisual@@UEAAXXZ @ 0x1804DCB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MakeIconicThumbnailSource@DCompThumbnailHelpers@@YAJPEAUIImmersiveApplication@@PEAUtagSIZE@@PEAPEAUHWND__@@@Z @ 0x180249674 (-MakeIconicThumbnailSource@DCompThumbnailHelpers@@YAJPEAUIImmersiveApplication@@PEAUtagSIZE@@PEA.c)
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA2CC (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumb.c)
 *     ??$DCompThumbnail_Start3DAnimationWithCallback@V_lambda_d4e6495158125b8a199926e62298a6f6_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@W4DCompThumbnailAnimation@@V_lambda_d4e6495158125b8a199926e62298a6f6_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA4C0 (--$DCompThumbnail_Start3DAnimationWithCallback@V_lambda_d4e6495158125b8a199926e62298a6f6_@@@DCom.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 */

void __fastcall CDragVisual::SetWillTerminate(CDragVisual *this)
{
  volatile int *v2; // rdx
  DCompThumbnailHelpers *v3; // rcx
  HWND *v4; // r9
  __int64 *v5; // r15
  _QWORD *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  char v10; // r8
  __int64 v11; // rsi
  char v12; // dl
  __int64 v13; // rdx
  __int64 v14; // rdx
  CSwitchThumbnailFactory *v15[2]; // [rsp+30h] [rbp-20h] BYREF
  char *v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = (char *)*((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (__int64 *)v15,
    (__int64 *)&v16,
    &stru_1806A5DB0,
    0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)&v16, v2);
  v3 = (DCompThumbnailHelpers *)*((_QWORD *)this + 7);
  LODWORD(v16) = *((_DWORD *)this + 46) - *((_DWORD *)this + 44);
  HIDWORD(v16) = *((_DWORD *)this + 47) - *((_DWORD *)this + 45);
  if ( (int)DCompThumbnailHelpers::MakeIconicThumbnailSource(v3, (void **)&v16, (HWND *)this + 17, v4) >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 12, (__int64 *)this + 10);
    v5 = (__int64 *)((char *)this + 88);
    v6 = (_QWORD *)((char *)this + 104);
    Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 13, (__int64 *)this + 11);
    (*(void (__fastcall **)(CDragVisual *, _QWORD))(*(_QWORD *)this + 64LL))(this, *((_QWORD *)this + 7));
    CDragVisual::_UpdateThumbnail((char *)this - 64, 1LL, 3LL, 0LL);
    v16 = (char *)this - 64;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
    v8 = *((_QWORD *)this + 12);
    if ( v8 )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v8 + 168LL))(*((_QWORD *)this + 12), v7);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 128LL))(*v6, 13LL);
      v16 = (char *)this - 64;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback<_lambda_6b42048a5e589f2c373d4480f0af7436_>(
        *v6,
        v9,
        v10,
        (__int64 *)&v16);
    }
    v11 = *((_QWORD *)this + 10);
    if ( v11 )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v11 + 168LL))(*((_QWORD *)this + 10), v7);
      v16 = (char *)this - 64;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      DCompThumbnailHelpers::DCompThumbnail_Start3DAnimationWithCallback<_lambda_d4e6495158125b8a199926e62298a6f6_>(
        *v5,
        v12,
        (__int64 *)&v16);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*v5 + 32LL))(*v5, v13, 0LL, 0LL);
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v5 + 32LL))(*v5, v14, 14LL);
    }
    if ( this != (CDragVisual *)64 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this - 8) + 16LL))((char *)this - 64);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v15);
}

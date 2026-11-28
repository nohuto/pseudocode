/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039E5EC (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopNewElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  volatile int *v6; // rdx
  int v7; // edx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdi
  CSwitchThumbnailFactory *v12[2]; // [rsp+20h] [rbp-40h] BYREF
  CSwitchThumbnailFactory *v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+3Ch] [rbp-24h]
  _DWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF

  v13 = *(CSwitchThumbnailFactory **)(a1 + 744);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v12, (__int64 *)&v13, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v13, v6);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 520LL))(a1);
  v7 = *(_DWORD *)(a1 + 52);
  v8 = *(_QWORD *)(a1 + 80);
  LODWORD(v13) = *(_DWORD *)(a1 + 48);
  v14 = (_DWORD)v13 + 1;
  HIDWORD(v13) = v7;
  v15 = v7 + 1;
  (*(void (__fastcall **)(__int64, CSwitchThumbnailFactory **, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
    v8,
    &v13,
    a2,
    a3);
  v9 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v10 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v16[0] = 0;
  v16[1] = 0;
  v13 = (CSwitchThumbnailFactory *)__PAIR64__(v10, v9);
  v16[2] = v9;
  v16[3] = v10;
  if ( v9 != *(_DWORD *)(a1 + 752) || v10 != *(_DWORD *)(a1 + 756) )
    CVirtualDesktopNewElement::_CreateBackgroundVisual(
      (CVirtualDesktopNewElement *)a1,
      (const struct Geometry::CSize *)&v13);
  v11 = *(_QWORD *)(a1 + 760);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
      *(_QWORD *)(a1 + 760),
      v16,
      0LL,
      0LL);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v12);
}

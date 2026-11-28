/*
 * XREFs of ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039D990
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801BB5B0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18039CD04 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18039CFA0 (-_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039D06C (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  volatile int *v6; // rdx
  int v7; // eax
  LONG v8; // r8d
  LONG v9; // edx
  bool v10; // zf
  __int64 *v11; // r14
  __int64 v12; // rdi
  tagRECT *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdi
  LONG v16; // eax
  LONG v17; // ecx
  __int64 v18; // rdi
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  LANGID ThreadUILanguage; // ax
  int v23; // ecx
  CSwitchThumbnailFactory *v24[2]; // [rsp+20h] [rbp-60h] BYREF
  tagRECT v25; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+48h] [rbp-38h]
  int v28; // [rsp+4Ch] [rbp-34h]
  LONG v29[4]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v30[4]; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&v25.left = *(_QWORD *)(a1 + 216);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (__int64 *)v24,
    (__int64 *)&v25.left,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)&v25, v6);
  CShrinkButtonElement::v_LayoutChildren(a1, a2, a3);
  v7 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v8 = v7 - *(_DWORD *)(a1 + 312);
  v9 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v29[0] = 0;
  v10 = *(_QWORD *)(a1 + 864) == 0LL;
  v29[2] = v9;
  v29[3] = v7;
  v29[1] = v8;
  if ( v10 || !*(_QWORD *)(a1 + 856) || v9 != *(_DWORD *)(a1 + 848) || v7 - v8 != *(_DWORD *)(a1 + 852) )
  {
    v25.left = v9;
    v25.top = v7 - v8;
    CVirtualDesktopItemElement::_CreateBackgroundVisual((CVirtualDesktopItemElement *)a1, &v25);
  }
  if ( !*(_QWORD *)(a1 + 872) )
    CVirtualDesktopItemElement::_CreateBorderVisual((CVirtualDesktopItemElement *)a1);
  v11 = *(__int64 **)(a1 + 864);
  if ( v11 )
  {
    v12 = *v11;
    v13 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect(a1, &v25, v29);
    (*(void (__fastcall **)(__int64 *, tagRECT *, _QWORD, _QWORD))(v12 + 24))(v11, v13, 0LL, 0LL);
  }
  v14 = *(_QWORD *)(a1 + 856);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD, LONG *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
      *(_QWORD *)(a1 + 856),
      v29,
      0LL,
      0LL);
  v15 = *(_QWORD *)(a1 + 872);
  if ( v15 )
    (*(void (__fastcall **)(_QWORD, LONG *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
      *(_QWORD *)(a1 + 872),
      v29,
      0LL,
      0LL);
  v16 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v17 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v30[0] = 0;
  v30[1] = 0;
  v25.left = v16;
  v25.top = v17;
  v30[2] = v16;
  v30[3] = v17;
  if ( v16 != *(_DWORD *)(a1 + 880) || v17 != *(_DWORD *)(a1 + 884) )
    CVirtualDesktopItemElement::_CreateOverlayVisual(
      (CVirtualDesktopItemElement *)a1,
      (const struct Geometry::CSize *)&v25);
  v18 = *(_QWORD *)(a1 + 888);
  if ( v18 )
    (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
      *(_QWORD *)(a1 + 888),
      v30,
      0LL,
      0LL);
  v19 = *(_DWORD *)(a1 + 416);
  v27 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 412) - *(_DWORD *)(a1 + 48);
  v20 = v27 - *(_DWORD *)(a1 + 648);
  v26[1] = v19;
  v21 = *(_DWORD *)(a1 + 652) + v19;
  v26[0] = v20;
  v28 = v21;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v23 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v26[0];
    v26[0] = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v27;
    v27 = v23;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 816) + 104LL))(*(_QWORD *)(a1 + 816), v26);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v24);
}

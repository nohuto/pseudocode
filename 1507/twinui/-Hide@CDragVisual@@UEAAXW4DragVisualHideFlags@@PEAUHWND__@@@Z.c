/*
 * XREFs of ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804DB550
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA238 (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumb.c)
 *     ??$QueueTask@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Z @ 0x1804DA640 (--$QueueTask@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_ @ 0x1804DA6D0 (_lambda_327481c3689b08b9c9670d24031ec8da_--_lambda_327481c3689b08b9c9670d24031ec8da_.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da__0 @ 0x1804DA708 (_lambda_327481c3689b08b9c9670d24031ec8da_--_lambda_327481c3689b08b9c9670d24031ec8da__0.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::operator() @ 0x1804DACE0 (_lambda_327481c3689b08b9c9670d24031ec8da_--operator().c)
 */

void __fastcall CDragVisual::Hide(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  char v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rsi
  _QWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = a3;
  if ( *(_BYTE *)(a1 + 230) )
    return;
  v5 = a1 - 64;
  v17 = a1 - 64;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da__0(v15, &v17, &v18);
  if ( !*(_QWORD *)(a1 + 88) )
  {
    if ( (a2 & 2) == 0 )
      goto LABEL_7;
    a2 = a2 & 0xF9 | 4;
  }
  if ( (a2 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 230) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7);
    v8 = *(_QWORD *)(a1 + 88);
    v9 = lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(&v16, v15);
    v12 = DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback<_lambda_327481c3689b08b9c9670d24031ec8da_>(
            v8,
            v10,
            v11,
            v9);
    goto LABEL_9;
  }
LABEL_7:
  if ( (a2 & 4) == 0 )
  {
    if ( IsWindowVisible(*(HWND *)(a1 + 120)) )
    {
      ShowWindow(*(HWND *)(a1 + 120), 0);
      v14 = *(_QWORD *)(a1 + 72);
      if ( v14 )
      {
        LOBYTE(v13) = 1;
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v14 + 56LL))(*(_QWORD *)(a1 + 72), v13);
      }
      if ( *(_BYTE *)(a1 + 224) && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_Hide_Info);
    }
    goto LABEL_17;
  }
  v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_327481c3689b08b9c9670d24031ec8da_>(v6, (__int64)v15);
LABEL_9:
  if ( v12 < 0 )
    lambda_327481c3689b08b9c9670d24031ec8da_::operator()(v15);
LABEL_17:
  if ( v15[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}

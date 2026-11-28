/*
 * XREFs of ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D73C8
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x1804D6490 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D6630 (-Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_ddz @ 0x180345058 (Template_ddz.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@@DCompThumbnailHelpers@@YAJV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D2B38 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e.c)
 *     ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2CF8 (--$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@.c)
 *     ??$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2DA8 (--$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_l.c)
 *     _lambda_96db2c2590dbcbe49cc1e36acf834c09_::_lambda_96db2c2590dbcbe49cc1e36acf834c09_ @ 0x1804D3334 (_lambda_96db2c2590dbcbe49cc1e36acf834c09_--_lambda_96db2c2590dbcbe49cc1e36acf834c09_.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z @ 0x1804D8408 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z.c)
 *     Template_qdddd @ 0x1804D880C (Template_qdddd.c)
 */

__int64 __fastcall CDropFeedbackItem::_Update(tagPOINT a1, unsigned int a2, __int64 a3)
{
  int v4; // ecx
  unsigned int v7; // r12d
  int v8; // ecx
  int v9; // ecx
  HWND v10; // rdx
  __int64 (__fastcall *v11)(_QWORD, tagPOINT *, _QWORD, _QWORD); // rbx
  __int64 v12; // rdx
  unsigned int v13; // eax
  HWND v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // ecx
  __int128 v19; // xmm0
  __int64 v20; // kr00_8
  int v21; // r10d
  int v22; // ecx
  int v23; // r9d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 *v27; // rax
  int v28; // ecx
  bool v30; // [rsp+40h] [rbp-49h] BYREF
  tagPOINT v31; // [rsp+48h] [rbp-41h] BYREF
  __int64 v32; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v33[16]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v34; // [rsp+68h] [rbp-21h] BYREF
  tagPOINT v35[2]; // [rsp+80h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+90h] [rbp+7h] BYREF

  v4 = *(_DWORD *)(*(_QWORD *)&a1 + 68LL);
  v7 = 0;
  if ( !v4 )
  {
    v30 = 0;
    Points[1] = (tagPOINT)&v30;
    Points[0] = a1;
    if ( a2 == 6 )
    {
      v32 = 0LL;
      v31 = a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
      *(_OWORD *)&v35[0].x = *(_OWORD *)&Points[0].x;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v31 = a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
      if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_601e3e4d62fd827aaba4e501f1499c7d_>(
                  (__int64)v35,
                  (__int64 *)&v31,
                  a3,
                  &v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 120LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          6LL,
          v32);
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v18 = *(_DWORD *)(*(_QWORD *)&a1 + 128LL);
        v19 = *(_OWORD *)(*(_QWORD *)&a1 + 124LL);
        v20 = *(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL);
        LODWORD(v32) = 0;
        v34 = 0LL;
        v21 = v18 + (*(_DWORD *)(*(_QWORD *)&a1 + 136LL) - v18) / 2;
        v22 = *(_DWORD *)(*(_QWORD *)&a1 + 144LL);
        v23 = *(_DWORD *)(*(_QWORD *)&a1 + 140LL)
            + (*(_DWORD *)(*(_QWORD *)&a1 + 148LL) - *(_DWORD *)(*(_QWORD *)&a1 + 140LL)) / 2
            - (*(_DWORD *)(*(_QWORD *)&a1 + 124LL)
             + v20 / 2);
        v24 = (*(_DWORD *)(*(_QWORD *)&a1 + 152LL) - v22) / 2;
        *(_OWORD *)(*(_QWORD *)&a1 + 140LL) = v19;
        v30 = v23 * v23 + (v22 + v24 - v21) * (v22 + v24 - v21) < 10;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CDropFeedbackItem::_ZoomRect)(a1, 1LL, &v34);
        v25 = (unsigned int)(HIDWORD(v34) - DWORD1(v34));
        if ( *(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL) != DWORD2(v34) - (_DWORD)v34
          || *(_DWORD *)(*(_QWORD *)&a1 + 136LL) - *(_DWORD *)(*(_QWORD *)&a1 + 128LL) != (_DWORD)v25 )
        {
          LODWORD(v32) = 1;
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v25,
          a2,
          0LL);
        v31 = a1;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
        v26 = *(_QWORD *)(*(_QWORD *)&a1 + 184LL);
        v27 = (__int64 *)lambda_96db2c2590dbcbe49cc1e36acf834c09_::_lambda_96db2c2590dbcbe49cc1e36acf834c09_(
                           (__int64)v33,
                           &v31,
                           &v32);
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_>(
          v26,
          (int)&v34,
          a2,
          (__int128 *)Points,
          v27,
          a3);
        v35[0] = 0LL;
        v35[1] = 0LL;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CDropFeedbackItem::_ZoomRect)(a1, 0LL, v35);
        (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 40LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v35,
          a2,
          0LL);
        *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_qdddd(
            v28,
            (unsigned int)&DropFeedbackItem_Update_Info,
            *(_DWORD *)(*(_QWORD *)&a1 + 32LL),
            v34,
            SBYTE4(v34),
            SBYTE8(v34),
            SBYTE12(v34));
        (*(void (__fastcall **)(tagPOINT))(**(_QWORD **)&a1 + 16LL))(a1);
        return v7;
      }
      v32 = 0LL;
      v31 = a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
      *(_OWORD *)&v35[0].x = *(_OWORD *)&Points[0].x;
      v31 = a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
      DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
        *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
        v17,
        a2,
        (__int128 *)v35,
        (__int64 *)&v31,
        a3);
    }
    (*(void (__fastcall **)(tagPOINT))(**(_QWORD **)&a1 + 16LL))(a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    return v7;
  }
  v8 = v4 - 1;
  if ( !v8 )
    goto LABEL_10;
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
      *(_OWORD *)&Points[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
      MapWindowPoints(0LL, v10, Points, 2u);
      v11 = *(__int64 (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 24LL);
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v13 = v11(*(_QWORD *)(*(_QWORD *)&a1 + 184LL), Points, a2, 0LL);
        goto LABEL_9;
      }
      v7 = v11(*(_QWORD *)(*(_QWORD *)&a1 + 184LL), Points, 0LL, 0LL);
      if ( (v7 & 0x80000000) == 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
                *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
                v12,
                a2,
                0LL);
LABEL_9:
        v7 = v13;
      }
LABEL_10:
      *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
    }
  }
  else
  {
    v14 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
    *(_OWORD *)&v35[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
    MapWindowPoints(0LL, v14, v35, 2u);
    (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 24LL))(
      *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
      v35,
      0LL,
      0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_ddz(v16, v15, *(_DWORD *)(*(_QWORD *)&a1 + 76LL), *(_DWORD *)(*(_QWORD *)&a1 + 80LL), L"Gutter");
  }
  return v7;
}

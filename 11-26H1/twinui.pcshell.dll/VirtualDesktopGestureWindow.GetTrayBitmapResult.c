/*
 * XREFs of ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@IEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@KAXPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::GetTrayBitmapResult(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  void *v10; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD, __int64, GUID *, __int64 *); // rdi
  void *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-79h] BYREF
  __int64 v23; // [rsp+48h] [rbp-71h]
  __int64 v24; // [rsp+50h] [rbp-69h] BYREF
  __int128 v25; // [rsp+60h] [rbp-59h]
  _OWORD pv[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v27; // [rsp+90h] [rbp-29h]
  tagPOINT Points[2]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  *(_QWORD *)&v25 = a4;
  v24 = a2;
  v27 = a6;
  v10 = *(void **)(a2 + 16);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 2147947423LL;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(v10, 32, pv) )
  {
    v22 = 0LL;
    if ( *(_BYTE *)(a1 + 224) )
    {
      v13 = *(_QWORD *)(a1 + 56);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v23 = *(_QWORD *)((char *)pv + 4);
      v15 = v14(
              v13,
              *(_QWORD *)(a1 + 160),
              *(_QWORD *)((char *)pv + 4),
              1LL,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v22);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 381LL;
        goto LABEL_15;
      }
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 56);
      v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL);
      if ( *(_DWORD *)(a1 + 228) == 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v23 = *(_QWORD *)((char *)pv + 4);
        v15 = v18(v17, v27, *(_QWORD *)((char *)pv + 4), 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v22);
        v12 = v15;
        if ( v15 < 0 )
        {
          v16 = 387LL;
          goto LABEL_15;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v23 = *(_QWORD *)((char *)pv + 4);
        v15 = v18(
                v17,
                *(_QWORD *)(a1 + 160),
                *(_QWORD *)((char *)pv + 4),
                1LL,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                &v22);
        v12 = v15;
        if ( v15 < 0 )
        {
          v16 = 391LL;
          goto LABEL_15;
        }
      }
    }
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(HDC, int *, __int64), __int64 *))(*(_QWORD *)v22 + 88LL))(
      v22,
      LambdaCustomPaintProc__lambda_d3abd6ab41d60b184e65902b31428481__HDC___,
      &v24);
    *(_OWORD *)&Points[0].x = *(_OWORD *)v25;
    MapWindowPoints(0LL, *(HWND *)(a1 + 8), Points, 2u);
    if ( *(_BYTE *)(a1 + 224) || *(_DWORD *)(a1 + 228) != 2 )
    {
      Points[0].x += a3;
      Points[1].x += a3;
    }
    else
    {
      LODWORD(v25) = 0;
      DWORD1(v25) = Points[0].y;
      DWORD2(v25) = Points[1].x - Points[0].x;
      HIDWORD(v25) = Points[1].y;
      *(_OWORD *)&Points[0].x = v25;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
            v22,
            Points,
            0LL,
            0LL);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v20 = a5[1];
      if ( v20 != a5[3]
        || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)a5,
                    v20 + 1,
                    v19),
            v12 = v15,
            v15 >= 0) )
      {
        v21 = (__int64 *)(*a5 + 8 * a5[1]++);
        if ( v21 )
        {
          *v21 = v22;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
        }
        v12 = 0;
        goto LABEL_28;
      }
      v16 = 424LL;
    }
    else
    {
      v16 = 423LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v15);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    return v12;
  }
  v12 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    377LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x80004005LL);
  return v12;
}

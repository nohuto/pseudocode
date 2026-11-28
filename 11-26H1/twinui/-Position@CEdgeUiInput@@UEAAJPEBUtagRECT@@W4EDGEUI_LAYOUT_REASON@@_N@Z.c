/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x18003EF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x18003E0BC (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, char a4)
{
  unsigned int v7; // r12d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int (__fastcall ***v16)(_QWORD, GUID *, void **); // rdi
  int (__fastcall *v17)(_QWORD, GUID *, void **); // rbx
  int v18; // edx
  void *v19; // rcx
  int (__fastcall ***v21)(_QWORD, GUID *, void **); // rdi
  int (__fastcall *v22)(_QWORD, GUID *, void **); // rbx
  int v23; // edx
  int v24; // r9d
  int (__fastcall ***v25)(_QWORD, GUID *, void **); // rdi
  int (__fastcall *v26)(_QWORD, GUID *, void **); // rbx
  int v27; // edx
  int v28; // r9d
  _DWORD *v29; // r9
  BOOL v30; // eax
  int v31; // r8d
  int right; // r9d
  int left; // edx
  int v34; // r10d
  int yBottom; // [rsp+20h] [rbp-49h]
  int v36; // [rsp+40h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-21h] BYREF
  int v38; // [rsp+50h] [rbp-19h] BYREF
  int v39; // [rsp+54h] [rbp-15h] BYREF
  int v40; // [rsp+58h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  v7 = 0;
  rc = 0LL;
  v8 = *(_DWORD *)(a1 + 112);
  if ( !v8 )
    goto LABEL_17;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_17;
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 144) = (a2->bottom - a2->top) / 3;
LABEL_10:
    SetRectEmpty(&rc);
    Rect = *a2;
    Rect.bottom = Rect.top + 4;
    ppvOut = 0LL;
    v36 = 0;
    v39 = 0;
    v38 = 0;
    v40 = 0;
    v16 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
    v17 = **v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v17(v16, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v36,
           &v39,
           &v38,
           &v40) >= 0 )
    {
      v18 = v36 + v38;
      if ( a4 )
        Rect.right -= v18;
      else
        Rect.left += v18;
    }
    rc = Rect;
    goto LABEL_15;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvOut = 0LL;
    v36 = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 - 8),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v36) >= 0 )
    {
      Rect = *a2;
      if ( v36 )
      {
        switch ( v36 )
        {
          case 1:
            Rect.bottom = Rect.top + 1;
            break;
          case 2:
            Rect.left = Rect.right - 1;
            break;
          case 3:
            Rect.top = Rect.bottom - 1;
            break;
          default:
            SetRectEmpty(&Rect);
            break;
        }
      }
      else
      {
        Rect.right = Rect.left + 1;
      }
      rc = Rect;
    }
    v19 = ppvOut;
    if ( ppvOut )
      goto LABEL_16;
    goto LABEL_17;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        goto LABEL_17;
      v15 = v14 - 1;
      if ( !v15 )
      {
        v31 = a2->bottom - 20;
        yBottom = a2->bottom;
        if ( a4 )
        {
          left = a2->left;
          right = left + 20;
        }
        else
        {
          right = a2->right;
          left = right - 20;
        }
        SetRect(&rc, left, v31, right, yBottom);
        goto LABEL_17;
      }
      if ( v15 != 1 )
      {
        SetRectEmpty(&rc);
        return (unsigned int)-2147418113;
      }
      goto LABEL_10;
    }
    ppvOut = 0LL;
    v36 = 0;
    v40 = 0;
    v38 = 0;
    v39 = 0;
    v21 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
    v22 = **v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v22(v21, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v36,
           &v40,
           &v38,
           &v39) >= 0 )
    {
      if ( a4 )
      {
        v23 = a2->left;
        v24 = v36 + a2->left + v38;
      }
      else
      {
        v24 = a2->right;
        v23 = v24 - v38 - v36;
      }
      SetRect(&rc, v23, a2->top, v24, v40 + a2->top + v39);
    }
  }
  else
  {
    ppvOut = 0LL;
    v39 = 0;
    v38 = 0;
    v40 = 0;
    v36 = 0;
    v25 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
    v26 = **v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v26(v25, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v39,
           &v38,
           &v40,
           &v36) >= 0 )
    {
      if ( a4 )
      {
        v28 = a2->right;
        v27 = v28 - v40 - v39;
      }
      else
      {
        v27 = a2->left;
        v28 = v39 + a2->left + v40;
      }
      SetRect(&rc, v27, a2->top, v28, v38 + a2->top + v36);
    }
  }
LABEL_15:
  v19 = ppvOut;
  if ( ppvOut )
  {
LABEL_16:
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_17:
  Rect = 0LL;
  if ( GetWindowRect(*(HWND *)(a1 + 120), &Rect) && EqualRect(&Rect, &rc) )
    return v7;
  SetWindowRgn(*(HWND *)(a1 + 120), 0LL, 0);
  SetWindowPos(*(HWND *)(a1 + 120), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
  if ( rc.left >= rc.right || rc.top >= rc.bottom )
  {
    v29 = (_DWORD *)(a1 + 112);
  }
  else
  {
    v29 = (_DWORD *)(a1 + 112);
    v34 = *(_DWORD *)(a1 + 112);
    if ( v34 == 4 || (unsigned int)(v34 - 5) <= 1 || v34 == 7 )
    {
      ppvOut = 0LL;
      v7 = CEdgeUiInput::_ComputeCornerRegion(
             (CEdgeUiInput *)(a1 - 24),
             rc.right - rc.left,
             rc.bottom - rc.top,
             a4,
             (HRGN *)&ppvOut);
      if ( (v7 & 0x80000000) == 0 && !SetWindowRgn(*(HWND *)(a1 + 120), (HRGN)ppvOut, 0) )
        DeleteObject(ppvOut);
      return v7;
    }
  }
  if ( *v29 == 8 || *v29 == 2 )
  {
    v30 = IsRectEmpty(&rc);
    ShowWindow(*(HWND *)(a1 + 120), !v30 ? 4 : 0);
  }
  return v7;
}

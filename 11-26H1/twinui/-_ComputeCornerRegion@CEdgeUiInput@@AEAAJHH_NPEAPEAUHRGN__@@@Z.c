/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x18003E0BC
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x18003EF20 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int a2, int a3, char a4, HRGN *a5)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  signed int v11; // edi
  int v12; // r8d
  int v13; // edx
  int v14; // r9d
  HRGN RectRgn; // rbx
  HRGN v16; // rax
  HRGN v17; // rsi
  __int64 v18; // rcx
  HRGN v20; // rax
  HRGN v21; // r14
  int v22; // r8d
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+34h] [rbp-4Ch] BYREF
  int v27; // [rsp+38h] [rbp-48h] BYREF
  int v28; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v30; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v31; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  *a5 = 0LL;
  rc = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v10 = **v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v11 = v10(v9, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v29);
  if ( v11 < 0 )
    goto LABEL_15;
  v27 = 0;
  yTop = 0;
  v28 = 0;
  v26 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v29 + 24LL))(
          v29,
          &v27,
          &yTop,
          &v28,
          &v26);
  if ( v11 < 0 )
    goto LABEL_15;
  switch ( *((_DWORD *)this + 34) )
  {
    case 4:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v22 = yTop;
      if ( !a4 )
      {
LABEL_22:
        SetRect(&v31, 0, v22, 1, yBottoma);
        yBottom = yTop;
        v12 = 0;
LABEL_23:
        v14 = v27;
        v13 = 0;
        goto LABEL_10;
      }
LABEL_24:
      SetRect(&v31, a2 - 1, v22, a2, yBottoma);
      v12 = 0;
      yBottom = yTop;
      goto LABEL_25;
    case 5:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v22 = yTop;
      if ( a4 )
        goto LABEL_22;
      goto LABEL_24;
    case 6:
      SetRect(&rc, 0, a3 - 1, a2, a3);
      if ( !a4 )
      {
        SetRect(&v31, 0, 0, 1, v26);
        yBottom = a3;
        v12 = v26;
        goto LABEL_23;
      }
      SetRect(&v31, a2 - 1, 0, a2, v26);
      yBottom = a3;
      v12 = v26;
LABEL_25:
      v13 = v28;
      goto LABEL_9;
  }
  if ( *((_DWORD *)this + 34) != 7 )
  {
    SetRectEmpty(&rc);
    SetRectEmpty(&v31);
    SetRectEmpty(&v30);
    v11 = -2147418113;
    goto LABEL_15;
  }
  SetRectEmpty(&rc);
  SetRectEmpty(&v31);
  v12 = a3 - 20;
  yBottom = a3;
  if ( !a4 )
  {
    v13 = a2 - 20;
LABEL_9:
    v14 = a2;
    goto LABEL_10;
  }
  v13 = 0;
  v14 = 20;
LABEL_10:
  SetRect(&v30, v13, v12, v14, yBottom);
  v11 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_20;
  v16 = CreateRectRgn(v31.left, v31.top, v31.right, v31.bottom);
  v17 = v16;
  if ( !v16 )
    goto LABEL_20;
  if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
  {
    v20 = CreateRectRgn(v30.left, v30.top, v30.right, v30.bottom);
    v21 = v20;
    if ( v20 )
    {
      v11 = CombineRgn(RectRgn, RectRgn, v20, 2) == 0 ? 0x8007000E : 0;
      DeleteObject(v21);
    }
  }
  DeleteObject(v17);
  if ( v11 >= 0 )
    *a5 = RectRgn;
  else
LABEL_20:
    DeleteObject(RectRgn);
LABEL_15:
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v11;
}

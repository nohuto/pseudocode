/*
 * XREFs of ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x1804D91B8
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x1804D8CA0 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall AppResizeData::ComputeRightMinWidthMagnetRect(AppResizeData *this, struct Geometry::CRect *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // r15d
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  LONG cx; // r10d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v15[2]; // [rsp+30h] [rbp-50h] BYREF
  ImmersiveApplicationLayout *v16; // [rsp+38h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  struct tagSIZE v19; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_OWORD *)a2 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v18);
  v17 = v18;
  LODWORD(v16) = DWORD2(v18) - v18;
  HIDWORD(v16) = HIDWORD(v18) - DWORD1(v18);
  v4 = ImmersiveApplicationLayout::ComputeGutterWidth(v16, (struct tagSIZE)(unsigned int)v19.cx, SDWORD1(v18));
  *(_QWORD *)v15 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v6 = v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v15);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, int *))(*(_QWORD *)v5 + 96LL))(
         v5,
         1LL,
         5LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v15 + 64LL))(*(_QWORD *)v15, &v18);
    cx = v19.cx;
    v11 = (unsigned __int64)(439804651200LL * v19.cx) >> 32;
    *(_OWORD *)a2 = v17;
    v12 = ((unsigned int)v11 >> 31) + (v11 >> 5) + 2 * (cx / 100);
    if ( v9 > v12 )
      v12 = v9;
    v13 = DWORD2(v18) - v6 / 2 - v12;
    *(_DWORD *)a2 = v13;
    *((_DWORD *)a2 + 2) = v13 + 175 * cx / 100;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v15);
  return v8;
}

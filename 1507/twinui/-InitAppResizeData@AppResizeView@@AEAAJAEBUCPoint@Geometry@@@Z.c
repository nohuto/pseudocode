/*
 * XREFs of ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC0A8
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x1804CCA10 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804CD200 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D8C08 (-AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::InitAppResizeData(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v2; // r9d
  int v4; // ecx
  int v5; // r9d
  int v6; // eax
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  const struct _GUID *v12; // rdx
  int Instance; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdi
  _DWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_DWORD *)this + 25);
  v4 = *((_DWORD *)a2 + 1);
  v5 = v2 - 1;
  v6 = v4;
  v8 = *((_DWORD *)this + 23);
  if ( v5 < v4 )
    v6 = v5;
  if ( v8 <= v6 )
  {
    v8 = *((_DWORD *)a2 + 1);
    if ( v5 < v4 )
      v8 = v5;
  }
  v9 = *(_DWORD *)a2;
  v10 = *((_DWORD *)this + 22);
  v11 = *((_DWORD *)this + 24) - 1;
  if ( v11 < v9 )
    v9 = *((_DWORD *)this + 24) - 1;
  if ( v10 <= v9 )
  {
    v10 = *(_DWORD *)a2;
    if ( v11 < *(_DWORD *)a2 )
      v10 = *((_DWORD *)this + 24) - 1;
  }
  v18[0] = v10;
  v18[1] = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Instance = AppResizeData_CreateInstance(*((struct IAppLayout **)this + 8), v12, (void **)this + 7);
  v14 = Instance;
  if ( Instance < 0 )
  {
    v15 = 443LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
    return v14;
  }
  v16 = *((_QWORD *)this + 7);
  v20 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, __m128i *))(*(_QWORD *)v16 + 24LL))(v16, v18, &si128);
  v14 = Instance;
  if ( Instance < 0 )
  {
    v15 = 445LL;
    goto LABEL_17;
  }
  Instance = AppResizeView::UpdateDropFeedback(this, si128.m128i_u32[0], si128.m128i_u32[0], v18, 3);
  v14 = Instance;
  if ( Instance < 0 )
  {
    v15 = 446LL;
    goto LABEL_17;
  }
  return v14;
}

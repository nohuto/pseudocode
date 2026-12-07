/*
 * XREFs of ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z
 * Callees:
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppResizeView::InitAppResizeData(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v3; // ecx
  int v4; // eax
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  int v8; // r9d
  int v9; // eax
  const struct _GUID *v10; // rdx
  int Instance; // eax
  unsigned int v12; // edi
  __int64 v14; // rcx
  int updated; // eax
  unsigned int v16; // ebx
  int v17[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h] BYREF
  int v19; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *((_DWORD *)this + 27) - 1;
  v4 = v3;
  if ( v3 >= *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)a2;
  }
  v5 = *((_DWORD *)this + 25);
  if ( v5 <= v4 )
  {
    v5 = *(_DWORD *)a2;
    if ( v3 < *(_DWORD *)a2 )
    {
      v5 = v3;
    }
  }
  v6 = *((_DWORD *)a2 + 1);
  v7 = *((_DWORD *)this + 26);
  v8 = *((_DWORD *)this + 28) - 1;
  v9 = v8;
  if ( v8 >= v6 )
  {
    v9 = v6;
  }
  if ( v7 <= v9 )
  {
    v7 = v6;
    if ( v8 < v6 )
    {
      v7 = *((_DWORD *)this + 28) - 1;
    }
  }
  v17[1] = v7;
  v17[0] = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Instance = AppResizeData_CreateInstance(*((struct IAppLayout **)this + 9), v10, (void **)this + 8);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    v14 = *((_QWORD *)this + 8);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v19 = 0;
    (*(void (__fastcall **)(__int64, int *, __m128i *))(*(_QWORD *)v14 + 24LL))(v14, v17, &si128);
    updated = AppResizeView::UpdateDropFeedback((__int64)this, si128.m128i_i32[0], si128.m128i_i32[0], v17, 3);
    v16 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        481LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)updated);
    }
    return v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      478LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
    return v12;
  }
}

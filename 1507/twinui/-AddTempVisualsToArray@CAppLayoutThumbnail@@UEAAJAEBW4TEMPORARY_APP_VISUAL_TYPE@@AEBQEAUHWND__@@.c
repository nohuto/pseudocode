/*
 * XREFs of ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180244A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x180248538 (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1805777D8 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CAppLayoutThumbnail::AddTempVisualsToArray(
        CAppLayoutThumbnail *this,
        const enum TEMPORARY_APP_VISUAL_TYPE *a2,
        HWND *a3,
        const struct tagRECT *a4,
        struct ITemporaryAppVisualArray *a5)
{
  __int64 v5; // rdi
  int v9; // esi
  HWND v10; // rax
  __int64 v11; // rdi
  LONG top; // ecx
  LONG left; // eax
  struct tagSIZE v15; // [rsp+40h] [rbp-81h] BYREF
  __int64 v16; // [rsp+48h] [rbp-79h] BYREF
  double v17; // [rsp+50h] [rbp-71h] BYREF
  HWND v18; // [rsp+58h] [rbp-69h] BYREF
  enum TEMPORARY_APP_VISUAL_TYPE *v19; // [rsp+60h] [rbp-61h]
  _BYTE v20[16]; // [rsp+70h] [rbp-51h] BYREF
  struct IApplicationView *v21; // [rsp+80h] [rbp-41h]
  unsigned int v22; // [rsp+A8h] [rbp-19h]
  struct tagRECT v23; // [rsp+B0h] [rbp-11h] BYREF
  struct tagRECT v24; // [rsp+C0h] [rbp-1h] BYREF

  v5 = *((_QWORD *)this + 11);
  v16 = 0LL;
  v19 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v16);
  while ( v9 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v16 + 24LL))(v16, 1LL, v20) < 0 )
      break;
    v10 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 8LL * v22) + 192LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v22));
    v11 = *((_QWORD *)this - 11);
    v18 = v10;
    v15 = (struct tagSIZE)*((_QWORD *)this - 67);
    if ( (*(int (__fastcall **)(__int64, double *))(*(_QWORD *)v11 + 64LL))(v11, &v17) >= 0 )
    {
      v15.cx = (int)((double)v15.cx * v17);
      v15.cy = (int)((double)v15.cy * v17);
    }
    v23 = 0LL;
    v24 = 0LL;
    CAppLayoutThumbnail::_GetScaledRects(
      (CAppLayoutThumbnail *)((char *)this - 568),
      (const struct APP_LAYOUT_ENUM_ITEM *)v20,
      &v15,
      &v23,
      &v24);
    top = a4->top;
    left = a4->left;
    v24.bottom += top;
    v24.top += top;
    v23.bottom += top;
    v23.top += top;
    v24.left += left;
    v24.right += left;
    v23.left += left;
    v23.right += left;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = CSimpleTempAppVisual_CreateInstance(&v24, &v23, v19, &v18, a3, v21, (struct ITemporaryAppVisual **)&v15);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisualArray *, struct tagSIZE))(*(_QWORD *)a5 + 40LL))(
             a5,
             v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v9;
}

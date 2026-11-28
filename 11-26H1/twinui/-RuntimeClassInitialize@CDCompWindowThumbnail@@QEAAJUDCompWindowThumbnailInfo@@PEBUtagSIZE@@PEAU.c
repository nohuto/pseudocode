/*
 * XREFs of ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800641DC
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180063F00 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180064ECC (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        struct tagSIZE *a3,
        _DWORD *a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64); // rbx
  _QWORD *v16; // r12
  __int64 result; // rax
  int v18; // edx
  struct tagSIZE v19; // [rsp+40h] [rbp-41h] BYREF
  struct ISwitchThumbnailFactory *v20; // [rsp+48h] [rbp-39h]
  struct IDCompThumbnailParent *v21; // [rsp+50h] [rbp-31h]
  int v22; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+5Ch] [rbp-25h]
  struct tagSIZE v24; // [rsp+64h] [rbp-1Dh]
  __int128 v25; // [rsp+6Ch] [rbp-15h]
  char v26; // [rsp+7Ch] [rbp-5h]
  int v27; // [rsp+7Dh] [rbp-4h]
  BOOL v28; // [rsp+81h] [rbp+0h]

  v21 = a5;
  v20 = a7;
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  v12 = v11;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v13 = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a1 + 472) = v12;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  *(_QWORD *)(a1 + 608) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 600) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 624) = *(_DWORD *)(a2 + 16);
  v14 = *(_QWORD *)(a1 + 472);
  v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL);
  v16 = (_QWORD *)(a1 + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
  result = v15(v14, a1 + 144);
  if ( (int)result >= 0 )
  {
    v19 = 0LL;
    if ( a3 )
    {
      v19 = *a3;
    }
    else if ( a4 )
    {
      v19.cx = a4[2] - *a4;
      v19.cy = a4[3] - a4[1];
    }
    else
    {
      result = DwmpQueryWindowThumbnailSourceSize(*(_QWORD *)(a1 + 600), (*(_DWORD *)(a1 + 624) >> 4) & 1, &v19);
      if ( (int)result < 0 )
        return result;
    }
    if ( *(_QWORD *)(a1 + 616) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 136LL))(*(_QWORD *)(a1 + 456));
      *(_QWORD *)(a1 + 616) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 632) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 136LL))(*v16);
    v25 = 0LL;
    v26 = 0;
    v18 = *(_DWORD *)(a1 + 624);
    v22 = v18 | 9;
    v27 = 1;
    v23 = 0LL;
    v24 = v19;
    if ( a4 )
    {
      v22 = v18 | 0xB;
      v25 = *(_OWORD *)a4;
    }
    v28 = (v18 & 0x10) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 632));
    result = DwmpCreateSharedThumbnailVisual(
               *(_QWORD *)(a1 + 608),
               *(_QWORD *)(a1 + 600),
               2LL,
               &v22,
               *(_QWORD *)(a1 + 472),
               a1 + 632,
               a1 + 616);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*v16 + 128LL))(
                 *v16,
                 *(_QWORD *)(a1 + 632),
                 1LL,
                 0LL);
      if ( (int)result >= 0 )
        return CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, &v19, v21, a6, v20);
    }
  }
  return result;
}

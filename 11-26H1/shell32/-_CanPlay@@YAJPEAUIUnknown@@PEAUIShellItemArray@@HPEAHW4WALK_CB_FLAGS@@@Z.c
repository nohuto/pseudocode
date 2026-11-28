/*
 * XREFs of ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x180306594
 * Callers:
 *     ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301A50 (-GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301A80 (-GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301AF0 (-GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306820 (-_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _anonymous_namespace_::IsItemPlayable @ 0x180303624 (_anonymous_namespace_--IsItemPlayable.c)
 *     ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180308B04 (-_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CanPlay(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, _DWORD *a4, int a5)
{
  unsigned int v8; // eax
  int EstimatedCount; // ebx
  __int64 v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+24h] [rbp-1Ch] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR pszStr1; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 2;
  v8 = 0;
  v12 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v12);
    if ( EstimatedCount < 0 )
      return (unsigned int)EstimatedCount;
    v8 = v12;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( v8 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    EstimatedCount = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v14);
    if ( EstimatedCount >= 0 )
    {
      pszStr1 = 0LL;
      if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v14 + 136LL))(
             v14,
             &PKEY_ItemType,
             &pszStr1) >= 0
        && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
        || (v13 = 0,
            EstimatedCount = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v14 + 128LL))(
                               v14,
                               &PKEY_PerceivedType,
                               &v13),
            EstimatedCount >= 0)
        && anonymous_namespace_::IsItemPlayable(v10, v13, a5) )
      {
        *a4 = 0;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszStr1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else if ( (unsigned int)_HasItemInViewFromSite(a1, a2) )
  {
    *a4 = 0;
  }
  return (unsigned int)EstimatedCount;
}

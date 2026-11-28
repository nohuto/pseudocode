/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1801608E0
 * Callers:
 *     ??R_lambda_276b7650a0e43cea397f74eeb3e973b5_@@QEBA@XZ @ 0x180160DF0 (--R_lambda_276b7650a0e43cea397f74eeb3e973b5_@@QEBA@XZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18015D4AC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x180160C04 (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801619F8 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **a1,
        const WCHAR **a2,
        const WCHAR **a3)
{
  void *v6; // rax
  CDeviceActivatedEventArgs *v8; // rax
  const WCHAR *v9; // rdx
  CDeviceActivatedEventArgs *v10; // rdi
  const WCHAR *v11; // rsi
  HRESULT v12; // ebx
  volatile int *v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  void *v16; // [rsp+40h] [rbp+8h] BYREF
  CDeviceActivatedEventArgs *v17; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
    return 2147942414LL;
  }
  v8 = CDeviceActivatedEventArgs::CDeviceActivatedEventArgs((CDeviceActivatedEventArgs *)v6);
  v9 = *a2;
  v10 = v8;
  v11 = *a3;
  v17 = v8;
  v16 = 0LL;
  if ( !v9 )
    goto LABEL_15;
  v12 = Windows::Internal::String::_InitializeHelper((HSTRING *)v8 + 33, v9);
  if ( v12 < 0 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
    return (unsigned int)v12;
  }
  if ( !v11 )
  {
LABEL_15:
    v12 = -2147467261;
    goto LABEL_16;
  }
  v12 = Windows::Internal::String::_InitializeHelper((HSTRING *)v10 + 34, v11);
  if ( v12 < 0 )
    goto LABEL_16;
  if ( v10 )
  {
    v14 = *((_QWORD *)v10 + 30);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 != 0x7FFFFFFF )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 30, v14 + 1, v14);
        if ( v15 != v14 )
          continue;
      }
      goto LABEL_14;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v13);
  }
LABEL_14:
  *a1 = v10;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return 0LL;
}

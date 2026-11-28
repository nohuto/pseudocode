/*
 * XREFs of ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801F9840
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FD6CC (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CMediaPlaybackDataSourceService@@QEAA@XZ @ 0x1801FA1A0 (--0CMediaPlaybackDataSourceService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
        CMediaPlaybackDataSourceService **a1,
        IUnknown **a2)
{
  void *v4; // rax
  HRESULT AgileReference; // esi
  CMediaPlaybackDataSourceService *v6; // rax
  CMediaPlaybackDataSourceService *v7; // rdi
  IUnknown *v8; // rbp
  __int64 v9; // rsi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF
  CMediaPlaybackDataSourceService *v14; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
  {
    v6 = CMediaPlaybackDataSourceService::CMediaPlaybackDataSourceService((CMediaPlaybackDataSourceService *)v4);
    v13 = 0LL;
    v7 = v6;
    v8 = *a2;
    v14 = v6;
    v9 = *((_QWORD *)v6 + 7);
    if ( v9 )
    {
      *((_QWORD *)v6 + 7) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                       v8,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)*((_QWORD *)v7 + 7);
      *((_QWORD *)v7 + 7) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
    {
LABEL_12:
      if ( v7 )
        (*(void (__fastcall **)(CMediaPlaybackDataSourceService *))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      AgileReference = 0;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)AgileReference;
}

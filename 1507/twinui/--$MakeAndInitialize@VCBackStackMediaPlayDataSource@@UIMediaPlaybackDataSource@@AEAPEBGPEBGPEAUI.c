/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801F95EC
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FCB48 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBackStackMediaPlayDataSource@@QEAA@XZ @ 0x1801F9EB8 (--0CBackStackMediaPlayDataSource@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z @ 0x1801FBEE0 (-RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct IStream **a4)
{
  CBackStackMediaPlayDataSource *v6; // rbx
  void *v9; // rax
  int v10; // esi
  CBackStackMediaPlayDataSource *v11; // rax
  struct IStream *v12; // r9
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v11 = CBackStackMediaPlayDataSource::CBackStackMediaPlayDataSource((CBackStackMediaPlayDataSource *)v9);
    v12 = *a4;
    v13 = *a3;
    v6 = v11;
    v14 = *a2;
    v16 = 0LL;
    v10 = CBackStackMediaPlayDataSource::RuntimeClassInitialize(v11, v14, v13, v12);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CBackStackMediaPlayDataSource *, GUID *, _QWORD *))v6)(
              v6,
              &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  if ( v6 )
    (*(void (__fastcall **)(CBackStackMediaPlayDataSource *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}

/*
 * XREFs of ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x18047A310
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??0CPlayToTarget@@QEAA@XZ @ 0x18047AE14 (--0CPlayToTarget@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  CPlayToTarget *v4; // rbx
  void *v5; // rax
  int v6; // esi
  CPlayToTarget *v7; // rax
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
  {
    v7 = CPlayToTarget::CPlayToTarget((CPlayToTarget *)v5);
    v9 = 0LL;
    v4 = v7;
    v10 = *a2;
    v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           (CPlayToTarget *)((char *)v7 + 96),
           &v10);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CPlayToTarget *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v4 )
    (*(void (__fastcall **)(CPlayToTarget *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}

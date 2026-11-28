/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1801EB344
 * Callers:
 *     _lambda_875fe856980c42fc9cf7b22dd0e31eaa_::operator() @ 0x1801EB894 (_lambda_875fe856980c42fc9cf7b22dd0e31eaa_--operator().c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x1801EB6BC (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EC324 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **a1,
        const WCHAR **a2,
        const WCHAR **a3)
{
  unsigned int v3; // ebx
  void *v7; // rax
  int v8; // eax
  CDeviceActivatedEventArgs *v10; // rdi
  volatile int *v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  const WCHAR *v14; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-20h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF
  CDeviceActivatedEventArgs *v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v17 = 0LL;
  v7 = operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = CDeviceActivatedEventArgs::CDeviceActivatedEventArgs((CDeviceActivatedEventArgs *)v7);
  v17 = v10;
  v15 = *a3;
  v14 = *a2;
  v16 = 0LL;
  v8 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)v10 + 27, &v14);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)v10 + 28, &v15);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
  {
    v12 = *((_QWORD *)v10 + 24);
    while ( v12 >= 0 )
    {
      if ( (_DWORD)v12 != 0x7FFFFFFF )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 24, v12 + 1, v12);
        if ( v13 != v12 )
          continue;
      }
      goto LABEL_14;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v12 + 16), v11);
  }
LABEL_14:
  *a1 = v10;
LABEL_4:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
  return v3;
}

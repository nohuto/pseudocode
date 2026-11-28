/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x18018C6E0
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18018DD50 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImageDownloadTask@@QEAA@XZ @ 0x18018C918 (--0CImageDownloadTask@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // esi
  CImageDownloadTask *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  CImageDownloadTask *v13; // rbx
  int v14; // ebp
  __int64 v15; // rcx
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = CImageDownloadTask::CImageDownloadTask((CImageDownloadTask *)v8);
    v11 = *a2;
    v12 = *a4;
    v13 = v10;
    v14 = *a3;
    v17 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10 + 64,
           v11,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 < 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CImageDownloadTask *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      *((_DWORD *)v13 + 14) = v14;
      if ( *((_QWORD *)v13 + 14) != v12 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v15 = *((_QWORD *)v13 + 14);
        *((_QWORD *)v13 + 14) = v12;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v9 = (**(__int64 (__fastcall ***)(CImageDownloadTask *, GUID *, _QWORD *))v13)(
             v13,
             &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
             a1);
      (*(void (__fastcall **)(CImageDownloadTask *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v17);
  return (unsigned int)v9;
}

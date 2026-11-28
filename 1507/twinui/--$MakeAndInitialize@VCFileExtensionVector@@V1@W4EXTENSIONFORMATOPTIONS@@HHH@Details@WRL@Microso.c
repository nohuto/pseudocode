/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FB910
 * Callers:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@@012@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803FBA50 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Detail_ea_1803FBA50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x1803FF3F8 (--0CFileExtensionVector@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEAAXPEAVCFileExtensionVector@@@Z @ 0x1804032B4 (-Attach@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@QEAAXPEAVCFileExtensionVector@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180409084 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x18040BA60 (-RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        _DWORD *a5)
{
  void *v9; // rax
  int v10; // edi
  CFileExtensionVector *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  volatile int *v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  void *v18[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+70h] [rbp+20h] BYREF

  v18[1] = (void *)-2LL;
  *a1 = 0LL;
  v19 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18[0] = v9;
  v18[2] = v9;
  if ( v9 )
  {
    v18[3] = v9;
    v11 = CFileExtensionVector::CFileExtensionVector((CFileExtensionVector *)v9);
    Microsoft::WRL::ComPtr<CFileExtensionVector>::Attach(&v19, v11);
    v18[0] = 0LL;
    v12 = *a4;
    v13 = v19;
    v10 = CFileExtensionVector::RuntimeClassInitialize(v19, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 64);
        while ( v15 >= 0 )
        {
          if ( (_DWORD)v15 != 0x7FFFFFFF )
          {
            v16 = v15;
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 64), v15 + 1, v15);
            if ( v16 != v15 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v15 + 16),
          v14);
LABEL_11:
        v13 = v19;
      }
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v18);
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&v19);
  return (unsigned int)v10;
}

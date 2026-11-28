/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x180356B58
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x18035EC48 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x180357920 (--0CFileExtensionVector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x18035B124 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x18035D2BC (-RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        CFileExtensionVector **a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  void *v9; // rax
  int v10; // edi
  CFileExtensionVector *v11; // rbx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  volatile int *v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  int v19; // [rsp+20h] [rbp-38h]
  void *v20; // [rsp+30h] [rbp-28h] BYREF
  CFileExtensionVector *v21; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v9;
  if ( v9 )
  {
    v11 = CFileExtensionVector::CFileExtensionVector((CFileExtensionVector *)v9);
    v12 = *a4;
    v13 = *a3;
    v21 = v11;
    v19 = *a5;
    v14 = *a2;
    v20 = 0LL;
    v10 = CFileExtensionVector::RuntimeClassInitialize(v11, v14, v13, v12, v19);
    if ( v10 >= 0 )
    {
      if ( v11 )
      {
        v16 = *((_QWORD *)v11 + 10);
        while ( v16 >= 0 )
        {
          if ( (_DWORD)v16 != 0x7FFFFFFF )
          {
            v17 = v16;
            v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 10, v16 + 1, v16);
            if ( v17 != v16 )
              continue;
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v16 + 16), v15);
      }
LABEL_12:
      *a1 = v11;
      Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&v21);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&v21);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v20);
  return (unsigned int)v10;
}

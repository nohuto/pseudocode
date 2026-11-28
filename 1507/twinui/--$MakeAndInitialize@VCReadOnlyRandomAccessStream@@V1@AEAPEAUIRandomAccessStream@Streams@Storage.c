/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AA7DC
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1805AB2BC (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x1805AABB0 (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x1805AADE0 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1805AB480 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1805AB63C (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  void *v4; // rax
  int v5; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  struct Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *v8; // rbx
  volatile int *v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  CReadOnlyRandomAccessStream *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  if ( v4 )
  {
    v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream((CReadOnlyRandomAccessStream *)v4);
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&v13, v6);
    v7 = *a2;
    v8 = v13;
    v14 = 0LL;
    v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v13, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        v10 = *((_QWORD *)v8 + 9);
        while ( v10 >= 0 )
        {
          if ( (_DWORD)v10 != 0x7FFFFFFF )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 9, v10 + 1, v10);
            if ( v11 != v10 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v10 + 16),
          v9);
LABEL_11:
        v8 = v13;
      }
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&v13);
  return (unsigned int)v5;
}

/*
 * XREFs of ??$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@@@Z @ 0x1803B2C48
 * Callers:
 *     ?CloneStream@CContactThumbnail@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803BD5A0 (-CloneStream@CContactThumbnail@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CContactThumbnail@@QEAA@XZ @ 0x1803B862C (--0CContactThumbnail@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@QEAAXPEAVCContactThumbnail@@@Z @ 0x1803BC114 (-Attach@-$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@QEAAXPEAVCContactThumbnail@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4DDC (-InternalRelease@-$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactThumbnail,CContactThumbnail>(_QWORD *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  CContactThumbnail *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v3;
  if ( v3 )
  {
    v4 = CContactThumbnail::CContactThumbnail((CContactThumbnail *)v3);
    Microsoft::WRL::ComPtr<CContactThumbnail>::Attach(&v10, v4);
    v6 = v10;
    v11 = 0LL;
    if ( v10 )
    {
      v7 = *(_QWORD *)(v10 + 64);
      while ( v7 >= 0 )
      {
        if ( (_DWORD)v7 != 0x7FFFFFFF )
        {
          v5 = (volatile int *)(v7 + 1);
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 64), v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), v5);
LABEL_9:
      v6 = v10;
    }
    *a1 = v6;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  Microsoft::WRL::ComPtr<CContactThumbnail>::InternalRelease(&v10);
  return v1;
}

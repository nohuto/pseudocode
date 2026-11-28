/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA630
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1804B74F0 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804B84E4 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B9214 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804B9FB0 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x1804BC54C (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeMultiImageColorStartMenu(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  struct CMemoryCachedImage **v3; // r14
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r13
  signed int v7; // eax
  struct CPixelBucket **v8; // rdi
  unsigned int v9; // esi
  struct CPixelBucket *v10; // rax
  struct CPixelBucket *v11; // rcx
  __int64 v12; // rcx
  int v13; // r15d
  __int64 v14; // r12
  unsigned int v15; // edx
  CAutoColorImageData *v16; // rbp
  double **v17; // rsi
  __int64 v18; // r14
  unsigned int v19; // edi
  __int64 v20; // rax
  double *v21; // rcx
  CPixelBucket **v22; // rbx
  HLOCAL hMem; // [rsp+28h] [rbp-60h] BYREF
  struct CMemoryCachedImage **v24; // [rsp+30h] [rbp-58h]
  CAutoColorImageData *v25; // [rsp+38h] [rbp-50h] BYREF
  CAutoColorization *v26; // [rsp+40h] [rbp-48h]

  v24 = a2;
  v3 = a2;
  v4 = a3;
  v26 = this;
  hMem = 0LL;
  v5 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v6 = v5;
  if ( is_mul_ok(v5, 8uLL) )
  {
    v7 = CTLocalAllocPolicy::Alloc(
           this,
           64,
           8LL * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
           &hMem);
    if ( v7 >= 0 )
    {
      v8 = (struct CPixelBucket **)hMem;
      v9 = 0;
      do
      {
        if ( v9 >= v5 )
          break;
        v10 = (struct CPixelBucket *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          *(_QWORD *)v10 = 0LL;
          *((_QWORD *)v10 + 1) = 0LL;
          *((_QWORD *)v10 + 2) = 0LL;
          *((_DWORD *)v10 + 6) = 0;
          *((_BYTE *)v10 + 28) = 1;
        }
        else
        {
          v11 = 0LL;
        }
        v8[v9] = v11;
        v12 = -(__int64)v11;
        ++v9;
        v7 = v12 == 0 ? 0x8007000E : 0;
      }
      while ( v12 );
      if ( v7 >= 0 )
      {
        v13 = 0;
        if ( (_DWORD)v4 )
        {
          v14 = v4;
          do
          {
            if ( *v3 && (int)CMemoryCachedImage::GetImageColorizationData(*v3, &v25) >= 0 )
            {
              v16 = v25;
              v13 += *((_DWORD *)v25 + 4);
              if ( v5 )
              {
                v17 = (double **)v8;
                v18 = *((_QWORD *)v25 + 1) - (_QWORD)v8;
                v19 = *((_DWORD *)v25 + 4);
                do
                {
                  if ( *((_BYTE *)*v17 + 28) )
                  {
                    if ( CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)((char *)v17 + v18), v19) )
                    {
                      v20 = *(__int64 *)((char *)v17 + v18);
                      v21 = *v17;
                      *v21 = *(double *)v20 + **v17;
                      v21[1] = *(double *)(v20 + 8) + v21[1];
                      v21[2] = *(double *)(v20 + 16) + v21[2];
                      *((_DWORD *)v21 + 6) += *(_DWORD *)(v20 + 24);
                    }
                    else
                    {
                      *((_BYTE *)*v17 + 28) = 0;
                    }
                  }
                  ++v17;
                  --v6;
                }
                while ( v6 );
                v8 = (struct CPixelBucket **)hMem;
                v6 = v5;
              }
              CAutoColorImageData::Release(v16, v15);
              v3 = v24;
            }
            v24 = ++v3;
            --v14;
          }
          while ( v14 );
        }
        CAutoColorization::_ComputeColorAlgorithm(v26, v8, v5, v13);
      }
      if ( v5 )
      {
        v22 = v8;
        do
        {
          if ( *v22 )
            CPixelBucket::`scalar deleting destructor'(*v22);
          ++v22;
          --v6;
        }
        while ( v6 );
      }
      LocalFree(v8);
    }
  }
}

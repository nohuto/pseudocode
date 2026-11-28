/*
 * XREFs of ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1804B7744
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804B84E4 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x1804B74F0 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoColorImageData::CreateImageColorizationData(
        CAutoColorImageData *this,
        struct CMemoryCachedImage *a2)
{
  void **v2; // rsi
  signed int v4; // edi
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  __int64 v8; // r8
  HDC v9; // r14
  void *v10; // rcx
  unsigned __int8 *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  int v16; // edi
  unsigned int v17; // ecx
  unsigned int i; // r14d
  unsigned int v19; // r11d
  unsigned __int8 v20; // al
  int v21; // ecx
  int v22; // r8d
  int v23; // r10d
  int v24; // eax
  int v25; // ecx
  int v26; // r9d
  int v27; // eax
  unsigned __int8 v28; // dl
  unsigned __int8 v29; // dl
  unsigned __int8 v30; // cl
  int v31; // ecx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // r14
  CPixelBucket *v36; // rcx
  unsigned int v38; // [rsp+40h] [rbp-29h]
  HDC hdc; // [rsp+48h] [rbp-21h]
  HANDLE h; // [rsp+58h] [rbp-11h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-5h]
  unsigned int v44; // [rsp+68h] [rbp-1h]
  unsigned __int8 *v45; // [rsp+78h] [rbp+Fh]
  unsigned int v46; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v47; // [rsp+84h] [rbp+1Bh] BYREF

  v2 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v4 = -2147467259;
  v5 = CAutoColorization::s_uWidth;
  v6 = CAutoColorization::s_uHeight;
  v38 = CAutoColorization::s_uBuckets;
  v7 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 16LL))(
         a2,
         &v47,
         &v46) >= 0 )
  {
    if ( !v5 || v5 > v47 )
      v5 = v47;
    if ( !v6 || v6 > v46 )
      v6 = v46;
  }
  *((_DWORD *)this + 8) = v5 * v6;
  hdc = CreateCompatibleDC(0LL);
  if ( !hdc )
    goto LABEL_53;
  v8 = v5;
  v9 = hdc;
  if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, HDC, __int64, _QWORD, int, HANDLE *, _QWORD))(*(_QWORD *)a2 + 24LL))(
         a2,
         hdc,
         v8,
         v6,
         1,
         &h,
         0LL) >= 0 )
  {
    if ( GetObjectW(h, 32, pv) == 32 )
    {
      *v2 = 0LL;
      v11 = v45;
      v12 = v7;
      if ( is_mul_ok(v7, 8uLL) && (int)CTLocalAllocPolicy::Alloc(v10, 64, 8LL * v7, v2) >= 0 )
      {
        v4 = 0;
        if ( !v7 )
          goto LABEL_54;
        v13 = 0LL;
        do
        {
          if ( v4 >= 0
            && (v14 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow), (v15 = v14) != 0LL) )
          {
            *v14 = 0LL;
            v14[1] = 0LL;
            v14[2] = 0LL;
            *((_DWORD *)v14 + 6) = 0;
            *((_BYTE *)v14 + 28) = 1;
          }
          else
          {
            v15 = 0LL;
          }
          *(_QWORD *)((char *)*v2 + v13) = v15;
          v16 = -(*(_QWORD *)((char *)*v2 + v13) != 0LL);
          v13 += 8LL;
          v4 = ~v16 & 0x80004005;
          --v12;
        }
        while ( v12 );
        if ( v4 >= 0 )
        {
LABEL_54:
          *((_DWORD *)this + 4) = 0;
          *((_QWORD *)this + 3) = 0LL;
          v17 = v44;
          for ( i = 0; i < v17; ++i )
          {
            v19 = 0;
            if ( v43 )
            {
              do
              {
                v20 = v11[3];
                if ( v20 )
                {
                  v21 = v11[1];
                  v22 = v20;
                  v23 = 255 * v11[2] / v20;
                  v11[2] = v23;
                  v24 = 255 * v21;
                  v25 = *v11;
                  v26 = v24 / v22;
                  v11[1] = v24 / v22;
                  v27 = 255 * v25 / v22;
                  v28 = v27;
                  *v11 = v27;
                  if ( (unsigned __int8)v26 > (unsigned __int8)v27 )
                    v28 = v26;
                  if ( (unsigned __int8)v23 <= v28 )
                  {
                    v29 = v27;
                    if ( (unsigned __int8)v26 > (unsigned __int8)v27 )
                      v29 = v26;
                  }
                  else
                  {
                    v29 = v23;
                  }
                  v30 = v27;
                  if ( (unsigned __int8)v26 < (unsigned __int8)v27 )
                    v30 = v26;
                  if ( (unsigned __int8)v23 >= v30 )
                  {
                    LOBYTE(v23) = v27;
                    if ( (unsigned __int8)v26 < (unsigned __int8)v27 )
                      LOBYTE(v23) = v26;
                  }
                  v31 = v29 - (unsigned __int8)v23;
                  *((double *)this + 3) = (double)v31 + *((double *)this + 3);
                  if ( v31 > CAutoColorization::s_uGrayThreshold )
                  {
                    v32 = *((_QWORD *)*v2
                          + *v11 / (0xFF / v38 + 1)
                          + v38 * (v11[1] / (0xFF / v38 + 1) + v38 * (v11[2] / (0xFF / v38 + 1))));
                    *(double *)v32 = (double)v11[2] + *(double *)v32;
                    *(double *)(v32 + 8) = (double)v11[1] + *(double *)(v32 + 8);
                    v33 = *v11;
                    ++*(_DWORD *)(v32 + 24);
                    *(double *)(v32 + 16) = (double)v33 + *(double *)(v32 + 16);
                    ++*((_DWORD *)this + 4);
                  }
                }
                v11 += 4;
                ++v19;
              }
              while ( v19 < v43 );
              v17 = v44;
            }
          }
        }
        v9 = hdc;
      }
    }
    DeleteObject(h);
  }
  DeleteDC(v9);
  if ( v4 < 0 )
  {
LABEL_53:
    if ( *v2 )
    {
      if ( v7 )
      {
        v34 = 0LL;
        v35 = v7;
        do
        {
          v36 = *(CPixelBucket **)((char *)*v2 + v34);
          if ( v36 )
            CPixelBucket::`scalar deleting destructor'(v36);
          v34 += 8LL;
          --v35;
        }
        while ( v35 );
      }
      LocalFree(*v2);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v4;
}

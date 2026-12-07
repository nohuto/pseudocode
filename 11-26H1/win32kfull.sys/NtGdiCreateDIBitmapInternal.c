/*
 * XREFs of NtGdiCreateDIBitmapInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     ?init_probe@?$umptr_r@E@@SA?AV1@PEAE_K1@Z
 */

__int64 __fastcall NtGdiCreateDIBitmapInternal(
        HDC a1,
        unsigned int a2,
        int a3,
        int a4,
        volatile void *a5,
        struct tagBITMAPINFO *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        __int64 a11)
{
  __int64 v15; // rdi
  __int64 inited; // rax
  struct tagBITMAPINFO *v18; // [rsp+70h] [rbp-108h] BYREF
  __int64 v19; // [rsp+78h] [rbp-100h] BYREF
  __int64 v20; // [rsp+80h] [rbp-F8h]
  __int64 v21; // [rsp+88h] [rbp-F0h]
  __int16 v22; // [rsp+90h] [rbp-E8h]
  __int64 v23; // [rsp+98h] [rbp-E0h]
  _BYTE v24[32]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 *v25; // [rsp+C0h] [rbp-B8h]
  _BYTE v26[168]; // [rsp+D0h] [rbp-A8h] BYREF

  v18 = 0LL;
  v15 = 1LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  if ( a6 )
  {
    if ( a8 )
    {
      v15 = -(__int64)((unsigned int)bCaptureBitmapInfo(a6, a7, a8, &v18) != 0) & 1;
      v23 = v15;
      if ( v15 )
      {
        if ( a5 )
        {
          inited = umptr_r<unsigned char>::init_probe((__int64)v24, a5, a9, 4u);
          v19 = *(_QWORD *)inited;
          v20 = *(_QWORD *)(inited + 8);
          v21 = *(_QWORD *)(inited + 16);
          v22 = *(_WORD *)(inited + 24);
          v15 &= -(__int64)(v19 != 0);
        }
      }
    }
  }
  if ( v15 == 1 )
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v26, a1);
    if ( (a4 & 2) != 0 )
    {
      GrepCreateDIBitmap(
        (__int64)v24,
        (OPTAPIDCOBJ *)v26,
        a4,
        &v19,
        &v18->bmiHeader.biSize,
        a7,
        a8,
        0LL,
        0,
        0LL,
        0,
        0LL,
        0LL);
      if ( v25 )
      {
        v15 = *v25;
      }
      else
      {
        v15 = 0LL;
      }
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v24);
    }
    else
    {
      v15 = GrepCreateCompatibleBitmapWithDIBits(
              (struct OPTAPIDCOBJ *)v26,
              a2,
              a3,
              a4,
              &v19,
              &v18->bmiHeader.biSize,
              a7,
              a8,
              a11);
    }
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v26);
  }
  if ( v18 )
  {
    FreeThreadBufferWithTag((__int64)v18);
  }
  return v15;
}

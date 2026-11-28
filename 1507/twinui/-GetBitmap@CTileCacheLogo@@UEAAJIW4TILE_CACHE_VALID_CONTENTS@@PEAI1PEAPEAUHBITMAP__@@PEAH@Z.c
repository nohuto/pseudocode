/*
 * XREFs of ?GetBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x1800FEEE0
 * Callers:
 *     ?GetBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x1800FC930 (-GetBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1800FEEC0 (-_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     Template_qtq @ 0x18012E684 (Template_qtq.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTileCacheLogo::GetBitmap(
        __int64 a1,
        __int64 a2,
        int a3,
        LONG *a4,
        _DWORD *a5,
        HBITMAP *a6,
        int *a7)
{
  int *v7; // rax
  LONG *v8; // r10
  __int64 v9; // r9
  _DWORD *v11; // rcx
  HBITMAP v12; // r12
  int v13; // r15d
  _DWORD *v14; // r14
  signed int Error; // ebx
  int v16; // r8d
  unsigned int v17; // ecx
  _QWORD *v18; // rsi
  __int64 (__fastcall *v19)(CTileCacheLogo *); // r14
  int v20; // r14d
  __int64 (__fastcall *v21)(CTileCacheLogo *); // r15
  unsigned int v22; // eax
  LONG v23; // esi
  int v24; // eax
  _QWORD *v25; // rsi
  __int64 (__fastcall *v26)(CTileCacheLogo *); // rbx
  __int64 (__fastcall *v27)(CTileCacheLogo *); // rbx
  unsigned int v28; // eax
  int v29; // eax
  int v30; // ebx
  unsigned int v31; // ebx
  __int64 (__fastcall *v32)(__int64, char); // rdi
  int v33; // eax
  int v34; // ecx
  DWORD offset; // ebx
  int v36; // r14d
  HBITMAP v37; // rdi
  int v39; // eax
  int v40; // eax
  unsigned int v41; // [rsp+30h] [rbp-71h]
  int v42; // [rsp+34h] [rbp-6Dh]
  void *ppvBits; // [rsp+38h] [rbp-69h] BYREF
  int v44; // [rsp+40h] [rbp-61h]
  __int64 v45; // [rsp+48h] [rbp-59h]
  _DWORD *v46; // [rsp+50h] [rbp-51h]
  int *v47; // [rsp+58h] [rbp-49h]
  LONG *v48; // [rsp+60h] [rbp-41h]
  BITMAPINFO pbmi; // [rsp+68h] [rbp-39h] BYREF

  v7 = a7;
  v8 = a4;
  v48 = a4;
  v9 = a1;
  v45 = a1;
  v11 = a5;
  v46 = a5;
  v41 = a2;
  v47 = a7;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Logo_Cache_GetLogoBitmap_Start, a2);
    a2 = v41;
    v7 = v47;
    v9 = v45;
    v8 = v48;
    v11 = v46;
  }
  if ( a6 )
    *a6 = 0LL;
  if ( v7 )
    *v7 = 0;
  *v8 = 0;
  *v11 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  Error = -2147024809;
  v17 = a3 & ((a3 & 0xFFFF7BC0) - 1);
  v16 = 568;
  v44 = 568;
  LOBYTE(v17) = (*(_QWORD *)&v17 & 0x17BC0LL) == 0;
  if ( ((unsigned __int8)v17 & ((a3 & 0x17BC0) != 0)) != 0 )
  {
    v18 = (_QWORD *)(v9 - 176);
    if ( (unsigned int)a2 < *(_DWORD *)(*(_QWORD *)(v9 - 176 + 112) + 24LL) )
    {
      Error = 0;
      v19 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*v18 + 160LL);
      if ( v19 == CTileCacheLogo::_GetHeaderSlotSize )
      {
        v20 = 568;
      }
      else
      {
        v39 = v19((CTileCacheLogo *)(v9 - 176));
        a2 = v41;
        v20 = v39;
      }
      v21 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*v18 + 152LL);
      if ( v21 == CTileCacheLogo::_GetHeaderSize )
      {
        v22 = 56;
      }
      else
      {
        v22 = ((__int64 (__fastcall *)(_QWORD *, __int64))v21)(v18, a2);
        a2 = v41;
      }
      v9 = v45;
      v13 = 0;
      v16 = 568;
      v14 = (_DWORD *)(v18[14] + v22 + (unsigned __int64)(unsigned int)(a2 * v20));
    }
    if ( Error >= 0 )
    {
      if ( (a3 & v14[136]) == a3 )
      {
        Error = 0;
        if ( (a3 & v14[139]) != 0 )
          v13 = 1;
      }
      else
      {
        Error = -2147024809;
      }
    }
  }
  v23 = 0;
  v42 = 0;
  LODWORD(ppvBits) = 0;
  if ( a3 == 64 )
  {
    v23 = *(_DWORD *)(v9 + 24);
    v24 = *(_DWORD *)(v9 + 28);
    LODWORD(ppvBits) = v23;
    v42 = v24;
  }
  if ( Error >= 0 )
  {
    if ( !a6 )
    {
      v36 = v42;
      goto LABEL_39;
    }
    v25 = (_QWORD *)(v9 - 176);
    if ( (unsigned int)a2 >= *(_DWORD *)(*(_QWORD *)(v9 - 176 + 112) + 24LL) )
      goto LABEL_54;
    v26 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*v25 + 160LL);
    if ( v26 != CTileCacheLogo::_GetHeaderSlotSize )
    {
      v40 = v26((CTileCacheLogo *)(v9 - 176));
      a2 = v41;
      v16 = v40;
      v44 = v40;
    }
    v27 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*v25 + 152LL);
    if ( v27 == CTileCacheLogo::_GetHeaderSize )
    {
      v28 = 56;
    }
    else
    {
      v28 = ((__int64 (__fastcall *)(_QWORD *, __int64))v27)(v25, a2);
      LODWORD(a2) = v41;
      v16 = v44;
    }
    v29 = *(_DWORD *)(v25[14] + v28 + (unsigned __int64)(unsigned int)(a2 * v16) + 544);
    if ( (v29 & a3) != 0 )
    {
      v30 = a3;
      if ( a3 )
      {
        v30 = a3 - 1;
        switch ( a3 )
        {
          case 0x1000:
            v30 &= ~0x800u;
            break;
          case 0x2000:
            v30 &= 0xFFFFE7FF;
            break;
          case 0x4000:
            v30 &= 0xFFFFC7FF;
            break;
        }
      }
      v31 = v29 & v30;
      v32 = *(__int64 (__fastcall **)(__int64, char))(*v25 + 232LL);
      if ( v32 == CTileCacheLogo::_CalculateDataSize )
        v33 = CTileCacheLogo::_CalculateDataSize((__int64)v25, v31);
      else
        v33 = v32((__int64)v25, v31);
      v34 = v33;
    }
    else
    {
LABEL_54:
      v34 = 0;
    }
    offset = v34 + v14[134];
    memset_0(&pbmi, 0, sizeof(pbmi));
    v23 = (int)ppvBits;
    v36 = v42;
    pbmi.bmiHeader.biCompression = 0;
    ppvBits = 0LL;
    pbmi.bmiHeader.biHeight = -v42;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = v23;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    pbmi.bmiHeader.biSizeImage = 4 * v23 * v42;
    v37 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, *(HANDLE *)(v45 - 88), offset);
    if ( v37 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_39;
    }
    v12 = v37;
LABEL_39:
    if ( Error >= 0 )
    {
      *v48 = v23;
      *v46 = v36;
      if ( a6 )
        *a6 = v12;
      else
        DeleteObject(v12);
      if ( v47 )
        *v47 = v13;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qtq(v17, (unsigned int)&Logo_Cache_GetLogoBitmap_Stop, v41, v13, Error);
  return (unsigned int)Error;
}

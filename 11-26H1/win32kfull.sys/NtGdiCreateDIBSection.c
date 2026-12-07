/*
 * XREFs of NtGdiCreateDIBSection
 * Callers:
 *     <none>
 * Callees:
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     GreCreateDIBitmap
 *     GreGetBitmapBitsSize
 *     GreGetDCDpiScaleValue
 */

__int64 __fastcall NtGdiCreateDIBSection(
        Gre::Base *a1,
        __int64 a2,
        int a3,
        struct tagBITMAPINFO *a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  __int64 DIBitmap; // rdi
  int DCDpiScaleValue; // r8d
  struct tagBITMAPINFO *v14; // rcx
  int v15; // r10d
  LONG biHeight; // eax
  LONG biWidth; // edx
  LONG v18; // eax
  __int64 v19; // r9
  NTSTATUS v20; // esi
  __int64 v21; // rax
  __int64 v22; // rsi
  Gre::Base *v23; // rcx
  void *v25; // rax
  int v26; // ecx
  struct Gre::Base::SESSION_GLOBALS *v27; // rax
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-98h] BYREF
  struct tagBITMAPINFO *v29; // [rsp+78h] [rbp-90h] BYREF
  PVOID v30; // [rsp+80h] [rbp-88h] BYREF
  int v31; // [rsp+88h] [rbp-80h]
  PVOID BaseAddress; // [rsp+90h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-58h]
  void *v37; // [rsp+B8h] [rbp-50h]
  ULONG_PTR v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C8h] [rbp-40h]
  unsigned int BitmapBitsSize; // [rsp+128h] [rbp+20h]

  DIBitmap = 0LL;
  v31 = 0;
  if ( a4 )
  {
    v29 = 0LL;
    BaseAddress = 0LL;
    bCaptureBitmapInfo(a4, a5, a6, &v29);
    if ( (a7 & 0x10) != 0 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue((__int64)a1);
      if ( DCDpiScaleValue > 1 )
      {
        v14 = v29;
        v15 = 0x7FFFFFFF / DCDpiScaleValue;
        biHeight = -v29->bmiHeader.biHeight;
        if ( v29->bmiHeader.biHeight > 0 )
        {
          biHeight = v29->bmiHeader.biHeight;
        }
        if ( v15 < biHeight )
        {
          goto LABEL_11;
        }
        biWidth = v29->bmiHeader.biWidth;
        v18 = -biWidth;
        if ( biWidth > 0 )
        {
          v18 = v29->bmiHeader.biWidth;
        }
        if ( v15 < v18 )
        {
LABEL_11:
          RtlRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v29->bmiHeader.biHeight *= DCDpiScaleValue;
        v14->bmiHeader.biWidth = DCDpiScaleValue * biWidth;
      }
    }
    if ( v29 )
    {
      BitmapBitsSize = GreGetBitmapBitsSize((__int64)v29);
      RegionSize = BitmapBitsSize;
      if ( BitmapBitsSize )
      {
        if ( a2 )
        {
          v30 = (PVOID)(a3 & 0xFFFF0000);
          RegionSize = BitmapBitsSize + (unsigned __int64)(unsigned __int16)a3;
          v33 = a2;
          LOBYTE(v19) = 1;
          Gre::SectionObj::SectionObj((__int64)&v34, (__int64)&v33, 1LL, v19);
          if ( v34 )
          {
            v35 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v39 = 6;
            if ( (unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v35, v34, 1LL, RegionSize, (__int64)&v30) )
            {
              RegionSize = v38;
              v25 = v37;
              v37 = 0LL;
              v35 = 0LL;
              v36 = 0LL;
              v38 = 0LL;
              v26 = 6;
              v39 = 6;
              BaseAddress = v25;
              v20 = 0;
            }
            else
            {
              EngSetLastError(0x57u);
              v20 = STATUS_INVALID_PARAMETER;
              v26 = v39;
            }
            if ( v26 != 6 )
            {
              Gre::MapViewOfSectionObj::Unmap((__int64)&v35);
            }
          }
          else
          {
            EngSetLastError(0x57u);
            v20 = STATUS_INVALID_PARAMETER;
          }
          Gre::SectionObj::~SectionObj((__int64)&v34);
        }
        else
        {
          v20 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
          a3 = 0;
          if ( v20 < 0 )
          {
            EngSetLastError(8u);
          }
        }
        if ( v20 >= 0 )
        {
          v30 = (char *)BaseAddress + (unsigned __int16)a3;
          v21 = GrepSecureVirtualMemory((__int64)BaseAddress, RegionSize, 4LL);
          v22 = v21;
          v33 = v21;
          if ( v21
            && (DIBitmap = GreCreateDIBitmap(
                             a1,
                             2,
                             (__int64)v30,
                             &v29->bmiHeader.biSize,
                             a5,
                             a6,
                             BitmapBitsSize,
                             a2,
                             a3,
                             v21,
                             a7 & 0x14 | 2u,
                             a8)) != 0 )
          {
            GreProbeAndWriteToUntrustedVa(a9, 8LL, (__int64)&v30, 8LL, 1LL);
            v31 = 1;
          }
          else
          {
            EngSetLastError(0x57u);
          }
          if ( !v31 )
          {
            if ( DIBitmap )
            {
              v27 = Gre::Base::Globals(v23);
              bDeleteSurface((__int64)v27, DIBitmap);
              DIBitmap = 0LL;
            }
            else
            {
              if ( v22 )
              {
                GrepUnsecureVirtualMemory(v22);
              }
              if ( a2 )
              {
                ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
              }
              else
              {
                RegionSize = 0LL;
                ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v30, &RegionSize, 0x8000u);
              }
            }
          }
        }
      }
      FreeThreadBufferWithTag((__int64)v29);
    }
  }
  return DIBitmap;
}

/*
 * XREFs of NtGdiCreateSessionMappedDIBSection
 * Callers:
 *     <none>
 * Callees:
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     GreCreateDIBitmap
 *     GreGetBitmapBitsSize
 */

__int64 __fastcall NtGdiCreateSessionMappedDIBSection(
        Gre::Base *a1,
        __int64 a2,
        int a3,
        struct tagBITMAPINFO *a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        __int64 a8)
{
  __int64 DIBitmap; // rsi
  __int64 v12; // r12
  unsigned int CurrentProcessId; // ebx
  struct tagBITMAPINFO *v14; // rbx
  unsigned int BitmapBitsSize; // eax
  __int64 v16; // r9
  __int64 v17; // r13
  char v18; // al
  signed int v19; // r13d
  __int64 v20; // rax
  int v21; // eax
  ULONG v23; // ecx
  struct tagBITMAPINFO *v24; // [rsp+70h] [rbp-78h] BYREF
  __int64 v25; // [rsp+78h] [rbp-70h] BYREF
  __int64 v26; // [rsp+80h] [rbp-68h] BYREF
  __int64 v27; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+90h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  __int64 v30; // [rsp+A0h] [rbp-48h]
  int v31; // [rsp+A8h] [rbp-40h]
  unsigned int v33; // [rsp+F8h] [rbp+10h]

  DIBitmap = 0LL;
  v24 = 0LL;
  v12 = 0LL;
  if ( !a2 || !a4 )
  {
    v23 = 87;
    goto LABEL_24;
  }
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (CurrentProcessId & 0xFFFFFFFC) != GrepGetWinLogonW32PID() )
  {
    v23 = 5;
LABEL_24:
    EngSetLastError(v23);
    return 0LL;
  }
  bCaptureBitmapInfo(a4, a5, a6, &v24);
  v14 = v24;
  if ( v24 )
  {
    BitmapBitsSize = GreGetBitmapBitsSize((__int64)v24);
    v17 = BitmapBitsSize;
    v33 = BitmapBitsSize;
    if ( BitmapBitsSize )
    {
      v24 = (struct tagBITMAPINFO *)(a3 & 0xFFFF0000);
      v26 = a2;
      LOBYTE(v16) = 1;
      Gre::SectionObj::SectionObj((__int64)&v25, (__int64)&v26, 0LL, v16);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 6;
      if ( v25 )
      {
        v26 = (unsigned __int16)a3;
        v18 = Gre::MapViewOfSectionObj::Map((__int64)&v27, v25, 3LL, (unsigned __int16)a3 + v17, (__int64)&v24);
        if ( v18 )
        {
          v12 = v29;
        }
        v19 = v18 == 0 ? 0xC0000001 : 0;
        v20 = v26;
      }
      else
      {
        v19 = -1073741823;
        EngSetLastError(0xC0000001);
        v20 = (unsigned __int16)a3;
      }
      if ( v19 < 0 )
      {
        EngSetLastError(v19);
      }
      else
      {
        DIBitmap = GreCreateDIBitmap(
                     a1,
                     2,
                     v20 + v12,
                     &v14->bmiHeader.biSize,
                     a5,
                     a6,
                     v33,
                     a2,
                     a3,
                     0LL,
                     a7 & 4 | 0xAu,
                     a8);
      }
      if ( DIBitmap )
      {
        v29 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v30 = 0LL;
        v21 = 6;
        v31 = 6;
      }
      else
      {
        EngSetLastError(0x57u);
        v21 = v31;
      }
      if ( v21 != 6 )
      {
        Gre::MapViewOfSectionObj::Unmap((__int64)&v27);
      }
      Gre::SectionObj::~SectionObj((__int64)&v25);
    }
    FreeThreadBufferWithTag((__int64)v14);
  }
  return DIBitmap;
}

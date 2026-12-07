/*
 * XREFs of BgpClearScreen
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwpBackgroundUpdateTimer
 *     BgpConsoleClearScreenEx
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     BgpGetBitsPerPixel
 *     BgpGxDrawRectangle
 *     BgpGxFillRectangle
 *     BgpGxInitializeRectangle
 */

__int64 __fastcall BgpClearScreen(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  unsigned int v10; // eax
  int BitsPerPixel; // eax
  unsigned int v12; // ecx
  unsigned int v13; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-14h]
  unsigned int v15; // [rsp+28h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp+40h] BYREF

  v16 = 0LL;
  if ( (dword_140EF4910 & 1) == 0 )
  {
    return 3221225473LL;
  }
  v3 = DWORD2(BgInternal);
  v4 = DWORD1(BgInternal);
  v14 = DWORD1(BgInternal);
  v6 = (unsigned int)BgpGetBitsPerPixel() >> 3;
  v7 = 8120;
  v15 = v5;
  v8 = v3;
  v13 = v3;
  v9 = v14;
  v10 = v6 * v14 * v3;
  if ( v10 < 0x1FB8 )
  {
    v7 = v6 * v14 * v3;
  }
  if ( v10 > v7 )
  {
    do
    {
      v8 >>= 1;
      v9 >>= 1;
      v5 >>= 1;
    }
    while ( v6 * v9 * v8 > v7 );
    v13 = v8;
    v14 = v9;
    v15 = v5;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  result = BgpGxInitializeRectangle((int *)&v13, BitsPerPixel, (__int64)&unk_140E62A10, 0x2000u);
  if ( (int)result >= 0 )
  {
    BgpGxFillRectangle((__int64)&unk_140E62A10, a1);
    v12 = 0;
    for ( HIDWORD(v16) = 0; v12 < v4; HIDWORD(v16) = v12 )
    {
      LODWORD(v16) = 0;
      if ( v3 )
      {
        do
        {
          BgpGxDrawRectangle((__int64)&unk_140E62A10, (__int64)&v16);
          if ( (byte_140E62A20 & 0x10) != 0 )
          {
            BgpGxFillRectangle((__int64)&unk_140E62A10, a1);
          }
          LODWORD(v16) = v8 + v16;
        }
        while ( (unsigned int)v16 < v3 );
        v12 = HIDWORD(v16);
      }
      v12 += v9;
    }
    dword_140EF4910 |= 0x2000u;
    return 0LL;
  }
  return result;
}

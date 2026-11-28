/*
 * XREFs of ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x18053BEAC
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18053C148 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 */

_BOOL8 __fastcall DIBSectionUtil::HasPartialAlpha(unsigned int a1, unsigned int a2, const struct tagRGBQUAD *a3)
{
  unsigned __int64 v3; // rcx
  BOOL v4; // r9d
  __int64 v5; // r11
  BOOL v6; // edx
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 i; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v11 = 0;
  if ( (int)ULongLongToUInt(a2 * (unsigned __int64)a1, &v11) >= 0 )
  {
    v6 = 0;
    v7 = 0LL;
    if ( v11 )
    {
      while ( !v6 )
      {
        v6 = *(_BYTE *)(v5 + 4 * v7 + 3) != v4;
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v11 )
        {
          if ( !v6 )
            return v4;
          break;
        }
      }
      if ( (int)ULongLongToUInt(v3, &v12) >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
        {
          if ( v4 )
            break;
          v4 = *(_BYTE *)(v8 + 4 * i + 3) != 0xFF;
        }
      }
    }
  }
  return v4;
}

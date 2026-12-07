/*
 * XREFs of BgpTxtDisplayCharacter
 * Callers:
 *     AnFwDisplayProgressIndicator
 *     AnFwpProgressAnimationManual
 *     AnFwpProgressIndicatorTimer
 *     BgpDisplayCharacterEx
 * Callees:
 *     BgpGetBitsPerPixel
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangleEx
 *     BgpGxDrawRectangle
 *     BgpGxFillRectangle
 *     BgpGxRectangleDestroy
 *     BgpRasGetGlyphTextCellDimensions
 *     BgpRasPrintGlyph
 *     DbgPrintEx
 *     TxtpAddCacheEntry
 *     TxtpGetCacheEntry
 *     TxtpJustifyRectangle
 */

__int64 BgpTxtDisplayCharacter(__int64 a1, unsigned __int16 a2, char a3, _DWORD *a4, _DWORD *a5, ...)
{
  __int64 *v6; // rcx
  int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // r12
  char v10; // r13
  int *v11; // r14
  int v12; // eax
  int v13; // ebx
  int v14; // esi
  __int64 *CacheEntry; // rax
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // r11
  int v20; // eax
  unsigned int BitsPerPixel; // eax
  int v22; // [rsp+40h] [rbp-59h]
  int v23; // [rsp+58h] [rbp-41h]
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v25; // [rsp+68h] [rbp-31h]
  int v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+74h] [rbp-25h]
  __int64 v28; // [rsp+78h] [rbp-21h] BYREF
  __int64 v29; // [rsp+80h] [rbp-19h] BYREF
  __int64 v30; // [rsp+88h] [rbp-11h] BYREF
  __int64 v31; // [rsp+90h] [rbp-9h]
  char v32; // [rsp+E8h] [rbp+4Fh]
  __int64 v36; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  __int64 *v38; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v36 = va_arg(va1, _QWORD);
  v38 = va_arg(va1, __int64 *);
  v28 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v23 = 0;
  v10 = 0;
  v11 = *(int **)(a1 + 32);
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 60) & 1;
  v24 = 0LL;
  v14 = 0;
  v26 = 0;
  v27 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0;
  LODWORD(v36) = 0;
  if ( a2 < 0x20u )
  {
    goto LABEL_13;
  }
  v31 = *(_QWORD *)(a1 + 24);
  if ( (_BYTE)v13 )
  {
    CacheEntry = TxtpGetCacheEntry((__int64 **)&TxtpTextCache, a2, a1 + 40);
    v25 = CacheEntry;
    if ( CacheEntry )
    {
      v8 = CacheEntry[6];
LABEL_5:
      LOBYTE(v13) = 0;
      goto LABEL_6;
    }
  }
  BgpGxFillRectangle((__int64)v11, *(_DWORD *)(a1 + 40));
  v27 = v11[1];
  v26 = *v11;
  v18 = BgpRasPrintGlyph(v17, a1 + 40, a2, v24, SHIDWORD(v24), 1, (unsigned int *)va, v22, v38);
  v14 = v18;
  if ( v18 < 0 )
  {
    DbgPrintEx(0x65u, 0, "BGFX internal font error %x char %x!\n", v18, a2);
    v7 = 0;
    v10 = 0;
    goto LABEL_12;
  }
  if ( !(_BYTE)v13 )
  {
    if ( a1 == -40 )
    {
      return 3221225485LL;
    }
    BgpRasGetGlyphTextCellDimensions(a1 + 40, (_DWORD *)&v28 + 1, &v28);
    v14 = 0;
    v23 = HIDWORD(v28);
    *v11 = HIDWORD(v28);
    v11[1] = v36;
    v32 = 1;
  }
  if ( v31 )
  {
    TxtpJustifyRectangle((_DWORD *)a1, (int *)(a1 + 8), (unsigned int *)&v24);
    v20 = BgpGxBlendRectangle(v19, v11, &v24, &v29);
    v8 = v29;
    v14 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v8 = (__int64)v11;
  }
  if ( !(_BYTE)v13 )
  {
    goto LABEL_5;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  if ( (int *)v8 != v11 && BitsPerPixel == *(_DWORD *)(v8 + 8) )
  {
    v9 = v8;
LABEL_6:
    HIDWORD(v24) = *(_DWORD *)(a1 + 4);
    LODWORD(v24) = *(_DWORD *)a1 + v24;
    if ( (a3 & 1) != 0 || (dword_140EF4910 & 0x1000000) != 0 || (v14 = BgpGxDrawRectangle(v8, (__int64)&v24), v14 >= 0) )
    {
      if ( (_BYTE)v13 )
      {
        v14 = TxtpAddCacheEntry((__int64 *)&TxtpTextCache, a2, a1 + 40, v9);
      }
    }
    goto LABEL_11;
  }
  v14 = BgpGxConvertRectangleEx(v8, BitsPerPixel, &v30, 0);
  if ( v14 >= 0 )
  {
    if ( (int *)v8 != v11 )
    {
      BgpGxRectangleDestroy(v8);
    }
    v9 = v30;
    v8 = v30;
    goto LABEL_6;
  }
LABEL_11:
  v7 = v23;
  v10 = v32;
LABEL_12:
  v6 = v25;
  v12 = v36;
LABEL_13:
  if ( a4 )
  {
    *a4 = v12;
  }
  if ( a5 )
  {
    *a5 = v7;
  }
  if ( (int *)v8 != v11 && !v6 && (!(_BYTE)v13 || v14 < 0) && v8 )
  {
    BgpGxRectangleDestroy(v8);
  }
  if ( v10 )
  {
    *v11 = v26;
    v11[1] = v27;
  }
  return (unsigned int)v14;
}

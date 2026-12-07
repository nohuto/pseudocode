/*
 * XREFs of BgpGxParseBitmap
 * Callers:
 *     AnFwDisplayFade
 *     BgpGxDrawBitmapImage
 *     BgpGxProcessQrCodeBitmap
 * Callees:
 *     BgpGxCopyBitmapToRectangle
 *     BgpGxRectangleCreate
 *     BgpGxRectangleDestroy
 */

__int64 __fastcall BgpGxParseBitmap(__int64 a1, __int64 *a2)
{
  bool v2; // cf
  int v4; // edx
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rbx
  _DWORD v10[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 2) < 0x30u;
  v10[2] = 0;
  v11 = 0LL;
  if ( v2 || *(_WORD *)a1 != 19778 || *(_DWORD *)(a1 + 30) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 28);
    if ( (((_WORD)v4 - 24) & 0xFFF7) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v5 = a1 + 14;
    if ( *(_DWORD *)(a1 + 14) != 40 )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v10[0] = *(_DWORD *)(a1 + 18);
      v10[1] = *(_DWORD *)(a1 + 22);
      v6 = BgpGxRectangleCreate(v10, v4, &v11);
      if ( v6 < 0 )
      {
        if ( v11 )
        {
          BgpGxRectangleDestroy(v11);
        }
      }
      else
      {
        v7 = v5;
        v8 = v11;
        BgpGxCopyBitmapToRectangle(v11, v7);
        *a2 = v8;
      }
    }
  }
  return (unsigned int)v6;
}

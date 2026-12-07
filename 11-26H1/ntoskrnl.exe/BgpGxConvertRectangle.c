/*
 * XREFs of BgpGxConvertRectangle
 * Callers:
 *     BgConvertResources
 *     BgpGxProcessQrCodeBitmap
 * Callees:
 *     BgpGxConvertRectangleEx
 *     BgpGxRectangleDestroy
 */

__int64 __fastcall BgpGxConvertRectangle(__int64 *a1, unsigned int a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *a1;
  if ( *(_DWORD *)(v4 + 8) != a2 )
  {
    v6 = 0LL;
    v3 = BgpGxConvertRectangleEx(v4, a2, &v6, 0);
    if ( v3 >= 0 )
    {
      BgpGxRectangleDestroy(*a1);
      *a1 = v6;
    }
  }
  return (unsigned int)v3;
}

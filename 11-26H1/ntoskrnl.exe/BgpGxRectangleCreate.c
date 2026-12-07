/*
 * XREFs of BgpGxRectangleCreate
 * Callers:
 *     AnFwDisplayFade
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangleEx
 *     BgpGxFindSubRectangle
 *     BgpGxParseBitmap
 *     BgpGxReadRectangle
 *     BgpTxtCreateRegion
 *     BgpTxtDisplayString
 * Callees:
 *     BgpFwAllocateMemory
 *     GxpBitsToBytes
 */

__int64 __fastcall BgpGxRectangleCreate(_DWORD *a1, int a2, __int64 *a3)
{
  int v6; // esi
  __int64 Memory; // rax
  unsigned int v8; // edx

  v6 = GxpBitsToBytes(a2 * *a1 * a1[1]);
  Memory = BgpFwAllocateMemory((unsigned int)(v6 + 72));
  if ( Memory )
  {
    v8 = 0;
    *(_DWORD *)Memory = a1[1];
    *(_DWORD *)(Memory + 4) = *a1;
    *(_QWORD *)(Memory + 24) = Memory + 72;
    *(_DWORD *)(Memory + 8) = a2;
    *(_DWORD *)(Memory + 16) = 0;
    *(_DWORD *)(Memory + 12) = v6;
    *a3 = Memory;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v8;
}

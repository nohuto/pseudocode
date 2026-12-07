/*
 * XREFs of GxpGetRotatedPixelOffset
 * Callers:
 *     GxpReadFrameBufferPixels
 * Callees:
 *     <none>
 */

__int64 __fastcall GxpGetRotatedPixelOffset(unsigned __int64 a1, int *a2, _DWORD *a3, __int64 a4, _DWORD *a5)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // r8d
  int v9; // eax

  if ( !BYTE2(BgInternal) )
  {
    LODWORD(a2) = a1;
    v6 = HIDWORD(a1);
    goto LABEL_6;
  }
  if ( BYTE2(BgInternal) == 1 )
  {
    v9 = *a2;
    a2 = (int *)HIDWORD(a1);
    goto LABEL_12;
  }
  if ( BYTE2(BgInternal) == 2 )
  {
    v9 = a2[1];
    LODWORD(a2) = *a2 - a1 - 1;
    a1 >>= 32;
LABEL_12:
    LODWORD(v6) = v9 - a1 - 1;
    goto LABEL_6;
  }
  if ( BYTE2(BgInternal) != 3 )
  {
    return (unsigned int)-1073741637;
  }
  LODWORD(v6) = a1;
  LODWORD(a2) = a2[1] - HIDWORD(a1) - 1;
LABEL_6:
  v7 = 0;
  *a5 = (_DWORD)a2 + *a3 + *(_DWORD *)(a4 + 8) * (v6 + a3[1]);
  return v7;
}

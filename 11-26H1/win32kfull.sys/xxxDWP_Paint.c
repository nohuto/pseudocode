/*
 * XREFs of ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     memset_0
 *     xxxBeginPaint
 *     xxxEndPaint
 */

void __fastcall xxxDWP_Paint(struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 v3[10]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v3, 0, 0x48uLL);
  v2 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v2 + 20) & 4) == 0 || IsRectEmptyInl((const struct tagRECT *)(v2 + 104)) )
  {
    if ( xxxBeginPaint((unsigned int **)a1, (__int64)v3) )
    {
      xxxEndPaint(a1, v3);
    }
  }
}

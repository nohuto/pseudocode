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
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5[10]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x48uLL);
  v4 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v4 + 20) & 4) == 0 || IsRectEmptyInl((const struct tagRECT *)(v4 + 104)) )
  {
    if ( xxxBeginPaint((unsigned int **)a1, (__int64)v5, v2, v3) )
    {
      xxxEndPaint(a1, v5);
    }
  }
}

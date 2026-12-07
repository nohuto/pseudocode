/*
 * XREFs of ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?UpdateRect@CProjectionBorderVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CProjectionBorderVisual::UpdateRectFromWindow(CProjectionBorderVisual *this, struct CWindowData *a2)
{
  __m128i v2; // xmm1
  CTopLevelWindow *v5; // rcx
  unsigned __int64 v6; // xmm0_8
  struct tagRECT v7; // [rsp+20h] [rbp-38h] BYREF
  struct tagRECT v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((__m128i *)a2 + 3);
  v5 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
  v8 = (struct tagRECT)v2;
  if ( v5 )
  {
    v2 = *(__m128i *)CTopLevelWindow::GetBorderRect(v5, &v7, 1);
    v8 = (struct tagRECT)v2;
  }
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( (int)v6 < v2.m128i_i32[0] || SHIDWORD(v6) < v2.m128i_i32[1] )
  {
    v8 = (struct tagRECT)*((_OWORD *)a2 + 3);
  }
  CProjectionBorderVisual::UpdateRect(this, &v8);
}

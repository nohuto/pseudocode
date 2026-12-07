/*
 * XREFs of ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 */

unsigned __int8 __fastcall DXGPRESENT::CheckOcclusion(DXGPRESENT *this)
{
  __m128i v1; // xmm2
  DXGGLOBAL *Global; // rax
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = _mm_loadl_epi64((const __m128i *)((char *)this + 40));
  *(_QWORD *)&v5.left = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 24)), v1).m128i_u64[0];
  *(_QWORD *)&v5.right = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)this + 2), v1).m128i_u64[0];
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::IsWindowVisible(Global, &v5) )
  {
    return 0;
  }
  *((_DWORD *)this + 1) |= 3u;
  return 1;
}

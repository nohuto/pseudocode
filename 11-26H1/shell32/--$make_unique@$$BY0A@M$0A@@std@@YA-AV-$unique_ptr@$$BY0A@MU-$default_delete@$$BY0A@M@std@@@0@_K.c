/*
 * XREFs of ??$make_unique@$$BY0A@M$0A@@std@@YA?AV?$unique_ptr@$$BY0A@MU?$default_delete@$$BY0A@M@std@@@0@_K@Z @ 0x180515008
 * Callers:
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x180515094 (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_QWORD *__fastcall std::make_unique<float [0],0>(_QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new(0x400uLL);
  v3 = v2;
  if ( v2 )
    memset_0(v2, 0, 0x400uLL);
  else
    v3 = 0LL;
  *a1 = v3;
  return a1;
}

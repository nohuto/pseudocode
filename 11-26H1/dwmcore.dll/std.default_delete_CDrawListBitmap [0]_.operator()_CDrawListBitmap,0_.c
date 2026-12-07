/*
 * XREFs of ??$?RVCDrawListBitmap@@$0A@@?$default_delete@$$BY0A@VCDrawListBitmap@@@std@@QEBAXPEAVCDrawListBitmap@@@Z
 * Callers:
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CDrawListBitmap [0]>::operator()<CDrawListBitmap,0>(__int64 a1, __int64 a2)
{
  void *v2; // rsi
  __int64 v3; // rbx
  CDrawListBitmap *i; // rdi

  if ( a2 )
  {
    v2 = (void *)(a2 - 8);
    v3 = *(_QWORD *)(a2 - 8);
    for ( i = (CDrawListBitmap *)(a2 + 24 * v3); v3; --v3 )
    {
      i = (CDrawListBitmap *)((char *)i - 24);
      CDrawListBitmap::~CDrawListBitmap(i);
    }
    operator delete(v2);
  }
}

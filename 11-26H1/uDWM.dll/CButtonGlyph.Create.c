/*
 * XREFs of ?Create@CButtonGlyph@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?SetGlyphImage@CButtonVisual@@QEAAXPEAVCBitmapSource@@@Z
 * Callees:
 *     ??0CButtonGlyph@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CButtonGlyph::Create(struct CButtonGlyph **a1)
{
  CButtonGlyph *v2; // rax
  CButtonGlyph *v3; // rbx
  CButtonGlyph *v4; // rax
  struct CButtonGlyph *v5; // rbx
  DWORD v6; // edi

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x9Au, 0LL);
    return v6;
  }
  v2 = (CButtonGlyph *)DefaultHeap::AllocClear(0xF8uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_8;
  }
  memset_0(v2, 0, 0xF8uLL);
  v4 = CButtonGlyph::CButtonGlyph(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_8:
    v6 = -2147024882;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(CButtonGlyph *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x9Au, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}

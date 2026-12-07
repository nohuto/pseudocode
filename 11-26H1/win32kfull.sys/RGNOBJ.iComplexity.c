/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJXZ
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSetMetaRgn@DC@@QEAAHXZ
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     EngFillPath
 *     EngStrokeAndFillPath
 *     GreFillRgn
 *     GreFrameRgn
 *     NtGdiExtSelectClipRgn
 *     NtGdiOffsetClipRgn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this)
{
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int64 v3; // rdi
  int v4; // ebx
  const struct BaseRustGlobals *v5; // rax
  __int64 result; // rax
  unsigned int v7; // eax
  const struct BaseRustGlobals *v8; // rax

  BaseRustGlobals = GetBaseRustGlobals();
  v3 = *(_QWORD *)this;
  v4 = 0;
  if ( BaseRustGlobals )
  {
    v5 = GetBaseRustGlobals();
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))((v3 + 24) & -(__int64)(v3 != 0));
  }
  else
  {
    result = 1LL;
    if ( *(_DWORD *)(v3 + 48) != 1 )
    {
      if ( GetBaseRustGlobals() )
      {
        v8 = GetBaseRustGlobals();
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 176LL))(v3 + 24);
      }
      else
      {
        v7 = *(_DWORD *)(v3 + 40);
      }
      LOBYTE(v4) = v7 > 0x38;
      return (unsigned int)(v4 + 2);
    }
  }
  return result;
}

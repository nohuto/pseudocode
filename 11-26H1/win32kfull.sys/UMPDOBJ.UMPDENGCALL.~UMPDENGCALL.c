/*
 * XREFs of ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?UMPDENGCALL_dtor@UMPDENGCALL@UMPDOBJ@@SAXPEAX@Z
 *     NtGdiBRUSHOBJ_DeleteRbrush
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 *     NtGdiBRUSHOBJ_pvGetRbrush
 *     NtGdiBRUSHOBJ_ulGetBrushColor
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiCLIPOBJ_cEnumStart
 *     NtGdiCLIPOBJ_ppoGetPath
 *     NtGdiEngAlphaBlend
 *     NtGdiEngAssociateSurface
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngComputeGlyphSet
 *     NtGdiEngCopyBits
 *     NtGdiEngCreateBitmap
 *     NtGdiEngCreateClip
 *     NtGdiEngCreateDeviceBitmap
 *     NtGdiEngCreateDeviceSurface
 *     NtGdiEngCreatePalette
 *     NtGdiEngDeleteClip
 *     NtGdiEngDeletePalette
 *     NtGdiEngDeletePath
 *     NtGdiEngDeleteSurface
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngLockSurface
 *     NtGdiEngMarkBandingSurface
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiEngUnlockSurface
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 *     NtGdiFONTOBJ_pxoGetXform
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiPATHOBJ_vEnumStart
 *     NtGdiPATHOBJ_vEnumStartClipLines
 *     NtGdiPATHOBJ_vGetBounds
 *     NtGdiSTROBJ_bGetAdvanceWidths
 *     NtGdiSTROBJ_dwGetCodePage
 *     NtGdiSTROBJ_vEnumStart
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXFORMOBJ_iGetXform
 *     NtGdiXLATEOBJ_cGetPalette
 *     NtGdiXLATEOBJ_hGetColorTransform
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 */

void __fastcall UMPDOBJ::UMPDENGCALL::~UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this)
{
  __int64 v2; // rax
  __int64 v3; // rax

  PopThreadGuardedObject((__int64)this);
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 436));
    ReEnableTRNH::UnReTarget((UMPDOBJ::UMPDENGCALL *)((char *)this + 40));
  }
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *(_BYTE *)(v3 + 80) = 0;
  }
}

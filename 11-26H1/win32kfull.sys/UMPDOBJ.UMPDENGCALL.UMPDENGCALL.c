/*
 * XREFs of ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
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
 *     ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_GRETHREAD@@@Z
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 *     Feature_Servicing_FixC26837UmpdVolatileRead__private_IsEnabledDeviceUsageNoInline
 */

UMPDOBJ::UMPDENGCALL *__fastcall UMPDOBJ::UMPDENGCALL::UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this, struct _GRETHREAD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  struct _GRETHREAD *v7; // rdx
  __int64 v8; // rdi
  signed __int32 v9; // eax

  *((_QWORD *)this + 4) = UMPDOBJ::GetThreadCurrentUMPDObj(a2);
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 328);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 9) = v5;
  *((_QWORD *)this + 10) = 0LL;
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 80) )
    {
      *((_QWORD *)this + 9) = 0LL;
    }
    else
    {
      *(_BYTE *)(v5 + 80) = 1;
    }
  }
  PushThreadGuardedObject((__int64)this, (__int64)this, (__int64)UMPDOBJ::UMPDENGCALL::UMPDENGCALL_dtor);
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *(struct _GRETHREAD **)(v6 + 416);
    if ( a2 == v7 || ReEnableTRNH::ReTarget((UMPDOBJ::UMPDENGCALL *)((char *)this + 40), v7) )
    {
      v8 = *((_QWORD *)this + 4);
      while ( 1 )
      {
        Feature_Servicing_FixC26837UmpdVolatileRead__private_IsEnabledDeviceUsageNoInline();
        v9 = *(_DWORD *)(v8 + 436);
        if ( v9 < 0 || (unsigned int)(v9 + 1) >= 0x80000000 )
        {
          break;
        }
        if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 436), v9 + 1, v9) )
        {
          return this;
        }
      }
      ReEnableTRNH::UnReTarget((UMPDOBJ::UMPDENGCALL *)((char *)this + 40));
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  return this;
}

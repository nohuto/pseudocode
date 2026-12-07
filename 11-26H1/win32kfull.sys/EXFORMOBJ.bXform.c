/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 * Callers:
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrepGetAppClipBox@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 *     ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 *     ?Msk@BLTRECORD@@QEAAHHHHH@Z
 *     XFORMOBJ_bApplyXform
 * Callees:
 *     bCvtPts1
 */

char __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, struct _POINTL *a2, __int64 a3)
{
  __int64 v3; // rcx
  char v4; // cl
  int v6; // eax

  v3 = *(_QWORD *)this;
  if ( (*(_BYTE *)(v3 + 32) & 0x43) == 0x43 )
  {
    return 1;
  }
  v6 = bCvtPts1(v3, (__int64)a2, a3);
  v4 = 0;
  if ( v6 )
  {
    return 1;
  }
  return v4;
}

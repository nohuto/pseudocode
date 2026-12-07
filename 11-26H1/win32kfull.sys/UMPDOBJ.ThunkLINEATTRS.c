/*
 * XREFs of ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 * Callers:
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callees:
 *     ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 */

__int64 __fastcall UMPDOBJ::ThunkLINEATTRS(UMPDOBJ *this, struct _LINEATTRS **a2)
{
  _QWORD *v4; // rcx
  unsigned int v5; // esi
  void *Source; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  if ( *a2 )
  {
    Source = (void *)v4[3];
    v5 = 4 * *((_DWORD *)v4 + 5);
    if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(this, (void **)a2, 0x28u)
      || !(unsigned int)UMPDOBJ::ThunkMemBlock(this, &Source, v5) )
    {
      return 0LL;
    }
    UMPDOBJ::CopyToUser((char **)this, (char *)&(*a2)->pstyle, &Source, 8uLL);
  }
  return 1LL;
}
